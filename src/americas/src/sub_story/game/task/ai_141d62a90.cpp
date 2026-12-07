#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d62a90.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146404330 *class_146404330::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x6ee0d7decbbd88cc;
    *(uint64_u *)&local_48[32] = 0xccd9d3d3d3d5c6b2;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 160;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_146404330_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x3ac11f8f;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146404330_vtbl *)((void *)&g_146404330));
    *(uint128_u *)(((char *)((void *)this)) + 92) = 0;
    this->f0x144_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 260) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    return this;
}
