#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e60ad0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/script/script_140e61090.h"
#include "americas/src/sub_story/game/script/script_140e610d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

void sub_140e60ad0(struct s_140e60ad0_0 *a1, struct s_140e60ad0_1 *a2)
{
    void *v1, *v4, *v7, *v8, *v11, *v13, *v14, *v15, *v16, *v17;
    uint64_t v2, v3, v9, v10, v12, v18;
    struct s_140e60ad0_32 *v5, *v19;
    struct s_140e60ad0_33 *v6, *v20;
    struct s_140e60ad0_34 *v21;
    struct s_140e60ad0_35 *v22, *v23;
    struct s_140878bb0_1 *v24;
    bool v25;
    struct s_1404b8950_0 *v26;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1 + 9288;
    v2 = a1->f0x2458_64;
    v3 = a1->f0x800_64;
    v4 = (void *)a1 + 2080;
    *(uint128_t *)((void *)a1 + 2032) = *(uint128_u *)v1;
    a1->f0x800_64 = v2;
    *(uint128_u *)&a1->f0x808_32 = *(uint128_t *)((void *)a1 + 9312);
    a1->f0x818_32 = a1->f0x2470_32;
    *(uint128_u *)((void *)a1 + 9300) = 0;
    *(uint128_u *)v1 = 0;
    *(uint64_u *)((void *)a1 + 9316) = 5;
    *(uint64_u *)((void *)a1 + 9324) = 0;
    sub_140426f90(v4, (void *)a1 + 9336);
    v5 = (struct s_140e60ad0_32 *)a1->f0x828_64;
    if (v5 != NULL) {
        sub_144d9c180(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    }
    a1->f0x828_64 = a1->f0x2480_64;
    v6 = (struct s_140e60ad0_33 *)a1->f0x830_64;
    if (v6 != NULL) {
        sub_140003c00(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
    }
    v7 = (void *)a1 + 2128;
    a1->f0x830_64 = a1->f0x2488_64;
    *(uint128_t *)&a1->f0x2480_64 = 0;
    a1->f0x838_32 = a1->f0x2490_32;
    a1->f0x844_32 = 0;
    v8 = (void *)a1->f0x848_64;
    if (v7 != v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x848_64 = (uint64_t)v7;
    a1->f0x840_32 = 2;
    v9 = a1->f0x2498_64;
    v10 = (uint32_t)(v9 >> 32);
    if ((((uint32_t)v9 > 2) | ((uint32_t)(v9 >> 32) == 0)) == 1) {
        a1->f0x840_64 = v9;
        a1->f0x2498_64 = 0;
    } else {
        if ((uint32_t)(v9 >> 32) > 2) {
            a1->f0x848_64 = (uint64_t)v7;
            a1->f0x840_32 = 2;
            v11 = (void *)sub_144d9c140(8, (v10 << 3) + (v10 << 4));
            if (v11 == NULL) {
                v11 = v7;
            }
            a1->f0x848_64 = (uint64_t)v11;
            a1->f0x840_32 = (uint32_t)(v9 >> 32);
            v10 = a1->f0x249c_32;
        } else {
            v11 = v7;
        }
        v12 = (uint32_t)v10;
        memcpy(v11, a1->f0x24a0_64, (v12 << 3) + (v12 << 4));
        v13 = (void *)a1->f0x848_64;
        a1->f0x840_64 = a1->f0x2498_64;
        a1->f0x2498_64 = 0;
        if (v7 != v13 && v13 != NULL) {
            sub_144d9c130(v13);
        }
    }
    a1->f0x848_64 = (uint64_t)v7;
    v14 = (void *)a1 + 9384;
    v15 = (void *)a1->f0x24a0_64;
    if (v14 != v15) {
        a1->f0x848_64 = (uint64_t)v15;
        a1->f0x24a0_64 = (uint64_t)v14;
    }
    v16 = (void *)a1 + 9432;
    a1->f0x2498_32 = 2;
    sub_140e60f90((void *)a1 + 2176, v16);
    v17 = (void *)a1 + 9496;
    sub_140e60fc0((void *)a1 + 2240, v17);
    sub_1409980c0(v17);
    sub_14014ed40(v16);
    a1->f0x249c_32 = 0;
    a1->f0x808_32 = 1;
    v18 = a1->f0x6b8_64;
    sub_14046d540(v4);
    v19 = (struct s_140e60ad0_32 *)a1->f0x828_64;
    if (v19 != NULL) {
        sub_1402d9100(v19, v19->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 0), 0xffff);
    }
    v20 = (struct s_140e60ad0_33 *)a1->f0x830_64;
    if (v20 != NULL) {
        sub_1402d8d00(v20, v20->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 0), 0xffff);
    }
    sub_1411418d0((void *)a1 + 2112, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v18 == 0));
    v21 = (struct s_140e60ad0_34 *)a1->f0x800_64;
    v22 = (struct s_140e60ad0_35 *)a1->f0xf38_64;
    if (v22 != NULL) {
        sub_1409985b0(a1, v22);
        a1->f0xf38_64 = 0;
    }
    v23 = (struct s_140e60ad0_35 *)a1->f0xf40_64;
    if (v23 != NULL) {
        if (v23->f0x300_8 == 0) {
            if ((uint8_t)sub_145126dc0(a2->f0x1b8_32, (uint8_t)a2->f0x1bc_32) != 0) {
                v24 = (struct s_140878bb0_1 *)a1->f0x2560_64;
                if (v24 == NULL) {
                    v24 = (struct s_140878bb0_1 *)sub_140c05790(v21, a1->f0x814_8, a1->f0x838_32);
                    v23 = (struct s_140e60ad0_35 *)a1->f0xf40_64;
                }
                sub_140e61090(v23, v24);
                sub_140e610d0(a1->f0xf40_64);
                v23 = (struct s_140e60ad0_35 *)a1->f0xf40_64;
            }
        }
    }
    a1->f0xf38_64 = (uint64_t)v23;
    a1->f0xf40_64 = 0;
    a1->f0x2568_16 = 0;
    a1->f0x4328_8 = 0;
    v25 = v2 != v3;
    v26 = (struct s_1404b8950_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    local_44 = v21->f0x8_32;
    sub_1404b8950(v26, 0xbe145210, &local_44, 0x8000);
    local_48 = v21->f0x30_32;
    sub_1404b8950(v26, 0x5e84e55, &local_48, 0x8000);
    sub_140e60ff0(a1, v25, *(uint32_u *)(a1->f0x7f8_64 + 8), v21->f0x8_32, v21->f0x30_32);
    return;
}

struct s_14014ed40_0 *sub_140e60f90(struct s_14014ed40_0 *a1, void *a2)
{
    sub_14014ed40(a1);
    sub_1431f9820(a1, a2);
    return a1;
}

struct s_1404dea80_0 *sub_140e60fc0(struct s_1404dea80_0 *a1, void *a2)
{
    sub_1409980c0(a1);
    sub_1431f9880(a1, a2);
    return a1;
}

void sub_140e60ff0(struct s_140e60ff0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = a5;
    a1->f0x4480_8 = 1;
    v2 = a1->f0x4414_32;
    if (v2 == 0) {
        a1->f0x4480_8 = 0;
        sub_1431f8b20((void *)a1 + 0x4410); return;
    }
    v3 = (void *)a1->f0x4418_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint8_t *)(v6 + 16) == 0) {
            ((fn_t)*(uint64_u *)v6)(*(uint64_u *)(v6 + 8), a2, a3, a4, v1);
        }
        v5 = v5 + 24;
    } while (v4 != v5);
    a1->f0x4480_8 = 0;
    sub_1431f8b20((void *)a1 + 0x4410); return;
}
