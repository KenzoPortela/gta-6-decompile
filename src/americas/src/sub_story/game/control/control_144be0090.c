#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144be0090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_144be0090(struct s_144be0090_0 *a1, uint8_t a2)
{
    struct s_142d761e0_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_142d761e0_0 *)sub_1450f21c0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_142d761e0)(rax, a2);
        }
    }
    return   (uint64_t)rax;
}
