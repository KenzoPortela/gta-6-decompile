#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2a410.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"

struct class_14665eee0 *class_14665eee0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x54203922311b6e39;
    *(uint64_u *)&local_48[32] = 0x1b6e392d2927260b;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 46) = (uint8_t)(v1 + 72) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 13);
    this->vt = ((struct class_14665eee0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xee0de2fd;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v3 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v3 + 59) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14665eee0_vtbl *)((void *)&g_14665eee0));
    return this;
}
