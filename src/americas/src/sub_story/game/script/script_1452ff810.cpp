#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1452ff810.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140466240.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/physics/physics_143e08760.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ffc50.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/network_145efdfd0.h"

uint64_t sub_1452ff810(void *a1)
{
    uint64_t v1, v3, v4, v7, v8;
    struct s_1452ff810_33 *v2, *v6;
    struct s_1452ff810_32 *v5;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140466240_0 *)(*(ptr_u *)*(uint64_u *)a1));
    local_10 = (uint64_t)v2;
    if (v1 <= (uint64_t)v2 && v1 + 0x1fffff >= (uint64_t)v2) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1452ff810_33 *)local_10;
            v1 = *(uint64_u *)&g_14abce178;
        }
    }
    v2->f0x8_64 = (uint64_t)&g_146551260;
    *(uint128_u *)(((char *)((void *)v2)) + 24) = 0;
    v2->f0x30_32 = 0xfffffffe;
    v5 = ((struct s_1452ff810_32 *)(*(ptr_u *)a1));
    v6 = (struct s_1452ff810_33 *)v5->f0x0_64;
    local_8 = (uint64_t)v6;
    if (v1 <= (uint64_t)v6 && v1 + 0x1fffff >= (uint64_t)v6) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v5 = ((struct s_1452ff810_32 *)(*(ptr_u *)a1));
            v6 = (struct s_1452ff810_33 *)local_8;
        }
    }
    return sub_1452ff910(((struct s_1452ff910_0 *)(((char *)((void *)v6)) + 8)), ((struct s_1452ff910_1 *)(v5->f0x8_64)), v5->f0x10_64);
}

uint64_t sub_1452ff910(struct s_1452ff910_0 *a1, struct s_1452ff910_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v16, v18, v22, v24, v25, v26, v27, v28, v30, v31,
        v32;
    struct s_1452ff910_1 *v11;
    struct s_1452ff910_32 *v12;
    uint32_t v13, v14, v19, v29;
    struct s_140aeb590_16 *v15, *v20;
    uint8_t v17, v21;
    struct s_1407cd470_1 *v23;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a3 >> 32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_1452ffc50(v1);
    }
    sub_144e70390(((struct s_140003fc0_0 *)(local_68)), (uint32_t)a3, ((void *)(v2)));
    *(uint128_u *)&a1->f0x10_32 = *(uint128_u *)local_68;
    a1->f0x20_64 = 0;
    if (*(uint64_u *)&g_14abce178 == 0) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x20_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a1->f0x20_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if ((int32_t)a1->f0x14_32 > -1 || a1->f0x10_32 != 0x80020001) {
        a1->f0x20_64 = (uint64_t)a2;
        v5 = *(uint64_u *)&g_14abce178;
        if (((v5 + 0x1fffff >= (uint64_t)a2) & (v5 <= (uint64_t)a2)) != 1) {
            return (uint64_t)&a1->f0x20_64;
        }
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&a1->f0x20_64 - v6;
        if ((uint64_t)&a1->f0x20_64 < v6 || v7 > 0xffffff) {
            return v7;
        }
    } else {
        if (a2 == NULL) {
            return (uint64_t)&a1->f0x20_64;
        }
        v8 = *(uint64_u *)&g_14abce178;
        local_70 = (uint64_t)a2;
        if (((v8 + 0x1fffff >= (uint64_t)a2) & (v8 <= (uint64_t)a2)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_70 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)&local_70 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                a2 = (struct s_1452ff910_1 *)local_70;
            }
        }
        v11 = a2 == NULL ? a2 : ((struct s_1452ff910_1 *)(((char *)((void *)a2)) + 8));
        v12 = (struct s_1452ff910_32 *)v11->f0x8_64;
        if (v12 != NULL) {
            v13 = v12->f0x8_32;
            local_74 = v13;
            if (v13 != 1) {
                v14 = local_74;
                v15 = (struct s_140aeb590_16 *)sub_140aeb590(v14, v14, ((struct s_1408f6da0_32 *)(&g_14abc3cb0)));
                a1->f0x8_64 = (uint64_t)v15;
                v16 = *(uint64_u *)&g_14abce178;
                v17 = (v16 + 0x1fffff >= (uint64_t)v15) & (v16 <= (uint64_t)v15);
                if (v17 != 1) {
                    v7 = ((uint64_t)v15 & 0xffffffffffffff00) | v17;
                } else {
                    v18 = *(uint64_u *)&g_14abce1e8;
                    v7 = (uint64_t)&a1->f0x8_64 - v18;
                    if (((v7 > 0xffffff) | ((uint64_t)&a1->f0x8_64 < v18)) == 0) {
                        v7 = v7 >> 9;
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v7) = 1;
                    }
                }
                if (local_74 == 0) {
                    return v7;
                }
                v19 = 0;
                do {
                    v20 = (struct s_140aeb590_16 *)a1->f0x8_64;
                    v21 = v11->f0x28_32;
                    v22 = ((uint64_t)(sub_143e08760(v11, v19)));
                    v23 = ((struct s_1407cd470_1 *)(*(ptr_u *)&g_1498c6f20));
                    *(uint64_u *)local_58 = *(uint64_u *)v22;
                    *(uint128_u *)&local_58[8] = *(uint128_u *)(v22 + 8);
                    sub_1407cd470(local_68, v23);
                    v24 = *(uint64_u *)local_68;
                    if (v24 == 0) {
                        ((struct class_146551260 *)((struct class_146551260 *)8))->ctor(((struct s_140001830_35 *)(local_58)), v21 & 1);
                    } else {
                        v25 = sub_145171ec0(v24);
                        ((struct class_146551260 *)((struct class_146551260 *)(v24 + 8)))->ctor(((struct s_140001830_35 *)(local_58)), v21 & 1);
                        sub_145171ef0((uint32_t)v25);
                    }
                    v26 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_68 = v24;
                    if (((v26 + 0x1fffff >= v24) & (v26 <= v24)) != 1) goto continue_1452ffc1b;
                    v27 = *(uint64_u *)&g_14abce1e8;
                    v28 = (uint64_t)local_68 - v27;
                    if (((v28 > 0xffffff) | ((uint64_t)local_68 < v27)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
                    }
                continue_1452ffc1b:
                    v7 = sub_1453c7f30(v20, v19, local_68);
                    v29 = v19 + 1;
                    v19 = v29;
                } while (local_74 != v19);
                return v7;
            }
        }
        *(uint128_u *)&a1->f0x10_32 = *(uint128_u *)(((char *)((void *)v11)) + 16);
        v30 = v11->f0x20_64;
        a1->f0x20_64 = v30;
        v31 = *(uint64_u *)&g_14abce178;
        if (((v31 + 0x1fffff >= v30) & (v31 <= v30)) != 1) {
            return (uint64_t)&a1->f0x20_64;
        }
        v32 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&a1->f0x20_64 - v32;
        if ((((uint64_t)&a1->f0x20_64 >= v32) & (v7 < 0x1000000)) == 0) {
            return v7;
        }
    }
    v7 = v7 >> 9;
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v7) = 1;
    return v7;
}
