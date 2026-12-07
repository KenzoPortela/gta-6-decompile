#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9390.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/camera/camera_1456cc810.h"

void *sub_1405eb070(struct s_1405eb070_0 *a1)
{
    struct s_1405eb070_32 *v1;
    float v2;
    uint8_t v3, v15, v30;
    int32_t v4, v8, v12, v13, v17, v22, v26, v33, v35;
    struct s_1405eb070_33 *v5;
    struct s_1405eb070_35 *v6;
    void *v7, *v25;
    uint64_t v9, v19, v27;
    uint128_t v10, v28, v36, v37;
    int64_t v11, v29;
    struct s_1405eb070_39 *v14;
    struct s_1405eb070_40 *v16;
    struct s_1405eb070_41 *v18;
    struct s_1405eb070_42 *v20;
    bool v21;
    struct s_1405eb070_43 *v23;
    struct s_1405eb070_45 *v24;
    struct s_1405eb070_49 *v31;
    struct s_1405eb070_50 *v32;
    struct s_1405eb070_51 *v34;
    struct s_1405eb070_52 *v38;
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1405eb070_32 *)sub_144f8cb60(a1->f0x14_32);
    v2 = a1->f0x24_f32;
    if (!(3.0f > v2)) {
        v3 = 0;
    } else {
        v4 = a1->f0x20_32;
        if (v4 == 0xffff) {
            v3 = 0;
        } else {
            v5 = (struct s_1405eb070_33 *)sub_144fd3c00(v4);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
                v7 = *(ptr_u *)(v6->f0x0_64 + 8);
                v8 = *(uint32_u *)(*(uint64_u *)(v6->f0x10_64 + 8) + (uint64_t)v4 * 24);
                v9 = *(uint16_u *)(*(uint64_u *)(v6->f0x8_64 + 8) + (uint64_t)(((v8 >> 1) & 0x7fff) + *(uint32_u *)(v7 + (uint64_t)(v8 >> 16) * 60 + 56)) * 20 + 2);
                v10 = sub_144fd3af0(v5, *(uint8_t *)(v7 + v9 * 60 + 43));
                v11 = sub_1405eb4e0(v2);
                if (__builtin_expect(!!(v5->f0x0_32 >= (uint32_t)v11), 1)) {
                    v3 = as_f32((uint32_t)v10) > 2.0f;
                } else {
                    v3 = 0;
                }
            }
        }
    }
    v12 = *(uint32_u *)&g_14abbef40 - a1->f0x10_32;
    if (((v12 > 3999) | v3) != 1) {
        return NULL;
    }
    v13 = v1->f0x9c_32;
    v14 = (struct s_1405eb070_39 *)sub_144eb3640(v13);
    v15 = 1;
    if (v14 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_1405eb070_40 *)sub_140383930(v14->f0x3df4_32);
        if (v16 == NULL) {
            *(uint64_u *)local_a8 = 0;
            if ((uint8_t)sub_141ff9390((void *)v14 + 32, local_a8, local_ac) == 0) {
                v16 = NULL;
                goto L_b20;
            }
            v16 = *(ptr_u *)local_a8;
            if (v16->f0x30_8 != 2) {
                return (void *)v16;
            }
        }
        if ((uint64_t)v16 == *(uint64_u *)&g_14ab760c8) {
            v16 = NULL;
        } else {
            v17 = v16->f0x9c_32;
            v18 = (struct s_1405eb070_41 *)sub_144f855e0(v17);
            if (__builtin_expect(!!(v18 == NULL || (uint8_t)(v18->f0x1e0_8 - 10) >= 3), 0)) {
                v19 = sub_144eb3550(v17);
                if (v19 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144dd09e0(v19 + 128, 4) != 0), 0)) {
                        v15 = 0;
                        goto L_b20;
                    }
                }
                v20 = (struct s_1405eb070_42 *)sub_144fe39f0(v17);
                if (v20 == NULL) {
                    return (void *)v16;
                }
                if (__builtin_expect(!!((uint8_t)sub_1451a56b0(v20->f0x78_64, 475) == 0), 1)) {
                    return (void *)v16;
                }
                v15 = 0;
            } else {
                v16 = NULL;
            }
        }
    }
L_b20:
    v21 = 3.0f > v2;
    if (!v21) {
        v22 = a1->f0x20_32;
        if (v22 == 0xffff) {
            v3 = 0;
        } else {
            v23 = (struct s_1405eb070_43 *)sub_144fd3c00(v22);
            if (v23 == NULL) {
                v3 = 0;
            } else {
                v24 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
                v25 = *(ptr_u *)(v24->f0x0_64 + 8);
                v26 = *(uint32_u *)(*(uint64_u *)(v24->f0x10_64 + 8) + (uint64_t)v22 * 24);
                v27 = *(uint16_u *)(*(uint64_u *)(v24->f0x8_64 + 8) + (uint64_t)(((v26 >> 1) & 0x7fff) + *(uint32_u *)(v25 + (uint64_t)(v26 >> 16) * 60 + 56)) * 20 + 2);
                v28 = sub_144fd3af0(v23, *(uint8_t *)(v25 + v27 * 60 + 43));
                v29 = sub_1405eb4e0(v2);
                if (v23->f0x0_32 >= (uint32_t)v29) {
                    v3 = as_f32((uint32_t)v28) > 2.0f;
                } else {
                    v3 = 0;
                }
            }
        }
    }
    v30 = v12 > 0x3a98;
    if (v3 == 0 || (v21 | v30) == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(v15 != 0), 1)) {
        v31 = (struct s_1405eb070_49 *)sub_144e24670(v13);
        if (v31 == NULL) {
            return NULL;
        }
        v32 = (struct s_1405eb070_50 *)sub_144f584d0(v31->f0x130_32, v31->f0x1c8_64);
        if (v32 != NULL) {
            if (v32->f0x30_8 == 1) {
                v33 = v32->f0x50_32;
                if (v33 != 0x1ffff) {
                    v34 = *(ptr_u *)&g_14abbe8c8;
                    v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
                    if ((~v35 & v34->f0x30_32) == 0) {
                        if ((v35 & 0x7fe0000) == (v33 & 0xfffe0000) && v34->f0x0_64 != 0) {
                            v16 = (struct s_1405eb070_40 *)sub_144f8cb60(v33);
                            if (v16 != NULL) goto L_b38;
                        }
                    }
                }
            }
        }
        v16 = (struct s_1405eb070_40 *)sub_140008bd0((void *)v31 + 96, 17);
        if (v16 == NULL) {
            return NULL;
        }
        local_98 = *(uint128_t *)((void *)v16 + 112);
        sub_144dc3790(&local_98, local_a8);
        VCALL(v1, 138)(v1, &local_88, 0);
        v36 = v_fsub32x4(*(uint128_t *)local_a8, local_88);
        v37 = v_fmul32x4(v36, v36);
        if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
            return NULL;
        }
    }
L_b38:
    if (v16 != NULL && (uint64_t)v16 != *(uint64_u *)&g_14ab760c8) {
        v38 = (struct s_1405eb070_52 *)sub_144e24670(v16->f0x9c_32);
        if (v38 == NULL) {
            return (void *)v16;
        }
        if ((v38->f0x133_8 & 0x10) == 0) {
            return (void *)v16;
        }
    }
    return NULL;
}

void *sub_1405eb480(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1456cc810(a1);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14a17faf8) + 24);
    }
    return v2;
}

void sub_1405eb4c0(struct s_1405eb4c0_0 *a1)
{
    a1->f0x28_8 = 0;
    *(uint64_u *)((void *)a1 + 20) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 28) = 0xffff00000000;
    a1->f0x24_32 = 0x41000000;
    return;
}

int32_t sub_1405eb4e0(float a1)
{
    float v1;

    v1 = f32_fma(a1, 0.33333334f, -0.33333334f);
    return f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3eaaaaab, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v1), 3.0f, 1.0f)), 0, 32))));
}
