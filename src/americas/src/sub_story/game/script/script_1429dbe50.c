#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dbe50.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"

void sub_1429dbe50(void)
{
    uint64_t rcx;

    sub_1429dbe60(rcx); return;
}

void sub_1429dbe60(uint64_t a1)
{
    uint32_t v1, v8;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6;

    v1 = *(uint32_u *)&g_147bc4768;
    v2 = *(ptr_u *)&g_147bc4770;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return;
    }
    v5 = (uint32_t)v3;
    v6 = *(uint64_u *)(v2 + (v5 << 4));
    for (;;) {
        v7 = *(ptr_u *)(v2 + (v5 << 4) + 8);
        VCALL(v7, 2)(v7, v6, a1, &g_147bc4728);
        for (;;) {
            v8 = (uint32_t)v3 + 1;
            if (v8 >= v1) {
                if (v8 == v1) {
                    return;
                }
                v3 = v8;
            } else {
                v6 = *(uint64_u *)(v2 + ((uint64_t)v8 << 4));
                if (v6 != 0) break;
                v3 = v8;
            }
        }
        v5 = v8;
        v3 = v8;
    }
}

void sub_1429dbf00(void)
{
    uint64_t rcx;

    sub_1429dbf10(rcx); return;
}

void sub_1429dbf10(uint64_t a1)
{
    uint64_t r11;
    uint32_t v1, v7, v9, v17;
    void *v2, *v4, *v5, *v13, *v16;
    uint64_t v3, v6, v8, v10, v11, v12, v14, v15;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_147bc4728;
    v2 = *(ptr_u *)&g_147bc4730;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                sub_14299eea0(&g_147bc4720); return;
            }
            v4 = v4 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        sub_14299eea0(&g_147bc4720); return;
    }
    for (;;) {
        v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != 0) {
            v8 = *(uint64_u *)v5;
            v7 = *(uint32_u *)&g_147bc4768;
            local_60 = v8;
            if (v7 != 0 && v8 != 0) {
                v9 = v7 - 1;
                v10 = *(uint64_u *)&g_147bc4770;
                v11 = v9 & (uint32_t)v8;
                v12 = *(uint64_u *)(v10 + (v11 << 4));
                r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                if (v12 != 0 && v12 != v8) {
                    v13 = (void *)(v10 + 16);
                    do {
                        v11 = (uint32_t)(((v11 << 4) + (uint64_t)v13 - v10) >> 4) & v9;
                        v14 = v11 << 4;
                        v15 = *(uint64_u *)(v10 + v14);
                        r11 = (v14 & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                    } while (v15 != 0 && v15 != v8);
                }
                if ((uint8_t)r11 != 0) {
                    sub_140c27880(&g_147bc4768, local_58, &local_60);
                    v16 = *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8);
                    VCALL(v16, 0)(v16, a1, v6);
                    r11 = __clobbered_r11;
                }
            }
        }
        for (;;) {
            v17 = (uint32_t)v3 + 1;
            if (v17 >= v1) {
                if (v17 == v1) {
                    sub_14299eea0(&g_147bc4720); return;
                }
                v3 = v17;
            } else {
                if (*(uint64_u *)(v2 + ((uint64_t)v17 << 4)) != 0) break;
                v3 = v17;
            }
        }
        v3 = v17;
    }
}
