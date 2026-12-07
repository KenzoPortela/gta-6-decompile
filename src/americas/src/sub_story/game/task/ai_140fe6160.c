#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145ba52d0.h"

int32_t sub_140fe6160(struct s_140fe6160_0 *a1)
{
    uint64_t rbx;
    struct s_140fe6160_32 *v1;
    struct s_145311de0_0 *v2;
    struct s_140fe6160_33 *v3;
    uint64_t v4, v8;
    struct s_140fe6160_34 *v5;
    struct s_140fe6160_40 *v6;
    uint8_t v7, v10;
    struct s_140fe6160_41 *v9;
    struct s_140fe6160_36 *v11;
    struct s_140081940_0 *v12;
    struct s_145ba5530_0 *v13;
    struct s_140fe6160_37 *v14;
    uint32_t v15;
    struct s_140fe6160_38 *v16;
    struct s_140fe6160_39 *v17;

    v1 = (struct s_140fe6160_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_145311de0_0 *)sub_144f3ea40(v1->f0x650_64, 398);
        if (v2 != NULL) {
            v3 = (struct s_140fe6160_33 *)sub_145311dc0(v2);
            if (v3 != NULL) {
                v4 = sub_14534c870(v3);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v4 != 0) {
                    return rbx;
                }
                if ((uint8_t)sub_144fd55e0(v3->f0x9c_32) != 0) {
                    v5 = (struct s_140fe6160_34 *)sub_1452a8db0(a1, v3, 0);
                    if (v5 != NULL) {
                        if ((v5->f0xb242_8 & 0x20) != 0) {
                            return rbx;
                        }
                        v6 = (struct s_140fe6160_40 *)sub_145234a80(a1, 0, 0);
                        if (v6 == NULL) {
                            v7 = 0;
                        } else {
                            v7 = (uint8_t)(v6->f0xfa_8 - 7) < 2;
                        }
                        v8 = sub_141097410(v3->f0x9c_32, 22);
                        v9 = (struct s_140fe6160_41 *)sub_145234a80(v3, 0, 0);
                        if (v9 == NULL) {
                            v10 = 0;
                        } else {
                            v10 = v9->f0xfa_8 < 7;
                        }
                        if (v7 == 0) {
                            rbx = 0;
                            return rbx;
                        }
                        rbx = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v10);
                        return rbx;
                    }
                    if ((uint8_t)sub_141f6cba0(v3) != 0) {
                        return rbx;
                    }
                    if (*(uint8_t *)(sub_144f68b80(v3->f0x9c_32) + 0x5ddd) != 0) {
                        return rbx;
                    }
                    v11 = (struct s_140fe6160_36 *)sub_144ef6380(a1->f0x9c_32);
                    if (v11 != NULL) {
                        v12 = (struct s_140081940_0 *)v11->f0x40_64;
                        if (v12 != NULL) {
                            v13 = (struct s_145ba5530_0 *)sub_140081940(v12, v3, 1);
                            if (v13 != NULL) {
                                if ((uint8_t)sub_145ba5530(v13) == 0) {
                                    if ((uint8_t)sub_141147520(v3, 0) != 0) {
                                        if ((uint8_t)sub_1416deaf0(a1, v3->f0x9c_32) != 0) {
                                            rbx = 0;
                                            return rbx;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_140fe6160_37 *)sub_144ef6310(a1->f0x9c_32);
    v15 = (rbx & 0xffffffffffffff00) | 1;
    if (v14 == NULL) {
        rbx = v15;
        return rbx;
    }
    v16 = (struct s_140fe6160_38 *)sub_144fce000(v14->f0x14_32);
    if (v16 == NULL) {
        rbx = v15;
        return rbx;
    }
    v17 = (struct s_140fe6160_39 *)sub_144fcdfb0(v16->f0x88_32);
    if (v17 == NULL || v17->f0x2b58_32 != 1) {
        rbx = v15;
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | ((v17->f0xb242_8 & 0x20) >> 5);
    return rbx;
}
