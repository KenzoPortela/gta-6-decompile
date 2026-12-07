#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_144eb75a0(uint32_t a1)
{
    struct s_144eb75a0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5, v9, v10;
    struct s_144eb75a0_33 *v6;

    v1 = (struct s_144eb75a0_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x30_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if ((int8_t)v6->f0xf9_8 >= 0) {
                sub_14006aa70(v6);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = v1->f0x3c_32;
    if (v7 != 0) {
        v8 = (void *)v1->f0x40_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        for (;;) {
            sub_14006abe0(*(uint64_u *)(v8 + v10));
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    return;
}
