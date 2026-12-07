#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14198cf10.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/task/ai_143c3e240.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_146684de0::vf45()
{
    struct s_141611f40_32 *v1;
    void *v2, *v7, *v9, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v8, v10;

    this->sub_141612000(((struct class_1463cd830 *)(this->f0x48_64)), 0);
    v1 = (struct s_141611f40_32 *)this->f0x48_64;
    v2 = (void *)v1->f0xb98_64;
    v3 = v1->f0xb94_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v2)) + v6;
            if (*(uint64_u *)v7 == (uint64_t)this) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return (uint64_t)v2;
            }
        }
        if (v5 != v6) {
            v8 = v6 + 8;
            do {
                v9 = *(ptr_u *)(((char *)(v2)) + v8);
                if (v9 != this) {
                    *(ptr_u *)v7 = v9;
                    v7 = ((char *)(v7)) + 8;
                }
                v8 = v8 + 8;
            } while (v4 != v8);
        }
    } else {
        v7 = v2;
    }
    v10 = (uint64_t)v3 << 3;
    v11 = ((char *)(v2)) + v10;
    if (v7 != v11) {
        v2 = (void *)memmove(v7, v11, v10 + v1->f0xb98_64 - (uint64_t)v11);
        v1->f0xb94_32 = v1->f0xb94_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v7) >> 3);
    }
    return (uint64_t)v2;
}

void class_146684de0::sub_141612000(struct class_1463cd830 *a2, uint8_t a3)
{
    struct s_141612000_33 *v1;
    struct s_144d9f880_0 *v2;
    uint32_t v3;
    struct s_141612000_34 *v4;
    uint64_t local_20;

    if (this->f0x10e_8 != 1) {
        if (this->f0x10f_8 == 1) {
            sub_141422510(((struct s_140049600_0 *)(this)), this->f0x110_32, a2);
        }
    } else {
        this->sub_1416120e0(a2);
    }
    if (a3 != 0 || this->f0x10f_8 != 1) {
        this->f0x10e_16 = 0;
        return;
    }
    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 72)));
    if (v1 == NULL) {
        this->f0x10e_16 = 0;
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dea7d0))) == 0) {
        this->f0x10e_16 = 0;
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 72) + 16);
    if (v3 != 0) {
        sub_140240750(a2, &local_20, v3, 1, 0);
        v4 = (struct s_141612000_34 *)local_20;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) {
                sub_141191450(((struct s_141191450_0 *)(v4)), this);
            }
        }
    }
    this->f0x10e_16 = 0;
    return;
}

void class_146684de0::sub_1416120e0(struct class_1463cd830 *a2)
{
    struct s_1416120e0_33 *v1, *v3, *v6, *v13;
    uint64_t v2, v5, v10, v12, v17, v18;
    uint32_t v4, v7, v14;
    struct s_1416120e0_36 *v8;
    struct s_1416120e0_37 *v9;
    struct s_1404b8950_0 *v11;
    struct s_1416120e0_34 *v15;
    struct s_1416120e0_35 *v16;
    void *v19, *v27;
    uint8_t v20, v21, v22, v23, v24, v25, v26;
    uint64_t local_20;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 72)));
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 72)));
    if (v2 == *(uint64_u *)&g_146dea750) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        v6 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 72)));
        if (v5 == *(uint64_u *)&g_146dea858) {
            if (v6->f0x18_32 == 0) {
                return;
            }
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                return;
            }
            sub_140240750(a2, &local_20, v7, 1, 0);
            v8 = (struct s_1416120e0_36 *)local_20;
            if (v8 == NULL) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                v9 = (struct s_1416120e0_37 *)sub_1450fb340(v8->f0x110_32);
                if (v9 != NULL) {
                    v10 = sub_144e6ea40(v9->f0x9c_32);
                    if (v10 != 0) {
                        v11 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v10)));
                        sub_143c3e240(v11, v6->f0x1c_32, v6->f0x18_32, this->f0x110_32, 0);
                    }
                }
            }
        } else {
            v12 = VCALL(v6, 1)(v6);
            if (v12 != *(uint64_u *)&g_146dea8d8) {
                return;
            }
            v13 = ((struct s_1402471c0_33 *)(*(ptr_u *)(this->f0x8_64 + 72)));
            if (v13->f0x18_32 == 0) {
                return;
            }
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                return;
            }
            sub_140240750(a2, &local_20, v14, 1, 0);
            v15 = (struct s_1416120e0_34 *)local_20;
            if (v15 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 17))(v15)   == 0) {
                return;
            }
            v16 = (struct s_1416120e0_35 *)sub_144dd0bd0(v15->f0x110_32);
            if (v16 == NULL) {
                return;
            }
            v17 = sub_144d9fa40(v16->f0x9c_32);
            if (v17 == 0) {
                return;
            }
            v18 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v19 = (void *)(v17 + v18);
            v20 = *(uint8_t *)(((char *)(v19)) + 24);
            if (v20 != 30) {
                v21 = v20;
            } else {
                v22 = *(uint8_t *)(((char *)(v19)) + 25);
                if (v22 != 30) {
                    v21 = v22;
                } else {
                    v23 = *(uint8_t *)(((char *)(v19)) + 26);
                    if (v23 != 30) {
                        v21 = v23;
                    } else {
                        v24 = *(uint8_t *)(((char *)(v19)) + 27);
                        if (v24 != 30) {
                            v21 = v24;
                        } else {
                            v25 = *(uint8_t *)(((char *)(v19)) + 28);
                            if (v25 != 30) {
                                v21 = v25;
                            } else {
                                v26 = *(uint8_t *)(((char *)(v19)) + 29);
                                if (v26 == 30) {
                                    return;
                                }
                                v21 = v26;
                            }
                        }
                    }
                }
            }
            v27 = *(ptr_u *)(v17 + ((uint64_t)v21 << 3) + 160);
            if (v27 != NULL) {
                sub_14198cf10(((struct s_1400716e0_0 *)(((char *)(v27)) + 168)), v13->f0x18_64, 2);
            }
        }
    }
    return;
}
