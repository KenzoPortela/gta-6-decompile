#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d56100.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465457f0 *class_1465457f0::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v9, v11, v16, v18, v20;
    uint32_t v4, v13, v14, v15, v17, v19;
    void *v7, *v8, *v10;
    struct s_143d56100_32 *v12;
    bool v21;

    this->f0x174_32 = 0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x164_32 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x154_32 = 0;
    v3 = this->f0x158_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    v4 = this->f0x54_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        v6 = 0;
        do {
            v7 = ((char *)((void *)this)) + v6;
            *(uint32_u *)(((char *)(v7)) + 116) = 0;
            v8 = ((char *)(v7)) + 120;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 112) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(((char *)(v7)) + 100) = 0;
            v10 = ((char *)(v7)) + 104;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v7)) + 96) = 0;
            *(uint64_u *)v10 = 0;
            v6 = v6 + 40;
        } while (v5 != v6);
    }
    this->f0x50_64 = 6;
    if (a2 == 0) {
        return this;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab328));
    v13 = ((uint64_t)this - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v18 = v15 & 0x1ffff;
    v19 = v15 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
        v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v18) + 0x100000000);
        v21 = v16 == v20;
        if (v16 != v20) {
            v16 = v21 ? v16 : v20;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, this);
    }
    return this;
}
