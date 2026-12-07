#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a51130.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0d60.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/audio/audio_142219b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465f52e0 *sub_145a51130(void *a1)
{
    struct class_1465f52e0 *v1, *v2;

    v1 = (struct class_1465f52e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4776, 8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465f52e0 *)(v1))->ctor_2(*(uint64_u *)a1);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}

struct class_1465f52e0 *class_1465f52e0::ctor_2(uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;

    ((struct class_1465f5420 *)((struct class_1465f5420 *)this))->ctor_3(8, a2, 0x6400);
    this->vt = ((struct class_1465f52e0_vtbl *)((void *)&g_1465f52e0));
    v1 = this->f0x1288_64;
    v2 = (rbx & 0xffffffffffff0000) | 16;
    v3 = 0;
    while (v1 != 0) {
        sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + v3)), this, ((char *)((void *)this)) + 4736, (uint16_t)v2);
        v2 = v2 + 16;
        v3 = v3 + 184;
        v1 = v1 - 1;
    }
    return this;
}

struct class_1465f5420 *class_1465f5420::ctor_3(uint64_t a2, uint64_t a3, int32_t a4)
{
    ((struct class_146187fe0 *)((struct class_146187fe0 *)this))->ctor(a3, (int64_t)a4);
    this->vt = ((struct class_1465f5420_vtbl *)((void *)&g_1465f5420));
    sub_141cf0d60(((struct s_141cf0d60_0 *)(((char *)((void *)this)) + 4736)), this, a2);
    this->vt = ((struct class_1465f5420_vtbl *)((void *)&g_1465f5420));
    return this;
}
