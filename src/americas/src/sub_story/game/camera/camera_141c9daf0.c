#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1459a1500.h"

void sub_141c9daf0(uint16_t a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_438[296];
    uint8_t local_301[281];
    uint8_t local_1e8[352];
    uint8_t local_88[114];

    *(uint128_t *)&local_438[272] = 0;
    *(uint64_u *)&local_438[288] = 0;
    *(uint128_u *)&local_301[257] = 0;
    *(uint64_u *)&local_301[273] = 0;
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint64_u *)&local_1e8[288] = 0;
    *(uint64_u *)&local_1e8[304] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1e8[312] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1e8[320] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1e8[328] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_1e8[336] = 0;
    *(uint8_t *)&local_1e8[340] = 0;
    *(uint64_u *)&local_1e8[344] = 0;
    *(uint128_t *)&local_88[80] = 0;
    *(uint64_u *)&local_88[96] = 0;
    *(uint64_u *)&local_88[104] = 0x3f8000003f800000;
    *(uint16_u *)&local_88[112] = a1;
    sub_141c9dc10(local_438);
    v1 = *(uint64_u *)&local_88[96];
    if (v1 != 0) {
        ((fn_t)v1)(local_88);
    }
    v2 = *(uint64_u *)&local_1e8[288];
    if (v2 != 0) {
        ((fn_t)v2)(local_1e8);
    }
    v3 = *(uint64_u *)&local_301[273];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_301 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_438[288];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        ((fn_t)v4)(local_438);
    }
    return;
}

void sub_141c9dc10(struct s_141c9dc10_0 *a1)
{
    uint64_t v1, v5, v6, v8, v9, v12, v13, v16, v17, v19, v20, v21, v22;
    uint32_t v2;
    void *v3, *v4, *v7, *v10, *v11, *v14, *v15;
    uint8_t v18;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((a1->f0x420_8 & 0x40) != 0) {
        v1 = *(uint16_u *)&g_14926e7d8;
    } else {
        *(uint16_u *)&g_14926e7d8 = 0;
        v1 = 0;
    }
    if ((uint16_t)v1 == *(uint16_u *)&g_14926e7e0) {
        sub_141c9e050((uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = *(uint16_u *)&g_14926e7d8;
    }
    v2 = v1 + 1;
    v3 = (void *)((uint64_t)(uint16_t)v1 * 1072 + *(uint64_u *)&g_14926e7d0);
    *(uint16_u *)&g_14926e7d8 = v2;
    if (v3 == a1) {
        *(uint128_t *)(v3 + 896) = *(uint128_t *)((void *)a1 + 896);
        *(uint128_t *)(v3 + 912) = *(uint128_t *)((void *)a1 + 912);
        *(uint128_t *)(v3 + 928) = *(uint128_t *)((void *)a1 + 928);
    } else {
        v4 = v3 + 288;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            ((fn_t)v5)(v3, v2);
        }
        v6 = a1->f0x118_64;
        if (v6 != 0) {
            ((fn_t)v6)(v3, a1);
        }
        *(uint64_u *)(v3 + 272) = a1->f0x110_64;
        *(uint64_u *)(v3 + 280) = v6;
        *(uint64_u *)v4 = a1->f0x120_64;
        v7 = v3 + 584;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v3 + 311) & 0xfffffffffffffff0);
        }
        v9 = a1->f0x240_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v3 + 311) & 0xfffffffffffffff0, ((uint64_t)a1 + 311) & 0xfffffffffffffff0);
        }
        v10 = v3 + 592;
        *(uint64_u *)(v3 + 568) = a1->f0x238_64;
        *(uint64_u *)(v3 + 576) = v9;
        *(uint64_u *)v7 = a1->f0x248_64;
        v11 = v3 + 880;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            ((fn_t)v12)(v10);
        }
        v13 = a1->f0x368_64;
        if (v13 != 0) {
            ((fn_t)v13)(v10, (void *)a1 + 592);
        }
        v14 = v3 + 944;
        *(uint64_u *)(v3 + 864) = a1->f0x360_64;
        *(uint64_u *)(v3 + 872) = v13;
        *(uint64_u *)v11 = a1->f0x370_64;
        *(uint128_t *)(v3 + 896) = *(uint128_t *)((void *)a1 + 896);
        *(uint128_t *)(v3 + 912) = *(uint128_t *)((void *)a1 + 912);
        *(uint128_t *)(v3 + 928) = *(uint128_t *)((void *)a1 + 928);
        v15 = v3 + 1040;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            ((fn_t)v16)(v14);
        }
        v17 = a1->f0x408_64;
        if (v17 != 0) {
            ((fn_t)v17)(v14, (void *)a1 + 944);
        }
        *(uint64_u *)(v3 + 1024) = a1->f0x400_64;
        *(uint64_u *)(v3 + 1032) = v17;
        *(uint64_u *)v15 = a1->f0x410_64;
    }
    *(uint16_u *)(v3 + 1056) = a1->f0x420_16;
    *(uint64_u *)(v3 + 1048) = a1->f0x418_64;
    v18 = a1->f0x420_16;
    if ((v18 & 4) != 0) {
        sub_141bbe630(a1);
    } else {
        if ((v18 & 8) == 0) {
            sub_140cdc1b0(1); return;
        }
        v19 = a1->f0x238_64;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
        } else {
            v20 = a1->f0x248_64;
            if (__builtin_expect(!!(v20 == 0), 0)) {
                *(uint64_u *)local_48 = 0;
                *(uint64_u *)&local_48[8] = *(uint64_u *)(((uint64_t)a1 + 311) & 0xfffffffffffffff0);
                *(uint128_u *)&local_48[16] = 0;
            } else {
                *(uint64_u *)&local_48[8] = v19;
                *(uint64_u *)local_48 = ((uint64_t)a1 + 311) & 0xfffffffffffffff0;
                *(uint64_u *)&local_48[16] = a1->f0x240_64;
                *(uint64_u *)&local_48[24] = v20;
            }
        }
        v21 = a1->f0x110_64;
        if (__builtin_expect(!!(v21 == 0), 0)) {
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
        } else {
            v22 = a1->f0x120_64;
            if (v22 == 0) {
                *(uint64_u *)local_68 = 0;
                *(uint64_u *)&local_68[8] = a1->f0x0_64;
                *(uint128_u *)&local_68[16] = 0;
            } else {
                *(ptr_u *)local_68 = a1;
                *(uint64_u *)&local_68[8] = v21;
                *(uint64_u *)&local_68[16] = a1->f0x118_64;
                *(uint64_u *)&local_68[24] = v22;
            }
        }
        sub_14124cad0((void *)a1 + 896, 0, local_68, 0, 0xffffffff, local_48, 0, 0);
    }
    sub_140cdc1b0(1); return;
}

void sub_141c9e050(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v9, *v10;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v14, v15, v17;
    struct s_141c9e050_32 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14926e7d0;
    v2 = (uint64_t)a1 * 1072;
    v3 = sub_144d9c140(16, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 * 1072;
        v6 = v1 + 311;
        v7 = (void *)(v3 + 311);
        local_50 = (uint64_t)v6;
        local_58 = (uint64_t)v7;
        local_48 = v5;
        v8 = 0;
        for (;;) {
            v9 = (void *)(v3 + v8);
            local_60 = (uint64_t)v9;
            if (v9 != NULL) {
                v10 = v1 + v8;
                v11 = *(uint64_u *)(v10 + 280);
                local_68 = (uint64_t)v10;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    ((fn_t)v11)(v9, v10);
                }
                *(uint64_u *)(v9 + 272) = *(uint64_u *)(v10 + 272);
                *(uint64_u *)(v9 + 280) = v11;
                *(uint64_u *)(v9 + 288) = *(uint64_u *)(v10 + 288);
                v12 = *(uint64_u *)(v10 + 576);
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v7 + v8) & 0xfffffffffffffff0, ((uint64_t)v6 + v8) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v9 + 568) = *(uint64_u *)(v10 + 568);
                *(uint64_u *)(v9 + 576) = v12;
                *(uint64_u *)(v9 + 584) = *(uint64_u *)(v10 + 584);
                v13 = *(uint64_u *)(v10 + 872);
                if (v13 != 0) {
                    ((fn_t)v13)(v9 + 592, v10 + 592);
                }
                *(uint64_u *)(v9 + 864) = *(uint64_u *)(v10 + 864);
                *(uint64_u *)(v9 + 872) = v13;
                *(uint64_u *)(v9 + 880) = *(uint64_u *)(v10 + 880);
                *(uint128_t *)(v9 + 896) = *(uint128_t *)(v10 + 896);
                *(uint128_t *)(v9 + 912) = *(uint128_t *)(v10 + 912);
                *(uint128_t *)(v9 + 928) = *(uint128_t *)(v10 + 928);
                v14 = *(uint64_u *)(v10 + 1032);
                if (v14 != 0) {
                    ((fn_t)v14)(v9 + 944, v10 + 944);
                }
                *(uint64_u *)(v9 + 1024) = *(uint64_u *)(v10 + 1024);
                *(uint64_u *)(v9 + 1032) = v14;
                *(uint64_u *)(v9 + 1040) = *(uint64_u *)(v10 + 1040);
                *(uint64_u *)(v9 + 1048) = *(uint64_u *)(v10 + 1048);
                *(uint16_u *)(v9 + 1056) = *(uint16_u *)(v10 + 1056);
            }
            v8 = v8 + 1072;
            if (v5 == v8) break;
        }
    }
    if (a2 != a1) {
        v15 = v4 * 1072;
        v16 = (struct s_141c9e050_32 *)(v3 + v15);
        v17 = v2 - v15;
        do {
            if (v16 != NULL) {
                *(uint128_u *)((void *)v16 + 272) = 0;
                v16->f0x120_64 = 0;
                *(uint128_u *)((void *)v16 + 568) = 0;
                v16->f0x248_64 = 0;
                *(uint128_u *)((void *)v16 + 864) = 0;
                v16->f0x370_64 = 0;
                *(uint64_u *)((void *)v16 + 896) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v16 + 904) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v16 + 912) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v16 + 920) = 0xff7fffffff7fffff;
                v16->f0x3a0_32 = 0;
                v16->f0x3a4_8 = 0;
                v16->f0x3a8_64 = 0;
                *(uint128_u *)((void *)v16 + 1024) = 0;
                v16->f0x410_64 = 0;
                v16->f0x418_64 = 0x3f8000003f800000;
                v16->f0x420_16 = 0;
            }
            v16 = (void *)v16 + 1072;
            v17 = v17 - 1072;
        } while (v17 != 0);
    }
    sub_1459a1500(v1, *(uint16_u *)&g_14926e7e0);
    *(uint16_u *)&g_14926e7e0 = a1;
    *(uint64_u *)&g_14926e7d0 = v3;
    return;
}
