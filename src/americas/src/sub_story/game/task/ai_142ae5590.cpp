#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae5590.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/script/script_1416a59f0.h"
#include "americas/src/sub_story/game/task/ai_142ae5520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c930 *class_14632c930::deleting_dtor(uint32_t a2)
{
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
