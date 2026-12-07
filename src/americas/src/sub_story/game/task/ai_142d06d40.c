#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_142d06d40(struct s_140995170_0 *a1, struct s_1450bc1b0_1 *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1 + 256;
    if (a2 == NULL) {
        sub_140995170(a1);
        a2 = NULL;
    } else {
        sub_142d06d80(a1, a3);
    }
    sub_1450bc1b0(v1, a2); return;
}

void sub_142d06d80(struct s_142d06d80_0 *a1, uint32_t a2)
{
    struct s_142d06d80_32 *v1;
    uint64_t v2, v6;
    struct s_140c1cc10_0 *v3;
    uint32_t v4, v5;

    v1 = (struct s_142d06d80_32 *)a1->f0x150_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 70) & 8) != 0 || (*(uint8_t *)(v2 + 210) & 8) != 0) {
            return;
        }
    }
    if (a1->f0x114_8 == 0) {
        v3 = (struct s_140c1cc10_0 *)sub_140c1bba0(v1);
        if (v3 != NULL) {
            a1->f0x114_8 = 1;
            sub_140a45400(v3, 0x57779727);
        }
    }
    if (a2 == 0) {
        a1->f0x110_32 = 0xffffffff;
        return;
    }
    v4 = a1->f0x110_32;
    if ((int32_t)v4 < 0) {
        return;
    }
    v5 = a2 + *(uint32_u *)&g_14abbef40;
    a1->f0x110_32 = v4 == 0 ? v5 : (v4 > v5 ? v4 : v5);
    v6 = sub_144fab120(v1->f0x9c_32);
    sub_1410257f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 672), v6); return;
}

int32_t sub_142d06e50(struct s_142d06e50_0 *a1)
{
    uint64_t rsi;
    int32_t v1;

    if (a1->f0x114_8 == 1) {
        v1 = a1->f0x110_32;
        if (v1 >= 1) {
            if ((uint8_t)sub_144db7770((uint32_t)v1) == 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
            sub_142d06d40(a1, 0, 0);
            return 0;
        }
    }
    return 0;
}
