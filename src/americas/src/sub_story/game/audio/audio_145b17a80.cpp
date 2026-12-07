#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b17a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_141338760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465eb040 *class_1465eb040::vf2()
{
    struct class_1465eb040 *v1;
    uint64_t v2;

    v1 = (struct class_1465eb040 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465eb040_vtbl *)((void *)&g_1465eb040));
        sub_145b17b00(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 8)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)));
        v2 = this->f0x18_64;
        v1->f0x1d_64 = this->f0x1d_64;
        v1->f0x18_64 = v2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1->f0x25_8 = this->f0x25_8;
    }
    return v1;
}

struct s_145b17b00_0 *sub_145b17b00(struct s_145b17b00_0 *a1, struct s_145b17b00_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v7, *v8;
    uint64_t v4, v5, v6;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_145b17be0(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 1);
    v6 = 0;
    do {
        v7 = ((char *)(v3)) + v6;
        if (v7 == NULL) goto continue_b7;
        v8 = ((char *)(v2)) + v6;
        *(uint8_t *)(((char *)(v7)) + 32) = *(uint8_t *)(((char *)(v8)) + 32);
        *(v256_u *)v7 = *(v256_u *)v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint8_t *)(((char *)(v7)) + 33) = 0;
        }
        *(uint8_t *)(((char *)(v7)) + 33) = *(uint8_t *)(((char *)(v8)) + 33);
    continue_b7:
        v6 = v6 + 34;
    } while (v4 != v6);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_145b17be0(struct s_145b17be0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(2, (v2 << 5) + (v2 << 1));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}
