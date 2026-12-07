#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a200.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9cd50.h"

struct class_146417b50 *class_146417b50::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x4f3d263f2a1e693c;
    *(uint64_u *)&local_48[32] = 0x3c29232821352d0c;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 + 49) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_146417b50_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x2ad8cda9;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_146417b50_vtbl *)((void *)&g_146417b50));
    sub_145a9cd50(((struct s_145a9cd50_0 *)(((char *)((void *)this)) + 16)));
    sub_145a9cd50(((struct s_145a9cd50_0 *)(((char *)((void *)this)) + 384)));
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    return this;
}
