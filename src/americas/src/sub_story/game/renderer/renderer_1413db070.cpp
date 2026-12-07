#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140ac40a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c888 *sub_1413db070(void)
{
    struct class_14655c888 *v1;

    v1 = (struct class_14655c888 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(544, 16);
    if (v1 != NULL) {
        ((struct class_14655c888 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c888 *class_14655c888::ctor()
{
    ((struct class_14655c5e0 *)((struct class_14655c5e0 *)this))->ctor();
    this->vt = ((struct class_14655c888_vtbl *)((void *)&g_14655c888));
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    sub_1413db1f0(((struct s_140003340_34 *)(((char *)((void *)this)) + 304)));
    this->f0x150_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 344)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 360)), 0, 0);
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    this->f0x208_8 = 1;
    return this;
}
