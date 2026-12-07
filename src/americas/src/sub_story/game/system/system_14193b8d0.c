#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b8d0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_140830040.h"

void sub_14193b8d0(void *a1, void *a2, struct s_140051860_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v8, v10, v11, v12, v15, v16, v17, v18, v19, v20;
    uint32_t v4;
    uint8_t v9, v13, v14;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = a5 + 80;
    sub_140830040(a7, *(uint64_u *)v3, a1 + 8, a1, a1 + 4);
    *(uint128_t *)local_68 = 0;
    sub_140830040(*(uint64_u *)v2, *(uint64_u *)v3, &local_68[8], local_68, &local_68[4]);
    v4 = *(uint32_u *)&local_68[4];
    v5 = *(uint64_u *)a4;
    local_48 = v5;
    if ((v4 >> 29) & 1) {
        v6 = *(uint64_u *)&g_14abce178;
        v7 = *(uint64_u *)&local_68[8];
        *(uint64_u *)local_70 = v5;
        v8 = v6 + 0x1fffff;
        v9 = v6 <= v5;
        if (((v8 >= v5) & v9) != 1) {
            v10 = (v6 & 0xffffffffffffff00) | v9;
        } else {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)local_70 - v11;
            v13 = (uint64_t)local_70 < v11;
            v14 = (v12 > 0xffffff) | v13;
            v8 = (v8 & 0xffffffffffffff00) | v14;
            if (v14 != 0) {
                v10 = (v6 & 0xffffffffffffff00) | v13;
            } else {
                v10 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v10 + (v12 >> 9)) = 1;
            }
        }
        v15 = ((fn_t)v7)(local_70, v10, v8, local_68);
    } else if (v5 == 0) {
        v15 = v4;
    } else {
        if ((v4 >> 30) & 1) {
            local_48 = v5 + 8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140051860)(a3, local_68, 1, &local_48, local_70, 1,   &v16);
        v15 = (v16 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_70 != 0);
    }
    *(uint8_t *)a2 = (uint8_t)v15 & 1;
    sub_140830040(*(uint64_u *)v1, *(uint64_u *)v3, &local_68[8], local_68, &local_68[4]);
    v17 = *(uint64_u *)a6;
    v18 = *(uint64_u *)&g_14abce178;
    local_50 = v17;
    if (v18 <= v17 && v18 + 0x1fffff >= v17) {
        v19 = *(uint64_u *)&g_14abce1e8;
        v20 = (uint64_t)&local_50 - v19;
        if (((v20 > 0xffffff) | ((uint64_t)&local_50 < v19)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
            v17 = local_50;
        }
    }
    sub_14193bad0(a3, local_68, *(uint64_u *)a4, v17);
    return;
}

uint64_t sub_14193bad0(struct s_140051860_0 *a1, struct s_14193bad0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v6;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_28 = a3;
    local_38 = a4;
    if (v1 <= a4 && v1 + 0x1fffff >= a4) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_38 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_38 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a4 = local_38;
            v1 = *(uint64_u *)&g_14abce178;
        }
    }
    *(uint64_u *)local_40 = a4;
    if (v1 <= a4 && v1 + 0x1fffff >= a4) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            a4 = *(uint64_u *)local_40;
        }
    }
    *(uint64_u *)&local_28[8] = a4;
    v6 = a2->f0x4_32;
    if ((v6 >> 29) & 1) {
        v7 = *(uint64_u *)&g_14abce178;
        v8 = a2->f0x8_64;
        *(uint64_u *)local_40 = a4;
        if (((v7 + 0x1fffff >= a4) & (v7 <= a4)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)local_40 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)local_40 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v7 = *(uint64_u *)&g_14abce178;
            }
        }
        local_30 = a3;
        if (((v7 + 0x1fffff >= a3) & (v7 <= a3)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_30 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)&local_30 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = ((fn_t)v8)(&local_30, local_40);
    } else {
        if ((v6 >> 30) & 1) {
            *(uint64_u *)local_28 = a3 + 8;
        }
        sub_140051860(a1, a2, 2, local_28, local_40, 1);
        v13 = *(uint32_u *)local_40;
    }
    return v13;
}
