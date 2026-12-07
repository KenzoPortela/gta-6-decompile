#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416f47d0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

void sub_1416f47d0(struct s_1416f47d0_0 *a1)
{
    struct s_1416f4810_0 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0) {
            v1 = *(ptr_u *)(sub_144e7b570(a1) + 56);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                sub_1416f4810(v1); return;
            }
        }
    }
    return;
}

void sub_1416f4810(struct s_1416f4810_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    return;
}
