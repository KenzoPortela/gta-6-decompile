#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2fbe0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"

struct class_14665b200 *class_14665b200::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x52c4bbc2afa16cbf;
    *(uint64_u *)&local_48[32] = 0xa16cbfababb5b689;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 186;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_14665b200_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x4c8644ea;
    sub_141279100(this, local_1a, 1);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14665b200_vtbl *)((void *)&g_14665b200));
    return this;
}
