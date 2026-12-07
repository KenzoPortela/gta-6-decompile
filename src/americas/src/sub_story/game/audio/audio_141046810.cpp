#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141046810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_14115a540.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1465f82f0::vf14()
{
    int32_t v1;

    v1 = this->f0x1ec_32;
    if (v1 <= 2 && v1 == 1 && this->f0x1c8_64 != 0) {
        sub_141046840(this);
    }
    return 1;
}

void sub_141046840(struct class_1465f82f0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v6, *v8;
    uint32_t v5, v7;
    uint32_t local_1c;

    v1 = a1->f0x1d0_32;
    local_1c = 0;
    v2 = v1 * 48;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ce0e80)));
    v3 = ((char *)((void *)a1)) + v2;
    v4 = sub_141046980(a1, ((void *)(*(uint64_u *)(((char *)(v3)) + 272))), *(uint32_u *)(((char *)(v3)) + 304), &local_1c);
    v5 = local_1c;
    if (__builtin_expect(!!(v4 != 0 && v5 != 0), 1)) {
        v6 = (void *)a1->f0x1c8_64;
        VCALL(v6, 9)(v6, v4, v5, a1->f0x1d0_32);
    }
    if (__builtin_expect(!!(v5 < 0x4000), 0)) {
        v7 = a1->f0x1d0_32 + 1;
        a1->f0x1d0_32 = v7;
        if (__builtin_expect(!!(v7 < a1->f0x1d4_32), 0)) {
            a1->f0x1e0_32 = 0;
        } else {
            v8 = (void *)a1->f0x1c8_64;
            VCALL(v8, 7)(v8);
            sub_14115a5f0(a1);
            sub_1412cc740(a1, 3);
        }
    } else {
        a1->f0x1e0_32 = a1->f0x1e0_32 + v5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce0e80))); return;
}

void class_146682400::vf7()
{
    this->f0x20_32 = 5;
    return;
}

uint64_t class_146682400::vf9(void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = this->f0x58_32;
        if ((uint64_t)(v2 + a3) << 2 <= this->f0x5c_32) {
            v1 = (void *)memcpy(((char *)(v1)) + ((int64_t)v2 << 2), a2, (uint64_t)a3 << 2);
            this->f0x58_32 = this->f0x58_32 + a3;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141046980(struct class_1465f82f0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    int32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v17, v18, v19, v21, v22, v23, v24, v28;
    bool v3, v12, v25;
    uint64_t v14, v20, v26, v27;
    uint16_t v15;
    void *v16;
    uint8_t local_10038[65544];

    *(uint64_u *)&local_10038[65536] = rax;
    v1 = a1->f0x1e0_32;
    v2 = a3 - v1;
    if (__builtin_expect(!!(a3 == v1), 0)) {
        return 0;
    }
    v3 = v2 < 0x4000;
    v4 = v3 ? v2 : 0x4000;
    *(uint32_u *)a4 = v4;
    __chkstk();
    v5 = v4 << 2;
    memcpy(local_10038, ((char *)(a2)) + ((uint64_t)a1->f0x1e0_32 << 2), v5);
    if (__builtin_expect(!!(v3), 0)) {
        memset(local_10038 + ((uint64_t)v4 << 2), 0, 0x10000 - v5);
    }
    if (*(uint32_u *)&g_149ce0e64 == *(uint32_u *)&g_149ce0e68) {
        return 0;
    }
    for (;;) {
        v6 = *(uint32_u *)&g_149ce0e60;
        v7 = v6 - 1;
        do {
            v8 = *(uint32_u *)&g_149ce0e64;
            v9 = v8 + 1;
            v10 = *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + ((uint64_t)(v8 & v7) << 2));
            if (v10 != v9) continue;
            v11 = atomic_cas32((uint64_t)&g_149ce0e64, v8, v9);
            v12 = v8 == v11;
            v13 = v12 ? (uint64_t)v8 : (uint64_t)v11;
            if (v8 != v11) continue;
            v14 = v13 & v7;
            v15 = *(uint16_u *)(*(uint64_u *)&g_149ce0e78 + (v14 << 1));
            *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + (v14 << 2)) = v8 + v6;
            v16 = ((char *)((void *)g_149c60e60)) + ((uint32_t)v15 << 16);
            memset(v16, 0, 0x10000);
            memcpy(v16, local_10038, (uint64_t)*(uint32_u *)a4 << 2);
            v17 = *(uint32_u *)&g_149ce0e60;
            if (*(uint32_u *)&g_149ce0e68 - *(uint32_u *)&g_149ce0e64 >= v17) {
                return (uint64_t)v16;
            }
            v18 = v17;
            do {
                v19 = v18 - 1;
                v20 = *(uint32_u *)&g_149ce0e68;
                for (;;) {
                    v21 = *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + ((uint64_t)((uint32_t)v20 & v19) << 2));
                    if (v21 != (uint32_t)v20) {
                        v22 = *(uint32_u *)&g_149ce0e68;
                        if (v21 < (uint32_t)v20) break;
                        v20 = v22;
                    } else {
                        v23 = v20 + 1;
                        v24 = atomic_cas32((uint64_t)&g_149ce0e68, (uint32_t)v20, v23);
                        v25 = (uint32_t)v20 == v24;
                        v26 = v25 ? v20 : (uint64_t)v24;
                        if ((uint32_t)v20 == v24) {
                            v27 = (uint32_t)v26 & v19;
                            *(uint16_u *)(*(uint64_u *)&g_149ce0e78 + (v27 << 1)) = v15;
                            *(uint32_u *)(*(uint64_u *)&g_149ce0e70 + (v27 << 2)) = v23;
                            return (uint64_t)v16;
                        }
                        v20 = v26;
                    }
                }
                v28 = *(uint32_u *)&g_149ce0e60;
                v18 = v28;
            } while (v22 - *(uint32_u *)&g_149ce0e64 < v18);
            return (uint64_t)v16;
        } while (v9 <= v10);
        if (*(uint32_u *)&g_149ce0e64 == *(uint32_u *)&g_149ce0e68) {
            return 0;
        }
    }
}
