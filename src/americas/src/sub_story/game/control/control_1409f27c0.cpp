#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/control/control_142137330.h"
#include "americas/src/sub_story/game/physics/physics_143c81520.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/system/system_1443c2100.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"

void class_1466cb1e0::vf15()
{
    struct s_1409f27c0_32 *v1;
    struct s_143c81520_0 *v2;
    struct s_143c81520_2 *v3;
    uint32_t local_20;

    v1 = (struct s_1409f27c0_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!((this->f0xc0_8 & 4) == 0 && (this->f0x50a_8 & 0x40) != 0), 0)) {
        v2 = (struct s_143c81520_0 *)this->f0xa48_64;
        if (v2 != NULL) {
            v3 = (struct s_143c81520_2 *)sub_145228df0(this);
            if (v3 != NULL) {
                sub_143c81520(v2, ((struct class_1462e6510 *)(v1)), v3);
            }
        }
    }
    sub_1409f2870(this, &local_20);
    sub_1409f28a0(((struct s_1400016d0_33 *)(v1)), (uint16_t)local_20);
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        sub_1409f2920(this, &local_20);
    }
    *(uint128_u *)(((char *)((void *)this)) + 2648) = 0;
    return;
}

void sub_1409f2870(struct class_1466cb1e0 *a1, void *a2)
{
    *(uint64_u *)a2 = ~(uint128_t)a1->f0xa60_64 & (uint128_t)(a1->f0xa58_64 | a1->f0x508_64);
    return;
}

void sub_1409f28a0(struct s_1409f28a0_0 *a1, uint16_t a2)
{
    struct s_1409f28a0_32 *v1;
    uint8_t local_38[34];

    if (__builtin_expect(!!((a2 >> 9) & 1), 0)) {
        v1 = (struct s_1409f28a0_32 *)sub_14534ae40(a1->f0x9c_32, 0, 1);
        if (v1 != NULL) {
            *(uint128_t *)local_38 = 0;
            *(uint32_u *)&local_38[16] = 0xffffffff;
            *(uint8_t *)&local_38[20] = 0;
            *(uint8_t *)&local_38[22] = 0;
            *(uint64_u *)&local_38[24] = 0xbf800000bf800000;
            *(uint16_u *)&local_38[32] = 0;
            *(uint8_t *)&local_38[21] = !((*(uint32_u *)(v1->f0x10_64 + 844) >> 28) & 1);
            sub_1443c2100(a1, ((struct s_1443c2100_1 *)(local_38)));
        }
    }
    return;
}

void sub_1409f2920(struct class_1466cb1e0 *a1, void *a2)
{
    struct s_1409f2920_32 *v1;
    uint64_t v2, v16, v21;
    uint32_t v3, v5, v11, v18, v19, v23, v24;
    struct s_140315fb0_0 *v4;
    v256_t v6;
    struct s_1409f2920_35 *v7, *v9;
    struct s_144ffb1c0_3 *v8, *v10;
    struct s_1409f2920_38 *v12, *v15;
    struct s_1409f2920_39 *v13, *v20;
    uint16_t v14;
    uint8_t v17, v22;
    uint8_t local_88[93];

    v1 = (struct s_1409f2920_32 *)a1->f0x10_64;
    v2 = sub_1409f2bb0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xb2a_8);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
        if (v4 != NULL) {
            v5 = a1->f0x52c_32;
            if (v5 != 0) {
                v6 = *(v256_t *)&g_1461697a0;
                *(uint32_u *)local_88 = 14;
                *(uint128_u *)&local_88[8] = 0;
                *(uint32_u *)&local_88[24] = 0;
                *(v256_u *)&local_88[28] = v6;
                *(uint64_u *)&local_88[60] = 0x4248000042480000;
                *(uint64_u *)&local_88[68] = 0x41f0000041f00000;
                *(uint64_u *)&local_88[76] = 0x41f0000041f00000;
                *(uint64_u *)&local_88[84] = 0x241f00000;
                *(uint8_t *)&local_88[92] = 0;
                *(uint32_u *)&local_88[4] = v5;
                sub_1451d3090(v4, ((struct s_140315ed0_1 *)(local_88)));
            }
        }
        if ((uint8_t)sub_140bb6f70(a1->f0xac0_32, a1->f0xac4_32) != 0) {
            v7 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))) + 464)));
            v8 = (struct s_144ffb1c0_3 *)a1->f0xa38_64;
            sub_1409f2bc0(((void *)(v7->f0x8_64)), v8);
        }
    } else {
        v9 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v3))) + 48))), 0))) + 464)));
        v10 = NULL;
        sub_1409f2bc0(((void *)(v9->f0x8_64)), v10);
    }
    v11 = *(uint32_u *)a2;
    if ((v11 & 0xc00) == 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
        if ((uint8_t)sub_142137330(v1) == 0) {
            v12 = (struct s_1409f2920_38 *)a1->f0xa20_64;
            if (v12 != NULL) {
                sub_1443bd060(v12, 0, 0);
            }
            v13 = (struct s_1409f2920_39 *)a1->f0xa28_64;
            if (v13 == NULL) {
                return;
            }
            sub_1443bd060(v13, 0, 0);
            return;
        }
        v14 = *(uint32_u *)a2;
    } else {
        v14 = v11;
    }
    if ((v14 >> 10) & 1) {
        v15 = (struct s_1409f2920_38 *)a1->f0xa20_64;
        if (v15 == NULL) {
            v16 = sub_142137330(v1);
            v15 = (struct s_1409f2920_38 *)sub_144f97130(96);
            sub_1443bcff0(v15, (uint32_t)(uint8_t)v16 << 1);
            a1->f0xa20_64 = (uint64_t)v15;
            v17 = v15->f0x54_8;
            v15->f0x54_8 = v17 & 0xfd;
            v18 = *(uint32_u *)a2;
            if ((int8_t)v18 > -1) {
                v19 = 0;
            } else if ((v18 >> 8) & 1) {
                v19 = 32;
            } else {
                v15->f0x54_8 = v17 & 0xf5;
                v19 = 32;
            }
            v15->f0x50_32 = v15->f0x50_32 | (((v18 >> 2) & 0x40) | v19);
        }
        sub_1443bd120(v15, v1);
        v14 = *(uint32_u *)a2;
    }
    if (!((v14 >> 11) & 1)) {
        return;
    }
    v20 = (struct s_1409f2920_39 *)a1->f0xa28_64;
    if (v20 != NULL) {
        sub_1443bd120(v20, v1);
        return;
    }
    v21 = sub_142137330(v1);
    v20 = (struct s_1409f2920_39 *)sub_144f97130(96);
    sub_1443bcff0(v20, (uint32_t)(uint8_t)v21 << 1);
    a1->f0xa28_64 = (uint64_t)v20;
    v22 = v20->f0x54_8 | 2;
    v20->f0x54_8 = v22;
    v23 = *(uint32_u *)a2;
    if ((int8_t)v23 > -1) {
        v24 = 0;
    } else if ((v23 >> 8) & 1) {
        v24 = 32;
    } else {
        v20->f0x54_8 = v22 & 0xf7;
        v24 = 32;
    }
    v20->f0x50_32 = v20->f0x50_32 | (((v23 >> 2) & 0x40) | v24);
    sub_1443bd120(v20, v1);
    return;
}

int8_t sub_1409f2bb0(uint8_t a1)
{
    return (a1 & 0x20) >> 5;
}

void sub_1409f2bc0(void *a1, struct s_144ffb1c0_3 *a2)
{
    uint8_t v1;
    struct s_1409f2bc0_32 *v2;
    struct s_1409f2bc0_33 *v3;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v1 != 30) {
        v2 = ((struct s_1409f2bc0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160)));
        if (v2 != NULL) {
            v3 = (struct s_1409f2bc0_33 *)v2->f0x18_64;
            sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0x77bd4a8e, a2, 1); return;
        }
    }
    return;
}
