#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bde90.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1455bde40.h"

float sub_1455bde90(struct s_1455bde90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1455bde90_32 *v3;
    uint64_t v4, v5;
    void *v6;
    float v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1455bde90_32 *)a1->f0x18_64;
        v4 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        v5 = 0;
        v2 = v3->f0x10_32;
        do {
            v6 = (void *)v3 + v5;
            if (*(uint32_u *)v6 != a2) goto continue_b3;
            v7 = *(float_u *)(v6 + 16);
            if (v7 != 0.0f) {
                v2 = as_u32(v7);
            }
        continue_b3:
            v5 = v5 + 28;
        } while (v4 != v5);
    }
    return as_f32(v2);
}
