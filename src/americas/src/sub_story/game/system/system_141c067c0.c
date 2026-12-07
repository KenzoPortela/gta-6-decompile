#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c067c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"

void class_146335be0__vf6(uint64_t a1, uint64_t a2, struct s_141c067c0_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7;
    struct s_141c067c0_32 *v3;
    void *v5;
    struct s_141c067c0_33 *v8;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a3 + (uint64_t)v1 * 120 + 32;
    v3 = (void *)a3 + 32;
    do {
        v4 = v3->f0x4c_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x50_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if ((v8->f0xc1_8 & 2) != 0) {
                sub_141c06840((void *)v8 + 1536, (void *)v8 + 1376);
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b6:
        v3 = (void *)v3 + 120;
    } while ((uint64_t)v3 != v2);
    return;
}
