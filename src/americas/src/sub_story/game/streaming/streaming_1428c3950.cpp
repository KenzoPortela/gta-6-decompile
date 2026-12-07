#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c3950.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fe840 *sub_1428c3950(void)
{
    struct class_1462fe840 *v1;

    v1 = (struct class_1462fe840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_1462fe840_vtbl *)((void *)&g_1462fe840));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)), 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

void sub_1428c39a0(uint64_t a1, struct class_1462fe840 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = ((struct class_1462fe840_vtbl *)((void *)&g_1462fe840));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 16)), 0, 0);
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

struct class_1462fe840 *class_1462fe840::deleting_dtor(uint32_t a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1462fe840_vtbl *)((void *)&g_1462fe840));
    v1 = (struct s_1403c9020_0 *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
