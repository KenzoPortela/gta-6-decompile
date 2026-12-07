#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c5ed10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/network/network_144c54510.h"
#include "americas/src/sub_story/game/peds/peds_144c5ec00.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

uint64_t class_146713610::vf3(uint64_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144c5ed10_32 *v2;

    v1 = (this->f0xb0_8 ^ 1) | a3;
    if (v1 != 0) {
        v2 = (struct s_144c5ed10_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_144c5ed10_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
        if (v2 != NULL) {
            v2 = (struct s_144c5ed10_32 *)sub_144f664d0(v2->f0x9c_32);
            if (v2 != NULL) {
                v2 = (struct s_144c5ed10_32 *)sub_142966ee0(((struct s_14005d3e0_39 *)(v2)));
            }
        }
    }
    this->f0xb0_8 = 0;
    return (uint64_t)v2;
}
