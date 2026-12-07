#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/text/text_140f1a5a0.h"
#include "americas/src/sub_story/game/text/text_140f1a5c0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466abb60::vf28(uint64_t a2, uint64_t a3, uint128_t a4)
{
    float v1;
    struct s_140f1a0c0_35 *v2;
    uint32_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    v1 = this->f0x420_f32;
    if (v1 > 0.0f) {
        this->f0x420_f32 = v1 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    v2 = (struct s_140f1a0c0_35 *)this->f0x10_64;
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 5) > 1) {
        v3 = 1;
    } else if (sub_140f1a5c0(this) == 0) {
        v3 = 1;
    } else {
        sub_140f1a170(this, v2->f0x9c_32);
        sub_140f1a220(this, __noarg, __noarg, a4);
        v3 = 0;
    }
    return v3;
}

uint64_t sub_140f1a170(struct class_1466abb60 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_140f1a170_32 *v2;
    struct s_140f1a170_34 *v5;

    v1 = a1->f0x42c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a02ceb8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_140f1a170_32 *)sub_140955bc0(((struct s_1400016d0_33 *)(sub_144eb3750(a2))));
    if (v2 == NULL || *(uint32_u *)(((char *)((void *)v2)) + 0x2b58) != 1) {
        return (uint64_t)v2;
    }
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
    v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    a1->f0x42c_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    return v6;
}

void sub_140f1a220(struct class_1466abb60 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_140f1a220_32 *v1;
    uint32_t v2, v16, v18, v19;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v4, *v13;
    struct s_140f1a220_33 *v14, *v17;
    uint16_t v15;
    uint8_t v20, v21, v22, v23, v25;
    uint64_t v24;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[32];
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    if ((a1->f0x2e8_8 & 8) == 0) {
        v1 = (struct s_140f1a220_32 *)sub_140f1a5a0(a1);
        if (v1 != NULL) {
            if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                v2 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) goto L_b7;
            }
            local_918 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_918, &local_928);
            v3 = local_928;
            v4 = ((char *)((void *)a1)) + 1088;
            v5 = v_fsub32x4(*(uint128_t *)v4, v3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return;
            }
            *(uint128_t *)v4 = local_928;
            ((void (*)(FD_ANYARGS))sub_144de4b40)(v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3), __noarg, a4,   &v8);
            if (!(f32_max_x86(0.0f, as_f32((uint32_t)v8)) + 10.0f > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)))) {
                *(uint32_u *)&local_8c8[1552] = 0;
                *(uint128_u *)&local_8c8[1560] = 0;
                *(ptr_u *)&local_8c8[1576] = local_298;
                *(uint32_u *)&local_8c8[1568] = 6;
                *(uint64_u *)&local_298[48] = 128;
                *(uint32_u *)&local_298[568] = 0;
                sub_141cbd500(((struct s_14129fec0_0 *)(local_8c8)));
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v9);
                v10 = (uint32_t)v9;
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v_fadd32x4(v3, v_shuffle32x4(v11, 0, 4, 5, 2, 7));
                v13 = (void *)sub_144febb80(local_8c8);
                *(uint128_t *)local_8f8 = v12;
                local_8d8 = v11;
                *(uint128_t *)&local_8f8[16] = v_fadd32x4(v12, u128(0x42200000, 0x0));
                sub_1453159b0(v13, local_8f8, &local_8d8);
                *(uint64_u *)&local_8c8[1152] = 0x42a40;
                *(uint64_u *)&local_8c8[1136] = 4;
                v14 = (struct s_140f1a220_33 *)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
                if ((uint8_t)(uint64_t)v14 != 0) {
                    local_908 = local_928;
                    sub_145206a40(local_8f8, ((struct s_140025f40_2 *)(&local_908)), 1);
                    v15 = *(uint16_u *)local_8f8;
                    if (v15 != 0xffff && v15 < *(uint16_u *)&g_14a951d10) {
                        v14 = ((struct s_140f1a220_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v15 << 3))));
                        if (v14 != NULL && (v14->f0xbc_8 & 1) != 0) goto L_b30;
                    }
                    v14 = (struct s_140f1a220_33 *)sub_145238d70(v1->f0x9c_32);
                    if (v14 != NULL) {
                        v16 = v14->f0x64_32;
                        if (v16 != -1) {
                            if (v14->f0x68_32 != 0xffff) {
                                v17 = (struct s_140f1a220_33 *)sub_144f0eb80(v16, 0);
                                if (v17 == NULL) {
                                    v14 = v17;
                                } else {
                                    v18 = v14->f0x68_32;
                                    if (v18 >= v17->f0xc4_32) {
                                        v14 = v17;
                                    } else {
                                        v14 = ((struct s_140f1a220_33 *)(*(ptr_u *)(*(uint64_u *)(v17->f0x98_64 + 16) + ((v18 / 372) << 4))));
                                        if (v14 != NULL) {
                                            v14 = ((struct s_140f1a220_33 *)(((char *)((void *)v14)) + (uint64_t)(v18 % 372) * 44));
                                            v19 = *(uint32_u *)(((char *)((void *)v14)) + 24);
                                            if ((v19 & 0x42010000) != 0 || (*(uint8_t *)(((char *)((void *)v14)) + 38) & 2) != 0) goto L_b21;
                                            if (((v19 & 0x2000) | (*(uint32_u *)(((char *)((void *)v14)) + 8) & 0x80)) != 0 || (*(uint8_t *)(((char *)((void *)v14)) + 42) & 6) != 0 || (*(uint8_t *)(((char *)((void *)v14)) + 35) & 0x28) != 0) goto L_b21;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b30:
                    v20 = a1->f0x2d0_8;
                    if ((v20 & 8) != 0) goto L_b24;
                    v21 = v20 | 8;
                    a1->f0x2d0_8 = v21;
                    goto L_b24;
                }
            L_b21:
                v22 = a1->f0x2d0_8;
                if ((v22 & 8) != 0) {
                    v23 = v22 & 0xf7;
                    a1->f0x2d0_8 = v23;
                }
            L_b24:
                *(uint64_u *)&local_298[48] = 128;
                *(uint32_u *)&local_8c8[1572] = 0;
                v24 = *(uint64_u *)&local_8c8[1576];
                if ((uint64_t)local_298 != v24 && v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)&local_8c8[1568] = 6;
                *(uint64_u *)&local_8c8[1576] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
                return;
            }
        }
    }
L_b7:
    v25 = a1->f0x2d0_8;
    if ((v25 & 8) == 0) {
        return;
    }
    a1->f0x2d0_8 = v25 & 0xf7;
    return;
}
