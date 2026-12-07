#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cba0b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1457f4190.h"

uint64_t sub_142cba0b0(struct s_142cba150_0 *a1, struct class_146354700 *a2)
{
    return sub_142cba150(a1, a2);
}

int8_t sub_142cba0c0(struct s_142cba0c0_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x80_8;
    if (v1 == 1) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 144);
    }
    return v1;
}

void *sub_142cba0e0(struct s_142cba0e0_0 *a1)
{
    struct s_142cba120_0 *v1;

    v1 = (struct s_142cba120_0 *)a1->f0x60_64;
    if (v1 == NULL) {
        v1 = (struct s_142cba120_0 *)sub_144f97130(192);
        if (v1 != NULL) {
            sub_142cba120(v1);
        }
        a1->f0x60_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

struct s_142cba120_0 *sub_142cba120(struct s_142cba120_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x8_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    sub_1457f4190((void *)a1 + 64);
    return a1;
}

uint64_t sub_142cba150(struct s_142cba150_0 *a1, struct class_146354700 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x510_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)a1 + 16;
        v3 = v1;
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                return (uint64_t)v2;
            }
            v2 = v2 + 160;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}
