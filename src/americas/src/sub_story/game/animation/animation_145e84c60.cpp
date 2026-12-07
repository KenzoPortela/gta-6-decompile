#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e84c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403714a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26270.h"
#include "americas/src/sub_story/game/animation/animation_1448fef20.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_145e84c60(struct class_14669bcd0 *a1, struct s_145e84c60_1 *a2)
{
    uint32_t v1, v2, v11, v12, v16;
    struct s_144e4e3b0_3 *v3;
    struct s_144e4df70_0 *v4;
    uint128_t v5, v6;
    struct s_145e84c60_32 *v7;
    struct s_145e84c60_35 *v8, *v10;
    uint8_t v9;
    struct s_145e84c60_36 *v13;
    struct s_14003bdc0_0 *v14;
    struct class_14669c4a8 *v15;

    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = a2->f0x18_32;
        if (v2 != 0) {
            v3 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), v1, v2);
            if (v3 != NULL) {
                v4 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                sub_144ff7ca0(v4, 0x11409bad);
                sub_144e4e170(v4, 0xe71bd32a, v3);
                v5 = sub_141b26270(a2->f0x35_8);
                sub_144e4df00(v4, 0xa27f482b, v5);
                v6 = sub_1403714a0(a2->f0x37_8);
                sub_144e4df00(v4, 0x7e68c088, v6);
            }
        }
    }
    v7 = (struct s_145e84c60_32 *)sub_141ae9450(a2->f0x38_32, a2->f0x3c_32);
    if (a1->f0x60_8 == 4) {
        v8 = (struct s_145e84c60_35 *)a1->f0x200_64;
        if (v8 == NULL) {
            v9 = 0;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   != 4) {
            v9 = 0;
        } else {
            v10 = (struct s_145e84c60_35 *)a1->f0x200_64;
            if (v10->f0x45_8 != 0) {
                v9 = 0;
            } else {
                v11 = v10->f0x38_32;
                if (v11 == 0) {
                    v9 = 0;
                } else {
                    v12 = v10->f0x3c_32;
                    if (v12 == 0) {
                        v9 = 0;
                    } else {
                        v13 = (struct s_145e84c60_36 *)sub_141ae9450(v11, v12);
                        if (v13 == NULL) {
                            v9 = 0;
                        } else {
                            v9 = v13->f0x18_32 == v7->f0x18_32;
                        }
                    }
                }
            }
        }
    } else {
        v9 = 0;
    }
    v14 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    sub_144e4e150(v14, 0xdcc53864, (uint8_t)((a1->f0x2a0_32 & 0x20) >> 5));
    if (v9 != 0) {
        v15 = (struct class_14669c4a8 *)sub_144f97130(32);
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v15))->ctor();
        v15->vt = ((struct class_14669c4a8_vtbl *)((void *)&g_14669c4a8));
        v15->f0x18_64 = (uint64_t)v7 + 40;
        sub_14003bd80(v14, 0x54bea5d2, ((struct class_14667eb80 *)(v15)));
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf0_deleting_dtor(v15, 1); return;
        }
    } else {
        sub_14003bd80(v14, 0xf829a7e4, ((struct class_14667eb80 *)(v7)));
        a1->f0x61_8 = 4;
        a1->f0x62_8 = a1->f0x62_8 | 2;
    }
    return;
}
