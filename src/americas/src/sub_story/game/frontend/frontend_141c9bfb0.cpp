#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bfb0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/network_14599db60.h"
#include "americas/src/sub_story/game/network/network_14599db70.h"

struct class_146410680 *class_146410680::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0xe5574e554234ff52;
    *(uint64_u *)&local_48[32] = 0x524b41483f4f4724;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 41;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_146410680_vtbl *)((void *)&g_146727710));
    *(uint32_u *)(((char *)((void *)this)) + 8) = 0xed597884;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146410680_vtbl *)((void *)&g_146410680));
    sub_14599db70(((char *)((void *)this)) + 16);
    sub_14599db60(((char *)((void *)this)) + 64);
    return this;
}
