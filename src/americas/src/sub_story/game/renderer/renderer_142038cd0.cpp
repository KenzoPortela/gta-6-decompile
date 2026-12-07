#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142038cd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150d770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146478d00::vf6()
{
    struct s_142038cd0_32 *v1;
    struct s_1400b25e0_0 *v2;

    v1 = (struct s_142038cd0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142038cd0_32 *)v1->f0x10_64;
        if (v1 != NULL) {
            v1 = (struct s_142038cd0_32 *)sub_144e6ea40(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
                sub_1400b25e0(v2, 0x5f1f63a3);
                sub_1400b25e0(v2, 0x4c726be6);
                sub_1400b25e0(v2, 0x2f31c7ad);
                return sub_1400b25e0(v2, 0x6ea70262);
            }
        }
    }
    return (uint64_t)v1;
}
