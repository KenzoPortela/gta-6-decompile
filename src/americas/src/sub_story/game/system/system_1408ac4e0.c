#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408ac4e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dac8a0.h"

void sub_1408ac4e0(struct s_1408ac4e0_0 *a1, struct s_1408ac4e0_1 *a2)
{
    void *v1;
    struct s_1408ac4e0_32 *v2;
    struct s_1408ac4e0_33 *v3;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = (struct s_1408ac4e0_32 *)a2->f0x8_64;
    v3 = (struct s_1408ac4e0_33 *)a2->f0x10_64;
    v3->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v3;
    if (a1->f0x90_64 == (uint64_t)a2) {
        a1->f0x90_64 = 0;
    }
    a2->f0x8_64 = a1->f0x98_64;
    a1->f0x98_64 = (uint64_t)a2;
    sub_1408ac550(a1);
    sub_144d9dab0(v1); return;
}

void sub_1408ac550(struct s_1408ac550_0 *a1)
{
    struct s_1408ac550_32 *v1, *v3;
    void *v2, *v5;
    struct s_1408ac550_33 *v4;

    v1 = (struct s_1408ac550_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 152;
    v3 = (void *)a1 + 144;
    do {
        if ((uint64_t)v1 != a1->f0x10_64) {
            if ((uint64_t)v1 != a1->f0x18_64 && (uint64_t)v1 != a1->f0x20_64 && (uint64_t)v1 != a1->f0x28_64 && (uint64_t)v1 != a1->f0x30_64 && (uint64_t)v1 != a1->f0x38_64 && (uint64_t)v1 != a1->f0x40_64 && (uint64_t)v1 != a1->f0x48_64) {
                *(uint64_u *)v2 = v1->f0x8_64;
                v4 = (struct s_1408ac550_33 *)a1->f0xa8_64;
                sub_1408ac610(v4->f0x10_64, v4->f0x18_64, v1);
                v5 = (void *)a1->f0xa0_64;
                VCALL(v5, 2)(v5, v1);
                goto continue_b11;
            }
        }
        v3 = v1;
    continue_b11:
        v1 = (struct s_1408ac550_32 *)v3->f0x8_64;
        v2 = (void *)v3 + 8;
    } while (v1 != NULL);
    return;
}

void sub_1408ac610(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_144dac8a0(a1, a3);
    v2 = a2 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
    v3 = atomic_and32((uint64_t)v2, rol32(0xfffffffe, (uint8_t)v1 & 0x1f));
    return;
}
