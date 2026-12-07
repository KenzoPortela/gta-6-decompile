#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"

uint64_t sub_140ddc2f0(uint32_t a1)
{
    struct s_1453f84b0_1 *v1;
    struct s_140ddc330_0 *v2;

    v1 = (struct s_1453f84b0_1 *)sub_144dd1230(a1);
    if (v1 != NULL) {
        v2 = (struct s_140ddc330_0 *)sub_144e98ba0(a1);
        if (v2 != NULL) {
            return sub_140ddc330(v2, v1);
        }
        v1 = (struct s_1453f84b0_1 *)v2;
    }
    return (uint64_t)v1;
}

uint64_t sub_140ddc330(struct s_140ddc330_0 *a1, struct s_1453f84b0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_1453f84b0(v1, a2);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_14084ed40(v1, (void *)a1 + 48, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((~a1->f0x10_8 & 0x18) == 0));
}
