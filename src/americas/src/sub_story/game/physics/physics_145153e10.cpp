#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145153e10.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_14027f340.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/audio/audio_14185a8c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

uint64_t class_1465fe2e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145153e10_32 *v1;
    uint64_t v2, v6, v18, v19, v20, v21, v22;
    uint32_t v3, v16;
    struct s_145153e10_33 *v4;
    void *v5, *v7, *v15;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v24;
    int32_t v17;
    float v23, v25, v26;
    uint32_t local_14;

    v1 = (struct s_145153e10_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_14 = 0;
    v3 = v1->f0x9c_32;
    if (this->f0x2e_8 != 0) {
        v4 = (struct s_145153e10_33 *)sub_144d9fa60(v3);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x30_64;
            if (v5 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v7 = ((char *)(v5)) + v6;
            v8 = *(uint8_t *)(((char *)(v7)) + 24);
            if (v8 == 30) {
                v9 = *(uint8_t *)(((char *)(v7)) + 25);
                if (v9 != 30) {
                    v10 = v9;
                } else {
                    v11 = *(uint8_t *)(((char *)(v7)) + 26);
                    if (v11 != 30) {
                        v10 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v7)) + 27);
                        if (v12 != 30) {
                            v10 = v12;
                        } else {
                            v13 = *(uint8_t *)(((char *)(v7)) + 28);
                            if (v13 != 30) {
                                v10 = v13;
                            } else {
                                v14 = *(uint8_t *)(((char *)(v7)) + 29);
                                if (v14 == 30) {
                                    v2 = 0;
                                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                                }
                                v10 = v14;
                            }
                        }
                    }
                }
            } else {
                v10 = v8;
            }
            v15 = *(ptr_u *)(((char *)(v5)) + ((uint64_t)v10 << 3) + 160);
            if (v15 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (struct s_145153e10_33 *)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v15)) + 168)), ((uint64_t)this->f0x28_32 << 32) | this->f0x10_32, &local_14);
            if ((uint8_t)(uint64_t)v4 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    } else {
        v4 = (struct s_145153e10_33 *)sub_144e6ea40(v3);
        if (v4 != NULL) {
            v4 = (struct s_145153e10_33 *)sub_144e6e9f0(v4);
            v16 = this->f0x10_32;
            v17 = this->f0x28_32;
            if (v17 > 918680078) {
                if (v17 < 1176408751) {
                    if (v17 == 918680079) {
                        v18 = v16;
                        v4 = (struct s_145153e10_33 *)sub_14027f120(((struct s_14004d4a0_0 *)(v4)), v18, &local_14);
                        goto L_b32;
                    }
                    if (v17 != 1166234150) goto L_b33;
                    v4 = (struct s_145153e10_33 *)sub_14027f340(((struct s_14004d4a0_0 *)(v4)), v16, &local_14);
                    goto L_b32;
                }
                if (v17 == 1176408751) {
                    v19 = (uint64_t)v16 | 0x100000000;
                    v4 = (struct s_145153e10_33 *)sub_14027f120(((struct s_14004d4a0_0 *)(v4)), v19, &local_14);
                    goto L_b32;
                }
                if (v17 == 1558773785) {
                    v20 = 0x700000000;
                } else {
                    if (v17 != 2005278622) goto L_b33;
                    v20 = 0x600000000;
                }
            } else {
                if (v17 >= -610786702) {
                    if (v17 == -610786702) {
                        v4 = (struct s_145153e10_33 *)sub_14027f460(v16, &local_14);
                        goto L_b32;
                    }
                    if (v17 == -550238283) {
                        v4 = (struct s_145153e10_33 *)sub_14027f340(((struct s_14004d4a0_0 *)(v4)), v16, &local_14);
                        goto L_b32;
                    }
                    if (v17 != -408367631) goto L_b33;
                    v21 = (uint64_t)v16 | 0x200000000;
                    v4 = (struct s_145153e10_33 *)sub_14027f120(((struct s_14004d4a0_0 *)(v4)), v21, &local_14);
                    goto L_b32;
                }
                if (v17 == -1076818914) {
                    v20 = 0x500000000;
                } else {
                    if (v17 != -848833399) goto L_b33;
                    v20 = 0x300000000;
                }
            }
            v22 = v16 | v20;
            v4 = (struct s_145153e10_33 *)sub_14027f120(((struct s_14004d4a0_0 *)(v4)), v22, &local_14);
        L_b32:
            if ((uint8_t)(uint64_t)v4 == 0) {
            L_b33:
                if (this->f0x2c_8 != 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            if (this->f0x2d_8 == 1) {
                local_14 = as_u32(as_f32(local_14) / (v1->f0x5c_f32 + 1.0f));
            }
        }
    }
    if (this->f0x26_8 == 1) {
        v23 = as_f32(local_14);
        local_14 = as_u32(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23));
    }
    v24 = this->f0x25_8;
    if (this->f0x24_8 == 1) {
        v25 = as_f32(local_14);
        v26 = this->f0x1c_f32;
        if (v24 == 0) {
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v25 >= v26);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v25)) & v_fcmp_ole32x4((uint128_t)as_u32(v25), (uint128_t)this->f0x20_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v24 != 0) {
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(this->f0x20_f32 >= as_f32(local_14));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
