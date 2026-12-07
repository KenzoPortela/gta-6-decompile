#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d3d40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/script/script_1451d3dd0.h"

uint64_t sub_1451d3d40(struct s_1451d3d40_0 *a1)
{
    uint32_t v1, v4, v9;
    uint64_t v2;
    void *v3;
    uint8_t v5, v6, v8;
    struct s_1451d3d40_32 *v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0x27ec26d8;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        v5 = 1;
        v6 = 1;
        do {
            v7 = (struct s_1451d3d40_32 *)sub_1451d3dd0(v1, v3, v4);
            if (v7 == NULL) goto continue_b5;
            if (v7->f0x30_8 == 3) {
                v8 = *(uint8_t *)(sub_144e59150(v7->f0x9c_32) + 43) & 8;
                v5 = v5 & (v8 >> 3);
                v6 = v6 & (v8 == 0);
            }
        continue_b5:
            v9 = v4 + 1;
            v4 = v9;
        } while (v1 != v4);
        v2 = (v5 & 1) == 0 ? ((v6 & 1) != 0 ? (uint32_t)0x4286a2d1 : 0xd978b73f) : 0x27ec26d8;
    }
    return v2;
}
