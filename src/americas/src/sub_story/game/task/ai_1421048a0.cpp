#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421048a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664b0d0::vf4()
{
    uint8_t v1;
    struct s_1421048a0_32 *v2;

    if (sub_145073c10() == 0) {
        return 0;
    }
    v1 = this->f0x10_32;
    if ((v1 & 1) != 0) {
        v2 = (struct s_1421048a0_32 *)sub_145073c10();
        if ((v2->f0xc18_8 & 1) != 0) {
            return 1;
        }
    }
    if ((v1 & 2) != 0) {
        v2 = (struct s_1421048a0_32 *)sub_145073c10();
        if ((v2->f0xc18_8 & 2) != 0) {
            return 1;
        }
    }
    if ((v1 & 4) != 0) {
        v2 = (struct s_1421048a0_32 *)sub_145073c10();
        if ((v2->f0xc18_8 & 4) != 0) {
            return 1;
        }
    }
    if ((v1 & 8) != 0) {
        v2 = (struct s_1421048a0_32 *)sub_145073c10();
        if ((v2->f0xc18_8 & 8) != 0) {
            return 1;
        }
    }
    if ((v1 & 0x10) != 0) {
        v2 = (struct s_1421048a0_32 *)sub_145073c10();
        if ((v2->f0xc18_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}
