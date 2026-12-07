#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145283050.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int8_t sub_145283050(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    struct s_145283050_32 *v1;
    struct s_145283050_33 *v2;
    bool v3;
    struct s_145283050_34 *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_145283050_36 *v7;
    struct s_145283050_37 *v8;
    uint16_t v9;

    v1 = (struct s_145283050_32 *)sub_144e23bb0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 3) == 0) {
        return 0;
    }
    v2 = (struct s_145283050_33 *)sub_145130f70(v1, 0);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_145283050_34 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x1c_8, v2->f0x20_64);
        if (v4 != NULL) goto L_b7;
    }
    v4 = (struct s_145283050_34 *)sub_144de6230(a1);
    if (v4 == NULL) {
        return 0;
    }
L_b7:
    if (v4->f0x30_8 != 2) {
        v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        if (v4->f0x30_8 != 2) {
            v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
            if (v4 == NULL) {
                return 0;
            }
            if (v4->f0x30_8 != 2) {
                v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
                if (v4 == NULL) {
                    return 0;
                }
                if (v4->f0x30_8 != 2) {
                    v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
                    if (v4 == NULL) {
                        return 0;
                    }
                    if (v4->f0x30_8 != 2) {
                        v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
                        if (v4 == NULL) {
                            return 0;
                        }
                        if (v4->f0x30_8 != 2) {
                            v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
                            if (v4 == NULL) {
                                return 0;
                            }
                            if (v4->f0x30_8 != 2) {
                                v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
                                if (v4 == NULL) {
                                    return 0;
                                }
                                if (v4->f0x30_8 != 2) {
                                    v4 = (struct s_145283050_34 *)sub_144de6230(v4->f0x9c_32);
                                    if (v4 == NULL || v4->f0x30_8 != 2) {
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a2 != NULL && v4 != a2) {
        return 0;
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v4;
    }
    v5 = *(uint32_u *)(v4->f0x20_64 + 92);
    v6 = sub_144fc6490(v5);
    if ((uint8_t)v6 == 0) {
        v6 = sub_144fc64b0(v5);
        if ((uint8_t)v6 == 0) {
            return 0;
        }
    }
    if (((a4 ^ 1) | v3) != 0) {
        return 1;
    }
    v7 = *(ptr_u *)&g_14ab83d78;
    v8 = (struct s_145283050_37 *)sub_144f1ba00(v7->f0xc_32, v7->f0x10_64, v2->f0x4c_16);
    if (v8 != NULL) {
        v9 = v8->f0x38_16;
        return ((uint32_t)v9 & 0x75c) != 0;
    }
    return 0;
}
