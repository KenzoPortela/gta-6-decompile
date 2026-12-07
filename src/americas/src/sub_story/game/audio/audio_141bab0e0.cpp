#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab540.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_14589a770.h"
#include "americas/src/sub_story/game/text/text_14589a7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14589b100.h"

int32_t class_14653a4b0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141bab170(this);
                return 0;
            }
            if (a3 == 2) {
                this->vf31();
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14589b100(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14589a7c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14589aa20(this);
            return 0;
        }
        if (a2 != 2 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141bab170(struct class_14653a4b0 *a1)
{
    struct s_141bab170_33 *v1;
    struct s_141bab170_34 *v2;
    struct s_141bab170_35 *v3;
    uint32_t v4, v6, v8, v11, v17;
    uint64_t v5, v9, v14, v16, v19;
    float v7, v10, v23;
    struct s_141bab170_36 *v12;
    uint8_t v13;
    struct s_141bab170_37 *v15;
    struct s_141bab170_38 *v18;
    uint128_t v20, v22, v24, v25;
    bool v21;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                v1 = (struct s_141bab170_33 *)a1->f0x10_64;
                v2 = (struct s_141bab170_34 *)sub_144f200a0(a1->f0x148_32);
                v3 = (struct s_141bab170_35 *)sub_144e58940(v2->f0x9c_32);
                if (v3 == NULL) {
                    a1->f0x17c_32 = 0;
                    v4 = v1->f0x9c_32;
                    if ((uint8_t)sub_140b2f3d0(v4) == 0) {
                        v5 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                    }
                    v6 = v4;
                } else {
                    if ((uint8_t)sub_141bab4e0(v3->f0x9c_32, *(uint32_u *)&g_14a95085c) == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v7 = a1->f0x17c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                        a1->f0x17c_f32 = v7;
                        v8 = v1->f0x9c_32;
                        v9 = sub_140b2f3d0(v8);
                        v10 = v7;
                        v6 = v8;
                    } else {
                        a1->f0x17c_32 = 0;
                        v11 = v1->f0x9c_32;
                        v9 = sub_140b2f3d0(v11);
                        v10 = 0.0f;
                        v6 = v11;
                    }
                    if ((uint8_t)v9 == 0) {
                        if (v3->f0x30_8 == 2) {
                            if ((uint8_t)sub_144f1bda0(v3->f0x68_32) != 0) {
                                v5 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                            }
                            if ((uint8_t)sub_144f1bdb0(v3->f0x48_32) != 0) {
                                v5 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                            }
                            if (a1->f0x182_8 == 1) {
                                if (sub_140565290(v3->f0x9c_32, a1->f0x188_32) == 0) {
                                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                    return;
                                }
                            }
                        }
                        v12 = (struct s_141bab170_36 *)sub_144e58980(v2->f0x9c_32);
                        if (v12 != NULL) {
                            v13 = 1;
                            v14 = sub_141bab540(a1, v12, 1, 0);
                            v15 = (struct s_141bab170_37 *)sub_144eb3780(v12->f0x9c_32);
                            if (v15 != NULL) {
                                v16 = sub_14092e5c0(v15->f0x8_64, (uint32_t)v14);
                                v13 = (uint8_t)v16 ^ 1;
                            }
                            v17 = v1->f0x9c_32;
                            v18 = (struct s_141bab170_38 *)sub_144da10f0(v17);
                            if (v13 != 0 || (*(uint32_u *)(v18->f0x580_64 + 196) & 0x20) != 0) {
                                v5 = 0;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                            }
                            v10 = a1->f0x17c_f32;
                            v6 = v17;
                        }
                        if (v10 > *(float_u *)&g_1492dc5b4) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                            v6 = v1->f0x9c_32;
                        }
                    }
                }
                v19 = sub_14526f780(v6);
                if (v19 == 0) {
                    return;
                }
                local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_78, &local_58);
                local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v20 = v_fsub32x4(local_68, local_58);
                v21 = a1->f0x18c_32 != 0;
                v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v23 = *(float_u *)(g_1492dc5b8 + ((uint64_t)v21 << 2));
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = (uint128_t)as_u32(v23 * v23);
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(((void * (*)(FD_ANYARGS))sub_145451dc0)(v19, 152), ((char *)((void *)a1)) + 396, 0, 0); return;
                }
                if (v21) {
                    return;
                }
                sub_14109b1c0(((struct s_140876f40_0 *)(((void * (*)(FD_ANYARGS))sub_145451dc0)(v19, 152))), 35, ((char *)((void *)a1)) + 396, 0, 5);
                return;
            }
        }
    }
    if (a1->f0x182_8 == 1) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v5 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}
