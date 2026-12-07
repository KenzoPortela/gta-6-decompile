#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1405184c0(struct class_1463c1d50 *a1, float a2)
{
    uint32_t v1;
    struct s_140264ac0_0 *v2;
    float v3;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    if ((uint8_t)sub_1405185b0(v1) != 0) {
        local_29 = 0;
        sub_140264ac0(v2, 0xf26210a3, &local_29, 15);
        a1->f0x2b0_8 = 1;
    } else {
        if (a1->f0x2b0_8 == 1) {
            sub_1409e5b50(a1);
            a1->f0x2b0_8 = 0;
        }
        v3 = a1->f0x2ac_f32 - a2;
        a1->f0x2ac_f32 = v3;
        if (0.0f > v3) {
            local_2a = 1;
            sub_140264ac0(v2, 0xf26210a3, &local_2a, 15);
            sub_140437e10(v2, 0xf26210a3, 0);
            sub_1409e5b50(a1); return;
        }
    }
    return;
}

int32_t sub_1405185b0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1405185e0(v1 + 0x6120);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int32_t sub_1405185e0(struct s_1405185e0_0 *a1)
{
    uint64_t rsi;
    struct s_1405185e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_1405185e0_33 *v5;

    v1 = (struct s_1405185e0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x121_8 != 0 || a1->f0x122_8 != 0) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 108) & 8) != 0 || (*(uint8_t *)(v4 + 248) & 8) != 0) {
            return v2;
        }
        if ((*(uint8_t *)(v4 + 99) & 4) != 0 || (*(uint8_t *)(v4 + 239) & 4) != 0) {
            return v2;
        }
    }
    v5 = (struct s_1405185e0_33 *)sub_144fa1860(v3);
    if (v5 != NULL && (v5->f0xe63_8 & 0x40) != 0) {
        return v2;
    }
    return 0;
}
