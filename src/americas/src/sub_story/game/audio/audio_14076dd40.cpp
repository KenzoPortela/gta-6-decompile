#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eccc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_14082bfe0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b7bf0.h"

void class_1463cd2d0::vf17(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v12, v13, v17, v31;
    struct s_1451b12d0_0 *v2;
    uint64_t v3, v14, v25, v29;
    float v5, v23, v34, v36, v37, v39, v40, v44, v47, v48, v50, v51;
    struct s_14076dd40_33 *v6;
    uint8_t v7, v18, v19;
    int32_t v8, v9, v28;
    void *v10, *v20, *v21, *v24, *v32, *v41, *v42, *v52;
    int64_t v11, v33, v43;
    struct s_14076dd40_34 *v15;
    uint16_t v16;
    uint128_t v22, v30, v35, v38, v46, v49;
    struct s_14076dd40_35 *v26;
    struct s_14076dd40_36 *v27;
    struct s_1451afd90_0 *v45;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[4];
    uint8_t local_7c[4];

    if (this->f0x15f0_32 == 0) {
        return;
    }
    if (this->f0x1640_32 == 1) {
        return;
    }
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    sub_14082bfe0(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2, local_7c, local_80);
    v1 = a2->f0x9c_32;
    local_98 = sub_144e24670(v1);
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
    local_90 = ((uint64_t)(sub_1451b1310(((struct s_1451b1310_0 *)(v2)))));
    v3 = sub_1451b12d0(v2);
    v4 = this->f0x1640_32;
    local_88 = v3;
    local_9c = v4;
    v5 = *(float_u *)(sub_144e24670(v1) + 4260);
    v6 = (struct s_14076dd40_33 *)sub_144fe39f0(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_144eb7510(((struct class_146628a10 *)(v6->f0x78_64)), 527) != 0;
    }
    if (local_9c != 0) {
        v5 = *(float_u *)(((char *)(sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v1) + 120)))))) + 468);
    }
    v8 = this->f0x15f0_32;
    if (v8 < 1) {
        v9 = v8;
    } else {
        v10 = ((char *)((void *)this)) + 116;
        v11 = 0;
        v9 = v8;
        do {
            if (local_9c == 0) {
                *(uint32_u *)(((char *)(v10)) - 8) = 0x7f7fffff;
            }
            v12 = *(uint32_u *)(((char *)(v10)) - 4);
            *(uint32_u *)v10 = v12;
            v13 = *(uint32_u *)(((char *)(v10)) - 12);
            v14 = (uint64_t)v13 & 0xffff;
            if (v14 != 0xffff && (uint32_t)v14 <= 4799) {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v14 << 3) + 3120)));
                if (v15 != NULL) {
                    v16 = v15->f0x8_16;
                    v17 = v13 >> 16;
                    v18 = v16 != 0;
                    v19 = v15->f0x48_16 != 0;
                    if (v17 < v16) {
                        if ((v18 | v19) != 0) {
                            v20 = (void *)v15->f0x0_64;
                            if (v20 != NULL) {
                                v21 = ((char *)(v20)) + (uint64_t)v17 * 52;
                                ((uint128_t (*)(FD_ANYARGS))sub_1451b7bf0)(a2, insert128((uint128_t)v12, *(uint16_u *)(((char *)(v21)) + 36), 0, 16), *(uint8_t *)(((char *)(v21)) + 43), 0,   &v22);
                                if (*(int8_t *)(((char *)(v21)) + 16) < 0) {
                                    v23 = v5;
                                } else {
                                    v23 = as_f32((uint32_t)v22);
                                }
                                if (v7 == 0) {
                                    v23 = as_f32((uint32_t)v22);
                                }
                                if ((*(uint32_u *)(((char *)(v21)) + 12) >> 17) & 1) {
                                    v23 = 31.2928f;
                                }
                                *(float_u *)(((char *)(v10)) - 8) = v23;
                                v9 = this->f0x15f0_32;
                                goto continue_b22;
                            }
                        }
                    }
                }
            }
            v24 = ((char *)(v10)) - 8;
            *(float_u *)v24 = f32_min_x86(*(float_u *)v24, v5);
        continue_b22:
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 160;
        } while (v11 < v9);
    }
    if (this->f0x1617_8 != 0) {
        *(uint32_u *)(((char *)((void *)this)) + (int64_t)(v9 - 1) * 160 + 108) = 0;
    }
    v25 = sub_14515d8c0(a2);
    v26 = (struct s_14076dd40_35 *)local_98;
    v27 = (struct s_14076dd40_36 *)local_90;
    if (this->f0x1615_8 != 1) {
        return;
    }
    v28 = this->f0x15f0_32;
    if (v28 < 2) {
        return;
    }
    if (this->f0x1617_8 != 1) {
        v29 = (uint32_t)(v28 - 2);
        v30 = *(uint32_u *)(((char *)((void *)this)) + v29 * 160 + 108);
    } else {
        v30 = 0;
        v29 = (uint32_t)(v28 - 2);
    }
    v31 = local_9c;
    *(uint32_u *)(((char *)((void *)this)) + (uint64_t)(uint32_t)(v28 - 1) * 160 + 108) = v30;
    if (v31 != 0) {
        v32 = ((char *)((void *)this)) + v29 * 160 + 108;
        v33 = v29 + 1;
        for (;;) {
            v34 = *(float_u *)v32;
            if (!(v34 > as_f32((uint32_t)v30))) {
                v30 = (uint128_t)as_u32(v34);
                goto continue_b48;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(local_88, v34, v30, (uint8_t)v25,   &v35);
            if (2000.0f >= as_f32((uint32_t)v35)) {
                v36 = *(float_u *)(local_98 + 3280);
                v37 = *(float_u *)(((char *)(v32)) + 52);
                if (as_f32((uint32_t)v35) / v36 > v37) {
                    v38 = sub_1451afd90(((struct s_1451afd90_0 *)(local_88)), v30, v37 * v36, (uint8_t)v25);
                    v39 = f32_min_x86(as_f32((uint32_t)v38), v34);
                    v30 = insert128(v38, as_u32(v39), 0, 32);
                    *(float_u *)v32 = v39;
                    v40 = *(float_u *)(((char *)(v32)) + 4);
                    if (v40 != 3.4028235e38f) {
                        v41 = ((char *)(v32)) + 8;
                        *(float_u *)v41 = f32_min_x86(*(float_u *)v41, as_f32((uint32_t)v38));
                    }
                } else {
                    v30 = *(uint32_u *)v32;
                }
            }
        continue_b48:
            if (v33 > 1) {
                v32 = ((char *)(v32)) - 160;
                v33 = v33 - 1;
            } else {
                break;
            }
        }
    } else {
        v42 = ((char *)((void *)this)) + v29 * 160 + 108;
        v43 = v29 + 1;
        for (;;) {
            v44 = *(float_u *)v42;
            if (!(v44 > as_f32((uint32_t)v30))) {
                v30 = (uint128_t)as_u32(v44);
                goto continue_b32;
            }
            v45 = (struct s_1451afd90_0 *)sub_1402eccc0(v27->f0x0_32, ((void *)(v27->f0x8_64)), *(uint32_u *)(((char *)(v42)) + 60));
            ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v45, v44, v30, (uint8_t)v25,   &v46);
            if (2000.0f >= as_f32((uint32_t)v46)) {
                v47 = v26->f0xcd0_f32;
                v48 = *(float_u *)(((char *)(v42)) + 52);
                if (as_f32((uint32_t)v46) / v47 > v48) {
                    v49 = sub_1451afd90(v45, v30, v48 * v47, (uint8_t)v25);
                    v50 = f32_min_x86(as_f32((uint32_t)v49), v44);
                    v30 = insert128(v49, as_u32(v50), 0, 32);
                    *(float_u *)v42 = v50;
                    v51 = *(float_u *)(((char *)(v42)) + 4);
                    if (v51 != 3.4028235e38f) {
                        v52 = ((char *)(v42)) + 8;
                        *(float_u *)v52 = f32_min_x86(*(float_u *)v52, as_f32((uint32_t)v49));
                    }
                    v27 = (struct s_14076dd40_36 *)local_90;
                    v26 = (struct s_14076dd40_35 *)local_98;
                } else {
                    v30 = *(uint32_u *)v42;
                }
            }
        continue_b32:
            if (v43 > 1) {
                v42 = ((char *)(v42)) - 160;
                v43 = v43 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
