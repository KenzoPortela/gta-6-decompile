#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426acad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"
#include "americas/src/sub_story/game/scene/scene_141332230.h"

int32_t class_1462b0890::vf2()
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v5;
    int64_t v4;
    v256_t v6, v7, v8, v9;

    v1 = this->f0x50c_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + 8;
        v4 = 0;
        v2 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v4 << 1) + 1164) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v2 = this->f0x50c_32;
            }
            v4 = v4 + 1;
        } while (v4 < (int32_t)v2);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v8 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v6;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v7;
    v9 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v8;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v9;
    this->f0x488_16 = 64;
    return v2;
}
