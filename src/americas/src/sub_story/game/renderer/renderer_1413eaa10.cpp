#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_1436bc8a0.h"
#include "americas/src/sub_story/game/task/ai_1436bd2c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t class_146499a30::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;

    v1 = sub_1413eaa50(this->f0x58_32, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
    if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
        return ((struct class_146496760 *)((struct class_146496760 *)this))->vf50(a2);
    }
    return v1;
}

int32_t sub_1413eaa50(uint32_t a1, struct s_1413eaa50_1 *a2)
{
    struct s_1413eaa50_32 *v1;
    uint32_t v2;
    int8_t v3;
    uint64_t v4;

    v1 = (struct s_1413eaa50_32 *)sub_144dd7510(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 231;
    } else {
        v3 = v1->f0xfa_8;
        if (__builtin_expect(!!(v3 > 6 || !(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)), 1)) {
            v4 = ((uint64_t)(sub_144f200a0(a1)));
            v2 = v4 != 0 ? ((uint32_t)(v4 == (uint64_t)a2) << 5) + 1 : 33;
        } else {
            v2 = 347;
        }
    }
    return v2;
}

int32_t class_146496760::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1, v8, v10;
    struct s_1413eaac0_32 *v2;
    struct s_1413eaac0_35 *v3, *v6;
    uint32_t v4, v7, v9;
    struct s_1413eaac0_33 *v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v1 = sub_1413ead70(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1413eaac0_32 *)sub_144f200a0(this->f0x58_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_1413eaac0_35 *)a2->f0x0_64;
        v4 = v3->f0x9c_32;
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_48, v4, 49) != 0), 0)) {
            return 433;
        }
    } else {
        v5 = (struct s_1413eaac0_33 *)sub_144e59150(v2->f0x9c_32);
        if (v5 != NULL) {
            if ((*(uint8_t *)(((char *)(sub_144ef6450(v5->f0x15c_16))) + 154) & 4) != 0) {
                return 584;
            }
        }
        v6 = (struct s_1413eaac0_35 *)a2->f0x0_64;
        v7 = v6->f0x9c_32;
        local_28 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        v8 = sub_144f68bd0(&local_28, v7, 49);
        v9 = v2->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v10 = sub_144f68bd0(&local_38, v9, 49);
        if ((uint8_t)v8 != 0 || (uint8_t)v10 != 0) {
            return 433;
        }
        if (__builtin_expect(!!((uint8_t)sub_1413eac60(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2) != 0), 0)) {
            return 434;
        }
        if (__builtin_expect(!!((uint8_t)sub_1413eac00(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2) != 0), 0)) {
            return 643;
        }
        if (__builtin_expect(!!((uint8_t)sub_1413eac20(v2->f0x9c_32) != 0), 0)) {
            return 108;
        }
    }
    return 1;
}

int32_t sub_1413eac00(struct s_1405e3870_0 *a1, struct s_1405e34b0_1 *a2)
{
    return sub_1413eac10(a1, a2);
}

int32_t sub_1413eac10(struct s_1405e3870_0 *a1, struct s_1405e34b0_1 *a2)
{
    return sub_1405e34b0(a1, a2);
}

int8_t sub_1413eac20(uint32_t a1)
{
    struct s_1413eac20_32 *v1;
    struct s_1454c5750_0 *v2;
    struct s_1413eac20_33 *v3;

    v1 = (struct s_1413eac20_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1454c5750_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_1413eac20_33 *)sub_1454c5750(v2);
            if (v3 != NULL) {
                return v3->f0x3b_8 & 1;
            }
        }
    }
    return 0;
}

int8_t sub_1413eac60(struct s_1413eac60_0 *a1, struct s_1413eac60_1 *a2)
{
    uint64_t v1, v3, v5, v6, v8, v9;
    uint32_t v2, v4, v7;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a2))) != 0), 0)) {
        return 0;
    }
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x224fba24c) != 0) {
            return 0;
        }
    }
    v2 = a1->f0x9c_32;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_144f68bd0(&local_38, v2, 66);
    v4 = a2->f0x9c_32;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = sub_144f68bd0(&local_48, v4, 66);
    if ((uint8_t)v3 != 0 || (uint8_t)v5 != 0) {
        v6 = sub_140082c90(((struct s_1400016d0_33 *)(a2)), 24, a1);
        v7 = (uint32_t)sub_140082c90(((struct s_1400016d0_33 *)(a2)), 7, a1);
        v8 = sub_140082c90(((struct s_1400016d0_33 *)(a2)), 35, a1);
        v9 = sub_140082c90(((struct s_1400016d0_33 *)(a2)), 108, a1);
        return (v7 | (uint32_t)v6 | (uint32_t)v8 | (uint32_t)v9) == 0;
    }
    return 0;
}

int32_t sub_1413ead70(struct s_1413ead70_0 *a1)
{
    struct s_1413ead70_32 *v1, *v6;
    bool v2;
    uint64_t v3, v5, v8, v9;
    struct s_1413ead70_33 *v4;
    uint8_t v7;
    struct s_1413ead70_34 *v10;
    struct s_1436bc8a0_0 *v11;

    v1 = (struct s_1413ead70_32 *)a1->f0x38_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = sub_144ef6280(v1->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 79) & 0x20) != 0 || (*(uint8_t *)(v3 + 219) & 0x20) != 0) {
                return 47;
            }
        }
    }
    v4 = (struct s_1413ead70_33 *)a1->f0x0_64;
    v5 = sub_144ef6280(v4->f0x9c_32);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = v1;
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(v5 + 89) & 1) != 0 || (*(uint8_t *)(v5 + 229) & 1) != 0), 0)) {
            return 43;
        }
        if ((*(uint8_t *)(v5 + 134) & 0x10) != 0) {
            v7 = 1;
        } else {
            v7 = (*(uint8_t *)(v5 + 274) & 0x10) >> 4;
        }
        if (v2 || v7 == 0) {
            v6 = v1;
        } else if ((uint8_t)sub_144e725b0(v1->f0x9c_32) != 0) {
            v6 = (struct s_1413ead70_32 *)1;
        } else {
            if ((a1->f0x71_8 & 8) != 0) {
                sub_1405e3870(v4, v1);
            } else {
                v8 = sub_1410dabd0(((struct s_1400016d0_33 *)(v1)), v4);
                v9 = sub_1405e3870(v4, v1);
                if (__builtin_expect(!!((uint8_t)v8 == 0 && (uint8_t)v9 == 0), 0)) {
                    return 48;
                }
            }
            v6 = (struct s_1413ead70_32 *)a1->f0x38_64;
        }
    }
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1413eaf30(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v1))) != 0), 0)) {
            return 163;
        }
    }
    if (!v2) {
        v10 = (struct s_1413ead70_34 *)sub_144f013e0(v1->f0x9c_32);
        if (v10 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v10->f0x58_64))) != 0), 0)) {
                return 120;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140d383a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(v1)), 0, 0) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140d38480(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1400016d0_33 *)(v1))) == 0), 1)) {
            return 126;
        }
    }
    v11 = (struct s_1436bc8a0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8dfb354);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        if ((uint32_t)sub_1436bd2c0(v11, a1) == 1) {
            return 126;
        }
    }
    return 1;
}
