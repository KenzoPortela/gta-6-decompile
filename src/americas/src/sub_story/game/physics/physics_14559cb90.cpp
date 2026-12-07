#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559cb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/weapons/weapons_144607a50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int32_t class_146644c00::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_14559cb90_32 *v1;
    uint32_t v2, v7, v8, v14;
    struct s_14559cb90_33 *v3;
    int32_t v4, v9, v12;
    uint64_t v5, v11, v13;
    struct s_14559cb90_35 *v6;
    struct s_14559cb90_36 *v10;
    struct s_14004d4a0_0 *v15;
    struct s_14559cb90_34 *v16;
    uint8_t local_39;

    v1 = (struct s_14559cb90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14559cb90_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if ((v3->f0x3c6_8 & 4) != 0) {
            v4 = v3->f0x3b8_32;
            if (v4 >= 1) {
                v5 = 0;
                while ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 != 0x720000) {
                    v5 = v5 + 1;
                    if ((uint64_t)v4 == v5) goto L_b3;
                }
                v6 = (struct s_14559cb90_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 114);
                if (v6 != NULL) {
                    v7 = v6->f0xd0_32;
                    if ((uint8_t)sub_1454167c0(v7, v6->f0x6a0_32, 0) != 0) {
                        return 0;
                    }
                    if (this->f0x15_8 == 1 && ((((int32_t)(v7 << 7) > 201326591) | v6->f0x599_8) & 1) == 0) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e23980)(v6->f0x10_64, v7, 0)   == 0) {
                            return 0;
                        }
                    }
                    if (this->f0x14_8 != 1) {
                        rbp = 0;
                    } else {
                        v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e92640)(((char *)((void *)v3)) + 288, 114, 0);
                        if (v8 == -1) {
                            rbp = 0;
                        } else {
                            v9 = v3->f0x1a4_32;
                            if (v9 < 1) {
                                rbp = 0;
                            } else {
                                v10 = ((struct s_1400601e0_33 *)(((char *)((void *)v3)) + 424));
                                v11 = (uint32_t)v9;
                                do {
                                    if ((v10->f0x0_32 ^ v8) > 255) goto continue_b27;
                                    v12 = v10->f0x4_32;
                                    if (((uint32_t)v12 & 0x7fffffff) != 0x54ecebda) goto continue_b27;
                                    if (v12 < 0) {
                                        rbp = 0;
                                        goto L_b3;
                                    }
                                    if ((v10->f0x8_8 & 1) == 0) {
                                        rbp = 1;
                                        goto L_b3;
                                    }
                                    return 1;
                                continue_b27:
                                    v10 = ((struct s_1400601e0_33 *)(((char *)((void *)v10)) + 16));
                                    v11 = v11 - 1;
                                } while (v11 != 0);
                                rbp = 0;
                            }
                        }
                    }
                }
            }
        }
    }
L_b3:
    v13 = sub_144e6ea40(v2);
    if (v13 == 0) {
        v14 = v2;
    } else {
        v15 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v13)));
        local_39 = 0;
        sub_14004d4a0(v15, 0x1dae2d5b, &local_39);
        if (local_39 != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v14 = v1->f0x9c_32;
    }
    v16 = (struct s_14559cb90_34 *)sub_144fa1860(v14);
    if (v16 != NULL && (((uint32_t)v16->f0xe50_64 & 2) | (uint64_t)((uint32_t)v16->f0xe40_64 & 0x8000)) != 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    return 0;
}
