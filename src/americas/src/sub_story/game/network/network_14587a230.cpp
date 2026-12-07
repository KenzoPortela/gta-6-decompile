#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a230.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7ddb0.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146202f98 *class_146202f98::ctor()
{
    void *v1, *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146202f98_vtbl *)((void *)&g_146202f98));
    this->f0x10_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), 0, 0);
    v2 = ((char *)((void *)this)) + 40;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), 0, 0);
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0x100000001;
    this->f0x58_32 = 1;
    this->f0x5c_64 = 0x3f80000000000000;
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    sub_1403c9020(((struct s_140008d40_0 *)(v2)));
    v3 = this->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x10_32 = 0;
    sub_141b7ddb0(((void *)(this->f0x78_64)), this->f0x82_16);
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    return this;
}
