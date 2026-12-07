#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d26940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146415300::vf21()
{
    struct s_144ecf9d0_16 *v1;
    uint64_t v2, v5, v9;
    struct s_140d26940_32 *v3;
    bool v4;
    void *v6;
    uint32_t v7, v8, v16;
    struct s_140d26940_34 *v10;
    struct s_140d26940_37 *v11;
    struct s_140d26940_38 *v12;
    struct s_140e5d3b0_0 *v13;
    uint128_t v14;
    struct s_140d26940_33 *v15;
    struct s_140d26940_35 *v17;
    struct s_140d26940_36 *v18;
    uint128_t local_58;
    uint32_t local_48;

    v1 = (struct s_144ecf9d0_16 *)sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v2 = this->f0x2f0_64;
    v3 = (struct s_140d26940_32 *)this->f0x10_64;
    v4 = v2 != 0;
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v4;
    if (v4) {
        v5 = (uint32_t)v5;
        v6 = (void *)sub_144da10f0(v3->f0x9c_32);
        if (v6 != NULL) {
            sub_14199f2d0(v6, 2);
        }
    }
    v7 = this->f0xd0_32;
    v8 = (int32_t)(v7 << 7) >> 25;
    if (v8 != 7) {
        if (v8 - 3 > 1) {
            if (v8 == 8) {
                v9 = 0;
                goto L_b19;
            }
            if (v8 != 10) {
                v9 = 0;
                goto L_b6;
            }
            v9 = 0;
            goto L_b19;
        }
        if ((v7 & 0x1fc0000) != 0xc0000) {
            v9 = 0;
        } else {
            v10 = (struct s_140d26940_34 *)sub_1401d6090(((struct class_146413570 *)(this)));
            if (v10 == NULL) {
                v9 = 0;
            } else if ((v10->f0x3d7_8 & 8) != 0) {
                v11 = (struct s_140d26940_37 *)sub_144e371c0(v3->f0x9c_32);
                if (v11 == NULL) {
                    v9 = 1;
                } else if (!(v11->f0x54_f32 > 1.25f)) {
                    v9 = 1;
                } else {
                    v12 = (struct s_140d26940_38 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
                    if (v12 == NULL) {
                        v9 = 1;
                    } else {
                        v13 = (struct s_140e5d3b0_0 *)v12->f0x11e8_64;
                        if (v13 == NULL) {
                            v9 = 1;
                        } else {
                            v14 = *(uint32_u *)&g_14a94f9a4;
                            local_58 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                            sub_140e5d3b0(v13, &local_48, 0, &local_58);
                            if (!(5.0f > as_f32(local_48))) {
                                v9 = 1;
                            } else {
                                v11->f0x62_8 = 1;
                                v9 = 1;
                            }
                        }
                    }
                }
            } else {
                v9 = 0;
            }
        }
        if ((this->f0x2b0_8 & 8) != 0) {
            if (this->f0x2d8_32 == 0) {
                this->sub_1411e5d80(v3, 0.0);
                v9 = this->f0x2d8_32 == 0;
                this->f0x2b0_32 = (this->f0x2b0_32 & 0xfffffff7) + (v9 << 3);
                if (v2 == 0) {
                    sub_144ecf9b0();
                    return v9;
                }
                goto L_b19;
            }
        }
    } else {
        v9 = 0;
    }
    v5 = this->sub_140d26bb0(1);
    if (this->f0x2d8_32 == 0) {
        if ((this->f0x2b2_8 & 0x10) == 0) {
            v15 = (struct s_140d26940_33 *)this->f0x2c0_64;
            if (v15 == NULL) {
                v9 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v16 = (v15->f0x968_8 & 1) != 0 ? (uint32_t)(uint8_t)v9 : 1;
                if ((uint8_t)v16 == 0) {
                    v17 = (struct s_140d26940_35 *)sub_1401d6090(((struct class_146413570 *)(this)));
                    if (v17 != NULL) {
                        v9 = (v17->f0x3d8_8 & 1) == 0 ? v16 : 1;
                        if ((uint8_t)v5 != 0) goto L_b19;
                        sub_144ecf9b0();
                        return v9;
                    }
                    v5 = (uint32_t)v5;
                    v9 = v16;
                } else {
                    v9 = v16;
                }
            }
        }
    }
L_b6:
    if ((uint8_t)v5 == 0) {
        sub_144ecf9b0();
        return v9;
    }
L_b19:
    v18 = (struct s_140d26940_36 *)sub_144e371c0(v3->f0x9c_32);
    v9 = (v9 & 0xffffffffffffff00) | 1;
    if (v18 == NULL) {
        sub_144ecf9b0();
        return v9;
    }
    (void)(atomic_xchg8((uint64_t)&v18->f0x62_8, 1));
    sub_144ecf9b0();
    return v9;
}

int8_t class_146415300::sub_140d26bb0(uint8_t a2)
{
    uint128_t xmm7;
    struct s_140d26bb0_32 *v1;
    struct s_140d26bb0_37 *v2;
    struct s_140d26bb0_33 *v3;
    uint32_t v4;
    struct s_140d26bb0_34 *v5;
    struct s_140d26bb0_35 *v6;
    struct s_140e5d3b0_0 *v7;
    float v8, v15, v16;
    struct s_140d26bb0_36 *v9;
    int32_t v10;
    uint128_t v11, v12, v13, v14, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140d26bb0_32 *)this->f0x2c0_64;
    if (v1 != NULL) {
        if ((v1->f0x968_8 & 1) != 0) {
            v2 = (struct s_140d26bb0_37 *)sub_1401d6090(((struct class_146413570 *)(this)));
            if (v2 == NULL || (v2->f0x3d8_8 & 1) == 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_140d26bb0_33 *)this->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_140d26bb0_34 *)sub_144e371c0(v4);
    v6 = (struct s_140d26bb0_35 *)sub_144dd79f0(v4);
    v7 = (struct s_140e5d3b0_0 *)v6->f0x11e8_64;
    if (a2 == 0) {
        if (v7 == NULL) {
            v8 = as_f32((uint32_t)xmm7);
        } else {
            v8 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)v7)) + 0x2810));
        }
    } else {
        if (v5 != NULL) {
            if (0.5f > v5->f0x54_f32) {
                return 0;
            }
        }
        if ((uint32_t)sub_144dc06c0(this->f0x3a8_32) < 500) {
            return 0;
        }
        this->f0x3a8_32 = *(uint32_u *)&g_14abbef40;
        v9 = (struct s_140d26bb0_36 *)v6->f0x13b0_64;
        if (v9 == NULL) {
            return 0;
        }
        v10 = v9->f0x14_32;
        if (v10 < 1) {
            return 0;
        }
        local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v11 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)v9)) + ((uint64_t)(uint32_t)(v10 - 1) << 6) + 32));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = *(float_u *)&g_14a94f9a4;
        v16 = v15 * v15;
        if (v7 == NULL || as_f32((uint32_t)v14) > v16) {
            v8 = as_f32((uint32_t)xmm7);
        } else {
            local_a8 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
            sub_140e5d3b0(v7, &local_88, 0, &local_a8);
            v8 = as_f32((uint32_t)local_88);
        }
        if (as_f32((uint32_t)v14) > v16) {
            return 0;
        }
    }
    if (!(*(float_u *)&g_14a94f9a4 > v8)) {
        return 0;
    }
    v17 = this->vt->vf150(this);
    if (!(as_f32((uint32_t)v17) > v8) || !(this->f0x39c_f32 > as_f32((uint32_t)v17))) {
        return 0;
    }
    return 1;
}
