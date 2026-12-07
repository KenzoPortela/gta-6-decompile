#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c690.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/network_14599f250.h"

struct class_146419640 *class_146419640::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[51];
    uint8_t local_25[29];

    *(uint16_u *)&local_58[48] = 0x79df;
    *(uint64_u *)&local_58[32] = 0xc38edfd1e4cbd5b8;
    *(uint64_u *)&local_58[40] = 0xe5dfe9e8d8d9e3d1;
    *(uint8_t *)&local_58[50] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 51) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 18);
    this->vt = ((struct class_146419640_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xcb21697a;
    sub_141279100(this, local_25, 1);
    if (*(uint8_t *)&local_58[50] == 1) {
        v4 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_58 + v4 + 69) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146419640_vtbl *)((void *)&g_146419640));
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x130_8 = 1;
    sub_14599f5f0(((struct s_14599f5f0_0 *)(((char *)((void *)this)) + 328)));
    sub_14599f5f0(((struct s_14599f5f0_0 *)(((char *)((void *)this)) + 1424)));
    *(uint128_u *)(((char *)((void *)this)) + 2604) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3668) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 4732) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5796) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 6860) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7924) = 0;
    return this;
}
