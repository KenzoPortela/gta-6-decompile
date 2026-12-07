#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b672b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1465631b0 *class_1465631b0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465631b0_vtbl *)((void *)&g_1465631b0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
