#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14404be60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14404be60(struct s_14404be60_0 *a1, struct s_14404be60_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6;

    v1 = (void *)a2 + 32;
    if ((void *)v1 == &a1->f0x8_32) {
        return (uint64_t)v1;
    }
    a1->f0xc_32 = 0;
    v2 = a2->f0x24_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a2->f0x28_64;
    v4 = (uint64_t)v2 << 2;
    if (a1->f0x8_32 < v2) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        v6 = sub_144d9c140(4, v4);
        a1->f0x10_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a1->f0x8_32 = v2;
    }
    v1 = (void *)memcpy(a1->f0x10_64, v3, v4);
    a1->f0xc_32 = v2;
    return (uint64_t)v1;
}
