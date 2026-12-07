#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c74450.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/script/script_14594d560.h"

struct class_146411e30 *class_146411e30::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xd6a6bfa0b385f0bb;
    *(uint64_u *)&local_48[32] = 0xbba0a8a1aebca685;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 - 72) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_146411e30_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x60152026;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_146411e30_vtbl *)((void *)&g_146411e30));
    sub_14594d560(((struct s_14594d560_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
