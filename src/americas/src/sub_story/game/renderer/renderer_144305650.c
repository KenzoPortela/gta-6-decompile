#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144305650.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_144305650(struct s_144305650_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2;
    uint64_t v3;
    struct s_1404b8950_0 *v4;
    struct s_144305650_33 *v5;
    uint32_t local_14;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x38_f32 >= a1->f0x30_f32) {
        v2 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v3 = sub_144e6ea40(v2);
        if (v3 != 0) {
            v4 = (struct s_1404b8950_0 *)sub_144e6e9f0(v3);
            v5 = (struct s_144305650_33 *)a1->f0x8_64;
            local_14 = v5->f0x50_32;
            sub_1404b8950(v4, v5->f0x54_32, &local_14, 0x8000);
            v1 = 0;
        }
    }
    return v1;
}
