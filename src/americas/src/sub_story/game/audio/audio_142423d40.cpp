#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142423d40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_141558e60.h"

struct class_1466309d0 *class_1466309d0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2, v6;
    bool v7;

    this->vt = ((struct class_1466309d0_vtbl *)((void *)&g_1466309d0));
    this->f0x70_64 = 6;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = *(uint32_u *)*(uint64_u *)40;
    v2 = *(uint64_u *)32;
    v3 = atomic_add32(16, 0xffffffff);
    v4 = (v1 + 0x1000000) & 0x7f000000;
    v5 = v4 == 0 ? 0x1000000 : v4;
    for (;;) {
        *(uint32_u *)*(uint64_u *)40 = ((uint32_t)v2 & 0xffffff) | v5;
        v6 = atomic_cas64(32, v2, (v2 & 0xffffffff00000000) + 0x100000000);
        v7 = v2 == v6;
        if (v2 != v6) {
            v2 = v7 ? v2 : v6;
        } else {
            break;
        }
    }
    if (*(uint64_u *)24 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(0, this, 0);
    }
    return this;
}
