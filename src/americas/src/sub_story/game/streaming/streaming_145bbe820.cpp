#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbe820.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_142648280.h"

struct class_1466c8ae0 *class_1466c8ae0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x74e6dde4d1c38ed9;
    *(uint64_u *)&local_48[32] = 0xc38ed9cdd8d3d7a9;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 46) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 13);
    this->vt = ((struct class_1466c8ae0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xb06ba261;
    sub_141279100(this, local_1a, 4);
    if (*(uint8_t *)&local_48[45] == 1) {
        v4 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466c8ae0_vtbl *)((void *)&g_1466c8ae0));
    this->f0x18_32 = 0;
    return this;
}
