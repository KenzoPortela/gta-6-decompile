#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1407decb0(void)
{
    sub_1407decc0();
    return 1;
}

void sub_1407decc0(void)
{
    sub_1407ded20();
    sub_1407ded00();
    sub_1407dece0();
    sub_1407deda0(); return;
}

void sub_1407dece0(void)
{
    *(uint32_u *)&g_1487ba5e8 = 1 - *(uint32_u *)&g_1487ba5e8;
    return;
}

void sub_1407ded00(void)
{
    sub_1407ded60();
    sub_1407ded80(); return;
}

void sub_1407ded20(void)
{
    sub_1407ded40();
    *(uint32_u *)(*(uint64_u *)&g_146b52700 + 4) = 0;
    return;
}

void sub_1407ded40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b526f0;
    *(uint64_u *)&g_146b526f0 = *(uint64_u *)&g_146b52700;
    *(uint64_u *)&g_146b52700 = v1;
    return;
}

void sub_1407ded60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146be92e0;
    *(uint64_u *)&g_146be92e0 = *(uint64_u *)&g_146be92d8;
    *(uint64_u *)&g_146be92d8 = v1;
    return;
}

void sub_1407ded80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146be92f0;
    *(uint64_u *)&g_146be92f0 = *(uint64_u *)&g_146be92e8;
    *(uint64_u *)&g_146be92e8 = v1;
    return;
}

void sub_1407deda0(void)
{
    void *v1, *v3, *v20, *v21, *v23, *v33;
    uint32_t v2, v9, v10, v12, v13, v15, v31, v32, v34;
    uint16_t v4, v22, v26;
    uint64_t v5, v7, v11, v14, v16, v18, v19, v24, v25, v27, v28, v29, v30, v35, v36;
    struct s_1407deda0_32 *v6;
    struct s_1407deda0_33 *v8;
    bool v17;

    v1 = *(ptr_u *)&g_1489821e8;
    v2 = *(uint32_u *)&g_1489821e4;
    if (v2 == 0) {
        (void)(atomic_xchg32((uint64_t)&g_1489821e4, 0));
        return;
    }
    v3 = v1 + ((uint64_t)v2 << 1);
    do {
        v4 = *(uint16_u *)v1;
        v5 = (uint64_t)v4 << 3;
        v6 = *(ptr_u *)(*(uint64_u *)&g_148982148 + v5);
        if (v6 != NULL) {
            v6->f0x4_32 = 0;
            v7 = v6->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            v8 = *(ptr_u *)&g_148d7aac0;
            v9 = ((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = v8->f0x20_64;
            v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
            v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v14 = v12 & 0x1ffff;
            v15 = v12 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
                v17 = v11 == v16;
                if (v11 != v16) {
                    v11 = v17 ? v11 : v16;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
                sub_140189080(v8, v6);
            }
        }
        v18 = (uint64_t)v4 * 312;
        *(uint64_u *)(*(uint64_u *)&g_148982148 + v5) = 0;
        *(uint64_u *)(*(uint64_u *)&g_148982178 + v5) = 0;
        v19 = *(uint64_u *)&g_148982158 + ((uint32_t)((uint64_t)v4 * 5) << 5);
        *(uint16_u *)(v19 + 8) = 0;
        *(uint16_u *)(v19 + 24) = 0;
        *(uint16_u *)(v19 + 40) = 0;
        *(uint16_u *)(v19 + 56) = 0;
        *(uint16_u *)(v19 + 72) = 0;
        *(uint16_u *)(v19 + 88) = 0;
        *(uint16_u *)(v19 + 104) = 0;
        *(uint16_u *)(v19 + 120) = 0;
        *(uint16_u *)(v19 + 136) = 0;
        *(uint16_u *)(v19 + 152) = 0;
        v20 = *(ptr_u *)&g_148982168;
        v21 = v20 + v18;
        *(uint16_u *)(v21 + 8) = 0;
        *(uint16_u *)(v21 + 24) = 0;
        *(uint16_u *)(v21 + 40) = 0;
        *(uint16_u *)(v21 + 56) = 0;
        *(uint16_u *)(v21 + 72) = 0;
        *(uint16_u *)(v21 + 88) = 0;
        *(uint16_u *)(v21 + 104) = 0;
        *(uint16_u *)(v21 + 120) = 0;
        *(uint16_u *)(v21 + 136) = 0;
        *(uint16_u *)(v21 + 152) = 0;
        *(uint16_u *)(v21 + 200) = 0;
        *(uint16_u *)(v21 + 216) = 0;
        v22 = *(uint16_u *)(v21 + 184);
        if (v22 != 0) {
            v23 = *(ptr_u *)(v21 + 176);
            v24 = (uint32_t)v22 << 2;
            v25 = 0;
            do {
                v26 = *(uint16_u *)(v23 + v25);
                if (v26 != 0xffff) {
                    sub_1407df100(v26);
                }
                v25 = v25 + 4;
            } while (v24 != v25);
            v20 = *(ptr_u *)&g_148982168;
        }
        *(uint16_u *)(v20 + v18 + 184) = 0;
        v27 = (uint32_t)v4 << 4;
        *(uint32_u *)(*(uint64_u *)&g_148982198 + v27 + 4) = 0;
        *(uint32_u *)(*(uint64_u *)&g_1489821a8 + v27 + 4) = 0;
        *(uint32_u *)(*(uint64_u *)&g_1489821b8 + v27 + 4) = 0;
        v28 = (uint32_t)v4 << 5;
        v29 = *(uint64_u *)&g_1489821d8 + v28;
        *(uint16_u *)(v29 + 8) = 0;
        *(uint16_u *)(v29 + 24) = 0;
        v30 = *(uint64_u *)&g_1489821c8 + v28;
        *(uint16_u *)(v30 + 8) = 0;
        *(uint16_u *)(v30 + 24) = 0;
        v31 = *(uint32_u *)&g_1489821f4;
        if (__builtin_expect(!!(v31 == *(uint32_u *)&g_1489821f0), 0)) {
            v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
            v33 = (void *)sub_144d9c140(2, (uint64_t)v32 << 1);
            v34 = *(uint32_u *)&g_1489821f4;
            if (v34 != 0) {
                memcpy(v33, *(uint64_u *)&g_1489821f8, (uint64_t)v34 << 1);
            }
            v35 = *(uint64_u *)&g_1489821f8;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(ptr_u *)&g_1489821f8 = v33;
            *(uint32_u *)&g_1489821f0 = v32;
            v36 = *(uint32_u *)&g_1489821f4;
        } else {
            v36 = v31;
            v33 = *(ptr_u *)&g_1489821f8;
        }
        v1 = v1 + 2;
        *(uint32_u *)&g_1489821f4 = v36 + 1;
        *(uint16_u *)(v33 + ((uint64_t)(uint32_t)v36 << 1)) = v4;
    } while (v1 != v3);
    (void)(atomic_xchg32((uint64_t)&g_1489821e4, 0));
    return;
}
