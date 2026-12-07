#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20a00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"

struct class_1465a7560 *class_1465a7560::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a7560_vtbl *)((void *)&g_1465a7560));
    this->f0x12c_32 = 71;
    sub_145b20a60(((struct s_1402c6290_65 *)(((char *)((void *)this)) + 16)));
    this->f0x130_64 = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)this)) + 312)));
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)this)) + 344)));
    this->f0x178_8 = this->f0x178_8 & 0xfc;
    return this;
}

void sub_145b20a60(struct s_145b20a60_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x11c_32;
    if (v1 < 1) {
        return;
    }
    memset(a1, 0, (int64_t)v1 << 2); return;
}
