#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_14631f590 *class_14631f590::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = (void *)&g_14631f590;
    sub_14068ade0((void *)this + 56);
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)this + 48);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}
