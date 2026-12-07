#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa24b0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631f270 *class_14631f270::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14631f270;
    sub_14068ade0((void *)this + 48);
    if (a2 != 0) {
        sub_144d9c130(this, 64);
    }
    return this;
}
