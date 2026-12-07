#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd02f0.h"
#include "americas/src/sub_story/game/task/ai_140aca100.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"

uint128_t class_14634ce60::vf1(uint64_t a2, uint128_t a3)
{
    struct s_140aca120_1 *v1;

    v1 = (struct s_140aca120_1 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0xc2340000;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_140aca120)(a3, v1)));
}
