#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac320.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/script/script_1411963a0.h"
#include "americas/src/sub_story/game/script/script_1418ac370.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t class_14662a160::vf33()
{
    struct s_1409519a0_0 *v1;
    uint64_t local_10;

    local_10 = this->f0xd8_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    return ((struct class_14631ece0 *)((struct class_14631ece0 *)((uint64_t)this + 104)))->vf1();
}
