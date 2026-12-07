#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c81eb0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/camera/camera_145960370.h"

struct class_1463b0050 *class_1463b0050::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x3756c7360521d70;
    *(uint64_u *)&local_48[32] = 0x70695f665d6d6542;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 11;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_1463b0050_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xdd2bc8b7;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463b0050_vtbl *)((void *)&g_1463b0050));
    sub_145960370(((struct s_145960370_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
