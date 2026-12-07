#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572edc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14671a150::sub_14572edc0()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (this->f0x8_64 != 0) {
        this->f0x8_64 = 0;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
