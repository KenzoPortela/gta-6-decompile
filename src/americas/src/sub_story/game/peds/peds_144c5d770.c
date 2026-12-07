#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c5d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140215f30.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420855a0.h"
#include "americas/src/sub_story/game/control/control_144a37250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/control/control_1455c96d0.h"

uint64_t sub_144c5d770(void *a1, struct s_144c5d770_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v10;
    struct s_144c5d770_32 *v2;
    struct s_144c5d770_33 *v4;
    uint32_t v5, v7, v8, v11, v12;
    struct s_1455c96d0_0 *v6;
    uint64_t v9, v13;
    uint32_t local_34;

    v1 = a1 - 344;
    v2 = (struct s_144c5d770_32 *)sub_145229410(*(uint64_u *)(a1 - 184), __noarg, __noarg, a4);
    sub_144c5da10(v1, &local_34);
    a2->f0x60_32 = local_34;
    v3 = a1 - 336;
    a2->f0x5c_32 = *(uint32_u *)(*(uint64_u *)v3 + 100);
    v4 = *(ptr_u *)v3;
    if ((v4->f0x68_8 & 1) != 0) {
        a2->f0x8_8 = 0;
        return (uint64_t)v4;
    }
    if (v4->f0x9c_32 != 0) {
        a2->f0x8_8 = 1;
        sub_144c5da60(v1, a2);
        a2->f0x1b4_32 = 0xbee46552;
        v5 = *(uint32_u *)(*(uint64_u *)v3 + 156);
        a2->f0x1b0_32 = v5;
        return v5;
    }
    v6 = (struct s_1455c96d0_0 *)v2->f0x40_64;
    if ((int32_t)sub_1455c96d0(v6, 0x951aa8e2) > 0) {
        v7 = 0x951aa8e2;
    } else if ((int32_t)sub_1455c96d0(v6, 0xe0c02e41) > 0) {
        v7 = 0xe0c02e41;
    } else if ((int32_t)sub_1455c96d0(v6, 0x72c16ffb) > 0) {
        v7 = 0x72c16ffb;
    } else if ((int32_t)sub_1455c96d0(v6, 0x430a5618) > 0) {
        v7 = 0x430a5618;
    } else if ((int32_t)sub_1455c96d0(v6, 0x7848bcf4) > 0) {
        v7 = 0x7848bcf4;
    } else if ((int32_t)sub_1455c96d0(v6, 0xed67e3f8) > 0) {
        v7 = 0xed67e3f8;
    } else if ((int32_t)sub_1455c96d0(v6, 0x6343a938) > 0) {
        v7 = 0x6343a938;
    } else if ((int32_t)sub_1455c96d0(v6, 0x7242ca60) > 0) {
        v7 = 0x7242ca60;
    } else if ((int32_t)sub_1455c96d0(v6, 0x8534f417) > 0) {
        v7 = 0x8534f417;
    } else if ((int32_t)sub_1455c96d0(v6, 0xb194edd6) > 0) {
        v7 = 0xb194edd6;
    } else if ((int32_t)sub_1455c96d0(v6, 0xc2868f9) > 0) {
        v7 = 0xc2868f9;
    } else if ((int32_t)sub_1455c96d0(v6, 0xa13cca5f) > 0) {
        v7 = 0xa13cca5f;
    } else {
        v4 = (struct s_144c5d770_33 *)sub_1455c96d0(v6, 0x61dda5f0);
        if ((int32_t)(uint64_t)v4 < 1) {
            a2->f0x8_8 = 0;
            return (uint64_t)v4;
        }
        v7 = 0x61dda5f0;
    }
    a2->f0x8_8 = 1;
    sub_144c5da60(v1, a2);
    a2->f0x1b4_32 = v7;
    v8 = a2->f0x1e4_32;
    if (v8 != a2->f0x1e0_32) {
        v9 = v8;
        v10 = (void *)a2->f0x1e8_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
        v12 = a2->f0x1e4_32;
        if (v12 != 0) {
            memcpy(v10, a2->f0x1e8_64, (uint64_t)v12 << 3);
        }
        v13 = a2->f0x1e8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a2->f0x1e8_64 = (uint64_t)v10;
        a2->f0x1e0_32 = v11;
        v9 = a2->f0x1e4_32;
    }
    v4 = (struct s_144c5d770_33 *)(uint64_t)(uint32_t)v9;
    a2->f0x1e4_32 = v9 + 1;
    *(uint64_u *)(v10 + ((uint64_t)v4 << 3)) = 0x1b6d8a7bb;
    return (uint64_t)v4;
}

void sub_144c5da10(struct s_144c5da10_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144c5da10_33 *v2;

    v1 = *(uint32_u *)(a1->f0x8_64 + 96);
    if (v1 == 0) {
        v2 = (struct s_144c5da10_33 *)sub_1420855a0((void *)a1 + 80);
        if (v2 != NULL) {
            sub_144a37250(a2, v2->f0x9c_32); return;
        }
        *(uint32_u *)a2 = 0x6f0783f5;
    } else {
        *(uint32_u *)a2 = v1;
    }
    return;
}

void sub_144c5da60(struct s_144c5da60_0 *a1, struct s_144c5da60_1 *a2)
{
    struct s_144c5da60_32 *v1, *v2;
    uint128_t v3;
    uint32_t v4, v6, v8, v9;
    struct s_144c5da60_33 *v5, *v7;

    if ((uint8_t)sub_14526ac00(a1->f0x1a8_64) == 0) {
        if ((uint8_t)sub_1451a42b0((void *)a1 + 456) == 0) {
            return;
        }
    }
    a2->f0x200_32 = 1;
    v1 = (struct s_144c5da60_32 *)sub_145229410(a1->f0x178_64, __noarg, __noarg, __noarg);
    v2 = (struct s_144c5da60_32 *)a2->f0x1c8_64;
    if (v2 == v1) {
        v3 = *(uint64_u *)(a1->f0x8_64 + 144);
        a2->f0x1d8_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
        return;
    }
    if (v1 != NULL) {
        v4 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v5 = (struct s_144c5da60_33 *)v1->f0x18_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        }
        v2 = (struct s_144c5da60_32 *)a2->f0x1c8_64;
    }
    if (v2 != NULL) {
        v7 = (struct s_144c5da60_33 *)v2->f0x18_64;
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
    }
    a2->f0x1c8_64 = (uint64_t)v1;
    v3 = *(uint64_u *)(a1->f0x8_64 + 144);
    a2->f0x1d8_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    return;
}
