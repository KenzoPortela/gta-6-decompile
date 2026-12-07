#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_144887670.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b270.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146710730::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144887670_0 *v1;
    uint64_t local_10;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
        v1 = (struct s_144887670_0 *)local_10;
        if (v1 != NULL) {
            sub_144887670(v1, 0, 0, 0); return;
        }
    }
    return;
}
