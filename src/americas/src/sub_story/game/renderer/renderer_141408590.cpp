#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1414085d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fc3b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141408590_32 *v1, *v2;

    v1 = (struct s_141408590_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_141408590_32 *)sub_1414085d0(v1->f0x9c_32, this->f0x10_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
