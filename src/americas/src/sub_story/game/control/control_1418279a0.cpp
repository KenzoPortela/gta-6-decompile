#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1418279a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14647cfd0::vf6()
{
    struct s_141827a10_0 *v1;
    uint64_t v2, v3;
    struct class_14647c7d0 *v4;
    uint64_t local_20;

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14a952388));
    if (v1 == NULL) {
        return 0;
    }
    local_20 = 0;
    v2 = sub_141827a10(v1, this->f0x20_64, &local_20);
    if (v2 == 0) {
        return 0;
    }
    v3 = local_20;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct class_14647c7d0 *)sub_144f97130(24);
    if (v4 != NULL) {
        ((struct class_14647c7d0 *)(v4))->ctor(((void *)(v2)), v3);
        return (uint64_t)v4;
    }
    return 0;
}

uint64_t sub_141827a10(struct s_141827a10_0 *a1, uint64_t a2, void *a3)
{
    struct s_141827a10_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0x10_16 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        do {
            v1 = ((struct s_141827a10_32 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v1 != NULL) {
                if ((uint8_t)sub_141827a90(a2, ((struct s_141827a90_1 *)(v1->f0x30_64)), a3) != 0) {
                    return (uint64_t)v1;
                }
            }
            v3 = v2 + 1;
            if (v3 < a1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                a1 = NULL;
            }
        } while (((a1 != NULL) | (v2 != 0)) != 0);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

int8_t sub_141827a90(uint64_t a1, struct s_141827a90_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint64_t local_10;

    local_10 = a1;
    if (__builtin_expect(!!(a2 == NULL || a2->f0x8_64 != a1), 0)) {
        v1 = (void *)a2->f0x108_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = VCALL(v1, 5)(v1, &local_10, 0);
        if (__builtin_expect(!!(a3 == NULL || v2 == 0), 1)) {
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return 0;
            }
        } else {
            *(uint64_u *)a3 = v2;
        }
        return 1;
    }
    v3 = 1;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        *(ptr_u *)a3 = a2;
    }
    return v3;
}
