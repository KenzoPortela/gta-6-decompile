#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/control/control_1406f9080.h"
#include "americas/src/sub_story/game/control/control_1406f9150.h"
#include "americas/src/sub_story/game/audio/audio_1406f91b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

void sub_145388e60(struct s_145388e60_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v12;
    uint64_t v2, v14;
    struct s_145388e60_35 *v3;
    void *v8, *v9, *v10;
    struct s_145388e60_36 *v11;
    struct s_145388e60_32 *v13;
    struct s_145388e60_33 *v15;
    struct s_145388e60_34 *v16;
    struct s_1452fbe00_1 *v17;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x87_8 == 1) {
        a1->f0x87_8 = 0;
        v1 = a1->f0x28_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v5 = (v4 >> 17) & 0x3ff;
                if (v5 == v1 >> 22) {
                    v6 = v3->f0x30_32;
                    v7 = v4 & v6;
                    if (v7 == v6) {
                        v8 = (void *)v3->f0x0_64;
                        if (v8 != NULL) {
                            v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
                            v10 = (void *)VCALL(v9, 44)(v9, v8, v7, v5);
                            if (v10 != NULL) {
                                v11 = (struct s_145388e60_36 *)sub_144dd9c70(VCALL(v10, 44)(v10), 0xf48be66a);
                                if (v11 != NULL && (*(uint16_u *)(v11->f0x48_64 + 30) & 0xc) == 8) {
                                    sub_1404ce510(a1, v11->f0x6c_32, v11->f0x68_32, 2, 2);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = a1->f0x18_32;
    if (v12 != 0) {
        if ((uint8_t)sub_1406f9080(a1) == 0) {
            if (v12 == 0xb65f9c9b) {
                a1->f0x84_8 = 2;
                sub_1406f9150(a1, &local_1c, a1->f0x20_32, 2);
                sub_1406f91b0(a1, local_1c);
                a1->f0x85_8 = 0;
            } else {
                a1->f0x84_8 = a1->f0x1c_8;
                sub_1406f91b0(a1, v12);
            }
            a1->f0x18_32 = 0;
            a1->f0x1c_8 = 255;
        }
    }
    v13 = (struct s_145388e60_32 *)a1->f0x78_64;
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint64_u *)(v13->f0x0_64 + 312);
    if (v14 != (uint64_t)sub_1451105f0) {
        v15 = (struct s_145388e60_33 *)((fn_t)v14)(v13, sub_1451105f0);
    } else {
        v15 = (struct s_145388e60_33 *)v13->f0xb0_64;
    }
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_145388e60_34 *)sub_144de6230(v15->f0x9c_32);
    if (v16 != NULL && v16->f0x30_8 == 3) {
        v17 = (struct s_1452fbe00_1 *)sub_144f3f020(v16->f0x9c_32);
        if (v17 != NULL) {
            sub_1406f8b80(v17, &local_20, v15);
            a1->f0x86_8 = ((uint32_t)sub_1406f8bd0(local_20) & 0xfffffffd) == 1;
        }
    }
    return;
}
