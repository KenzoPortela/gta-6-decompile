#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14144c460.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3e50.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

uint64_t class_1465425e0::vf4()
{
    struct s_14144c460_32 *v1;
    uint16_t v2;
    uint32_t v3, v7, v9, v10;
    void *v4, *v5;
    uint64_t v6, v8;
    struct s_14144c460_35 *v11;
    uint128_t local_40;

    sub_140bdc940(this);
    v1 = (struct s_14144c460_32 *)this->f0xa8_64;
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = this->f0x44_32;
        if (v3 != this->f0x40_32) {
            v4 = (void *)v1->f0x10_64;
            v5 = ((char *)((void *)this)) + 72;
            v6 = (uint32_t)v2 << 3;
            v7 = v3;
            v8 = 0;
            do {
                if (v7 != this->f0x40_32) {
                    sub_14144c540(((struct s_14001b020_1 *)(&local_40)), *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v8) + 8));
                    v9 = this->f0x44_32;
                    v10 = v9 + 1;
                    this->f0x44_32 = v10;
                    *(uint128_u *)(((char *)(v5)) + ((uint64_t)v9 << 4)) = local_40;
                    v7 = v10;
                }
                v8 = v8 + 8;
            } while (v6 != v8);
        }
    }
    v11 = ((struct s_14144c460_35 *)(*(ptr_u *)(this->f0x10_64 + 16)));
    if (((uint32_t)28 >> (v11->f0x30_32 & 0x1f)) & 1) {
        sub_144ea3f00(((char *)((void *)this)) + 56, ((void *)(v11->f0xf8_16)));
        v11 = ((struct s_14144c460_35 *)(*(ptr_u *)(this->f0x10_64 + 16)));
    }
    return sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 232))), v11->f0x9c_32, this, *(uint32_u *)&g_1492e0a20);
}

struct s_14144c540_0 *sub_14144c540(struct s_14144c540_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    return a1;
}
