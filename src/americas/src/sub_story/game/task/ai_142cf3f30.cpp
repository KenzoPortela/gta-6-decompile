#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3f30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_142cf3ec0.h"

uint64_t class_146354640::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v9;
    void *v5, *v8, *v10;

    v1 = this->f0x34_32;
    if (!(v1 >= a2)) {
        v7 = a2;
        v8 = ((char *)((void *)this)) + 124;
        v2 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v9 = (v7 << 5) + (v7 << 6);
        do {
            v10 = ((char *)(v8)) + v2;
            *(v256_u *)(((char *)(v10)) - 60) = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v10)) - 28) = 0;
            *(ptr_u *)(((char *)(v10)) - 68) = (void *)&g_1462f9ce8;
            *(uint128_u *)(((char *)(v10)) - 20) = 0;
            *(uint32_u *)(((char *)(v10)) - 4) = 0x1ffff;
            *(uint128_u *)v10 = 0;
            *(uint64_u *)(((char *)(v10)) + 16) = 0;
            v2 = v2 + 96;
        } while (v9 != v2);
    } else {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = a2;
            v4 = (v3 << 5) + (v3 << 6);
            v5 = ((char *)((void *)this)) + v4 + 56;
            v6 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v4;
            do {
                v2 = VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 96;
                v6 = v6 - 96;
            } while (v6 != 0);
        }
    }
    this->f0x34_32 = a2;
    return v2;
}
