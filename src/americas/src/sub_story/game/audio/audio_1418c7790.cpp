#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c7790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140263e90.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140fcc1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/audio/audio_14154edc0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_143bb5b10.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144668650.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

int32_t class_14665cbc0::vf21()
{
    uint64_t rbx;
    struct s_1418c7790_32 *v1;
    bool v2;
    uint64_t v3, v6, v11, v12, v13, v17, v19, v21, v24, v25, v26, v27;
    uint32_t v4, v14, v15;
    void *v5;
    struct s_14154c5b0_0 *v7;
    struct class_14665a300 *v8;
    struct s_142d8d1d0_0 *v9;
    struct class_14665a300 *v10;
    struct s_1418c7790_34 *v16;
    int32_t v18, v20, v23;
    struct s_1418c7790_33 *v22;
    uint8_t local_6b8[32];
    uint8_t local_698[280];
    uint8_t local_568[176];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1418c7790_32 *)this->f0x10_64;
    v2 = (this->f0xd0_32 & 0x1fc0000) == 0xc0000;
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v2;
    if (v2) {
        if ((uint8_t)sub_1417de650(v1, this->f0x130_64) != 0) {
            *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
        }
        v4 = v1->f0x9c_32;
        v5 = (void *)sub_144d9fa40(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_1418c7bc0(v4) == 0) {
                if ((uint8_t)sub_1402ea870(v5, 0x95955f82) == 0) {
                    if ((uint8_t)sub_1402ea870(v5, 0x47d3ac99) == 0) goto L_b18;
                }
                v6 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
                if (v6 != 0) {
                    v7 = (struct s_14154c5b0_0 *)sub_144f59270(((void *)(v6)));
                    sub_14154c5a0(local_568);
                    if (sub_14154c5b0(v7, *(uint32_u *)local_568) == 0) {
                        sub_1416d5420(((void *)(v6)), 1, 1, 0);
                        v8 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
                        ((struct class_146209880 *)((struct class_146209880 *)local_568))->ctor();
                        *(ptr_u *)local_568 = (void *)&g_146714550;
                        *(uint32_u *)&local_568[16] = 344;
                        *(uint16_u *)&local_568[160] = 0;
                        *(ptr_u *)&local_568[168] = v8;
                        v9 = (struct s_142d8d1d0_0 *)sub_144f59270(((void *)(v6)));
                        sub_14154c5a0(local_698);
                        sub_142d8d1d0(v9, *(uint32_u *)local_698, local_568);
                        v10 = ((struct class_14665a300 *)(*(ptr_u *)&local_568[168]));
                        if (v10 == NULL) {
                            ((struct class_146209880 *)((struct class_146209880 *)local_568))->dtor();
                        } else {
                            v10->vt->vf0(v10, 1);
                            ((struct class_146209880 *)((struct class_146209880 *)local_568))->dtor();
                        }
                    }
                }
            } else if ((uint8_t)sub_1402ea870(v5, 0xc38bdab2) != 0) {
                sub_144668650(this);
            } else if ((uint8_t)sub_1402ea870(v5, 0x5bd0f385) != 0) {
                sub_144668650(this);
            } else if ((uint8_t)sub_1402ea870(v5, 0x5c5b897f) != 0) {
                sub_144668650(this);
            }
        L_b18:
            if ((this->f0x25c_8 & 1) != 0) {
                if ((uint8_t)sub_1402ea870(v5, 0xf51c7c78) != 0) {
                    sub_1414fd2d0(v1, sub_140fcc1a0(*(uint32_u *)(this->f0x10_64 + 156)));
                }
            }
            if ((uint8_t)sub_1402ea870(v5, 0x6b9e7557) != 0) {
                v11 = *(uint64_u *)&g_146df5b88;
                v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                *(uint64_u *)&g_146df5b88 = v12;
                this->f0x160_32 = f32_to_i32_trunc((float)*(int32_u *)&g_149e3f64c * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff)) + *(uint32_u *)&g_14abbef40;
            }
        }
        if (sub_144dd7510(v1->f0x9c_32) != 0) {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_568)), ((struct s_1400016d0_33 *)(v1)));
            v13 = *(uint64_u *)local_568;
            if (v13 != 0) {
                sub_14154edc0(v13, ((struct s_1404610f0_1 *)(local_698)), ((void *)(*(uint64_u *)&g_14ab56e38)));
                v14 = *(uint32_u *)&local_698[272];
                v15 = *(uint32_u *)&local_698[276];
                sub_1451f5440(((struct s_1404610f0_1 *)(local_698)));
                if (v14 != 0 && v15 != 0) {
                    v16 = (struct s_1418c7790_34 *)sub_144ef6280(v1->f0x9c_32);
                    if (v16 != NULL) {
                        v16->f0x12_8 = v16->f0x12_8 | 0x20;
                        v17 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
                        (void)(atomic_xchg8(v17, 1));
                    }
                }
            }
        }
    }
    if ((this->f0x131_8 & 1) != 0) {
        sub_144ecf9b0();
        return v3;
    }
    v18 = this->f0x68_32;
    if (v18 < 1) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v3;
    }
    v19 = (int64_t)v18 + 1;
    v20 = 0;
    do {
        v21 = *(uint64_u *)(((char *)((void *)this)) + (v19 << 3) + 16);
        if (v21 != 0) {
            *(uint64_u *)(local_6b8 + ((int64_t)v20 << 3) + 336) = v21;
            v20 = v20 + 1;
        }
        v19 = v19 - 1;
    } while (v19 > 1);
    if (v20 == 0) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v3;
    }
    for (;;) {
        v22 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_6b8 + ((int64_t)v20 << 3) + 328)));
        if ((v22->f0xd0_32 & 0x7ff) == 101) break;
        v23 = v22->f0x68_32;
        v20 = v20 - 1;
        if (v23 <= 0) goto continue_b28;
        v24 = (int64_t)v23 + 1;
        for (;;) {
            v25 = *(uint64_u *)(((char *)((void *)v22)) + (v24 << 3) + 16);
            if (v25 != 0) {
                *(uint64_u *)(local_6b8 + ((int64_t)v20 << 3) + 336) = v25;
                v20 = v20 + 1;
            }
            v24 = v24 - 1;
            if (v24 < 2) break;
        }
    continue_b28:
        if (v20 == 0) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    v26 = sub_1418c7be0(((struct s_1418c7be0_0 *)(((char *)((void *)this)) + 544)), ((struct s_1400016d0_33 *)(v1)));
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v26 == 0) {
        sub_144ecf9b0();
        return v3;
    }
    v27 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
    (void)(atomic_xchg8(v27, 1));
    v3 = (v3 & 0xffffffffffffff00) | 1;
    sub_144ecf9b0();
    return v3;
}

int8_t sub_1418c7bc0(uint32_t a1)
{
    bool v1;

    v1 = sub_144e58980(a1) != 0;
    return v1;
}

int32_t sub_1418c7be0(struct s_1418c7be0_0 *a1, struct s_1418c7be0_1 *a2)
{
    struct s_145001f10_0 *v1;

    if ((uint32_t)sub_140263e90(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1417de460(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_143bb5c30(a2->f0x9c_32) == 0) {
            return 0;
        }
    } else if ((a1->f0x0_8 & 4) == 0) {
        if ((uint8_t)sub_1418c7c90(a2) != 0) {
            return 0;
        }
    }
    if (sub_140380320(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143bb5c60(((struct s_143bb5b10_0 *)(a1)), a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d48ad0(a2->f0x9c_32) == 0) {
        v1 = (struct s_145001f10_0 *)sub_144e63d10(a2->f0x9c_32);
        if (v1 != NULL) {
            if (sub_145001f10(v1, 0, 1) != 0) {
                return 0;
            }
            a2 = NULL;
        }
        return ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((a1->f0x0_8 & 8) == 0);
    }
    return 0;
}

int32_t sub_1418c7c90(void *a1)
{
    struct s_1418c7c90_32 *v1;
    uint32_t v2, v3, v6, v8, v12;
    uint128_t v4, v9, v10, v11;
    void *v5;
    struct s_1418c7c90_33 *v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    sub_144f92f10(((struct s_140d885d0_0 *)(local_88)), a1);
    v1 = (struct s_1418c7c90_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_88)));
    if (v1 == NULL) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_88)));
        return v2;
    }
    local_78 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_78, &local_98);
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_88)));
        return v2;
    }
    v4 = local_98;
    v5 = (void *)v1->f0x10_64;
    v6 = 0;
    do {
        v7 = (struct s_1418c7c90_33 *)sub_144f92f40(v3, v5, v6);
        if (v7 == NULL) goto continue_b10;
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v8) != 0) goto continue_b10;
        if ((uint8_t)sub_144eb1320(v8) != 0) goto continue_b10;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612)) == 0) goto continue_b10;
        local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v9 = v_fsub32x4(local_a8, v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            sub_1450422a0(((struct s_140d885d0_0 *)(local_88)));
            return v2;
        }
    continue_b10:
        v12 = v6 + 1;
        v6 = v12;
    } while (v3 != v6);
    v2 = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_88)));
    return v2;
}
