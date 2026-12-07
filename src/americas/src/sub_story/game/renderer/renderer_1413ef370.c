#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"

uint64_t class_14638d570__vf9(uint64_t a1, struct s_1413ef370_1 *a2)
{
    struct s_1451edfd0_0 *v1;

    v1 = (struct s_1451edfd0_0 *)sub_14507deb0(a2->f0x30_64);
    if (v1 != NULL) {
        v1 = (struct s_1451edfd0_0 *)sub_1451edfd0(v1);
        a2->f0x114_8 = (uint8_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}
