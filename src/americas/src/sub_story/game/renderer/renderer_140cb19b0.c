#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb19b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb17f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a80.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_140cb19b0(struct s_140cb19b0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + (uint64_t)a1->f0x18_32 * 48 + 32;
    if ((uint8_t)sub_140cb19f0(a2, v1) == 0) {
        return;
    }
    sub_145296600(v1); return;
}

int32_t sub_140cb19f0(void *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_140cb19f0_33 *v2;
    uint8_t local_50[34];

    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        v1 = 0;
    } else {
        sub_144da60a0(local_50, a2, 26, 0);
        if (*(uint8_t *)&local_50[33] != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = 0;
        do {
            v2 = *(ptr_u *)&local_50[8];
            v3 = v2->f0x28_64;
            if (v3 == sub_145028480(*(uint64_u *)(*(uint64_u *)a1 + 400))) {
                sub_140cb1a80(v2);
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            sub_144db7670(local_50);
        } while (*(uint8_t *)&local_50[33] != 1);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
