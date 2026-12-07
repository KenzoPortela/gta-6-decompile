#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5f5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_145b5fb80.h"

int32_t class_146385340::vf1(struct s_1400189b0_35 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145b5f5b0_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_145b5f5b0_33 *v8;
    uint128_t v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x38_32;
    if (v1 == 0x1ffff) {
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 7;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 7;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 7;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = sub_144eb3750(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == 0) {
        return 7;
    }
    v8 = (struct s_145b5f5b0_33 *)VCALL(a2, 58)(a2);
    if (v8 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_144e52850(v8->f0x9c_32) != 0 && a2->f0x10_32 - 259 <= 1) {
        VCALL(a2, 59)(a2, &local_68);
        *(uint128_t *)(((char *)((void *)this)) + 64) = local_68;
        v9 = *(uint128_t *)(v7 + 112);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 192);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 208);
        local_38 = v10;
        local_58 = v9;
        sub_141542e40(&local_38, &local_48, &local_68, &local_58);
        *(uint128_t *)(((char *)((void *)this)) + 80) = local_68;
        sub_145b5f6f0(this, a2);
        if ((uint8_t)sub_145b5f810(this, ((struct s_1400016d0_33 *)(v6))) == 0) {
            this->f0x60_32 = 2;
        }
    }
    return 7;
}

void sub_145b5f6f0(struct class_146385340 *a1, struct s_145b5f6f0_1 *a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_145b5f6f0_32 *v2;
    void *v5, *v6;
    struct s_145b5f6f0_33 *v7;
    struct s_144edb730_0 *v8;
    struct s_145b5f6f0_34 *v10, *v11;
    uint8_t v12;

    v1 = a1->f0x38_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_145b5f6f0_33 *)sub_144eb3750(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 != NULL) {
        v8 = (struct s_144edb730_0 *)sub_144fa1860(v7->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_144edb730(v8, 129) != 0) {
                a1->f0x60_32 = 2;
                return;
            }
        }
    }
    v9 = a2->f0x10_32;
    if (v9 != 259) {
        if (v9 != 260) {
            a1->f0x60_32 = 2;
            return;
        }
    } else {
        v10 = (struct s_145b5f6f0_34 *)VCALL(a2, 61)(a2);
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_8;
            if (v12 != 3) {
                v11 = v12 != 2 ? NULL : v10;
                v10 = NULL;
            } else {
                v11 = (struct s_145b5f6f0_34 *)sub_144e58980(v10->f0x9c_32);
            }
        }
        if ((void *)v10 == v7 || v11 == v6) {
            a1->f0x60_32 = 0;
            return;
        }
    }
    a1->f0x60_32 = 1;
    return;
}

int32_t sub_145b5f810(struct class_146385340 *a1, struct s_144fe3470_1 *a2)
{
    uint32_t v1, v2, v19;
    bool v3;
    uint64_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    float v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x60_32;
    v2 = a1->f0x6c_32;
    v3 = v1 != 1;
    if (((v2 == 3) | v3) != 1) {
        return 0;
    }
    if (v2 == 1) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        if (0.3f > (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f) {
            return 0;
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v7 = local_58;
        v8 = v_fsub32x4(v7, v6);
        v9 = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 80));
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v3) {
            if (v1 != 0) {
                return 0;
            }
            if (as_f32((uint32_t)v14) >= 8100.0f) {
                return 0;
            }
            if (as_f32((uint32_t)v15) >= 289.0f) {
                return 0;
            }
        } else if (as_f32((uint32_t)v14) >= 900.0f || as_f32((uint32_t)v15) >= 100.0f) {
            return 0;
        }
    }
    sub_144fe3470(&local_68, a2, 0);
    v16 = local_68;
    v17 = *(float_u *)&g_147c807bc;
    v18 = v_fmul32x4(v16, v16);
    if (v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
        return 0;
    }
    v19 = (uint32_t)sub_145b5f9a0(a1, a2);
    return v19;
}

int8_t sub_145b5f9a0(struct class_146385340 *a1, struct s_145b5f9a0_1 *a2)
{
    uint32_t v1;
    struct s_145b5f9a0_32 *v2;
    struct s_144f3ea40_0 *v3;
    uint64_t v4;

    v1 = (uint32_t)sub_145b5fa10(a1, a2);
    if (v1 != 0) {
        v2 = (struct s_145b5f9a0_32 *)sub_144fe39f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144f3ea40_0 *)v2->f0x90_64;
            v4 = sub_144eb7510(v3, 563);
            v2 = (struct s_145b5f9a0_32 *)(sub_144eb7510(v3, 571) | v4);
            if (v2 != NULL) {
                return 0;
            }
        }
        return *(uint32_u *)&g_14abbef40 > v1 + a1->f0x70_32;
    }
    return 0;
}

uint64_t sub_145b5fa10(struct class_146385340 *a1, struct s_145b5fa10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v12;
    uint8_t v6;
    uint64_t v8;
    uint128_t v9;
    float v11, v13, v14;

    v1 = a1->f0x60_32;
    v2 = a1->f0x64_32;
    v3 = (v2 ^ 1) | (v1 ^ 1);
    if (v3 != 0) {
    } else {
        v4 = a1->f0x70_32;
        if ((uint32_t)sub_145b5fb80(v4) <= 5999) {
            return 0;
        }
    }
    v5 = a1->f0x6c_32;
    v6 = 1;
    if (v5 != 3) {
        if (v5 != 1) {
            if (v5 != 2) {
                v6 = 0;
                v7 = 0;
                v8 = 0;
            } else {
                v7 = 2500;
                v8 = 1500;
            }
        } else {
            v7 = 4000;
            v8 = 2500;
        }
    } else {
        v7 = 1500;
        v8 = 800;
    }
    if (v1 == 0) {
        if (((v2 == 2) & v6) != 0) {
            return v8;
        }
        if (((v2 != 2) & v6) != 0) {
            return v7;
        }
    }
    v9 = sub_14505a210(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2);
    v10 = a2->f0x9c_32;
    v11 = (as_f32((uint32_t)sub_140885620(((struct s_140001440_32 *)(sub_144eb3750(v10))), v10)) + as_f32((uint32_t)v9)) * 0.5f;
    v12 = a1->f0x60_32;
    if (v12 != 1) {
        if (v12 != 0) {
            return 0;
        }
        v13 = *(float_u *)&g_147c807d4;
        v14 = *(float_u *)&g_147c807d0;
    } else {
        v13 = *(float_u *)&g_147c807e4;
        v14 = *(float_u *)&g_147c807e0;
    }
    return f32_to_i64_trunc(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), v13 - v14, v14) * 1000.0f);
}
