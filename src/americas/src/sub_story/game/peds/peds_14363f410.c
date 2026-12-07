#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f410.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140f56f70.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_14363f410(uint32_t a1, void *a2, struct s_14363f410_2 *a3)
{
    uint64_t rax;
    bool v1;
    uint8_t v2;
    uint32_t v3;
    struct s_14363f410_32 *v4;
    uint64_t v5, v6;

    v1 = a1 != 0;
    v2 = a2 == NULL;
    if (((a3 == NULL) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = a3->f0x9c_32;
    v4 = (struct s_14363f410_32 *)sub_145044930(a3->f0x30_8, v3);
    if ((uint8_t)(uint64_t)v4 == 0) {
        v4 = (struct s_14363f410_32 *)sub_144e688c0(v3);
        if (v4 != NULL) {
            v5 = (uint64_t)v1 * 3;
            v6 = sub_144fc4f80(v4->f0x1b0_64, v5);
            if (v6 == (uint64_t)a2) {
                VCALL(v4, 36)(v4, 0, v5);
                return VCALL(v4, 35)(v4, v5);
            }
            v4 = (struct s_14363f410_32 *)v6;
        }
    }
    return (uint64_t)v4;
}
