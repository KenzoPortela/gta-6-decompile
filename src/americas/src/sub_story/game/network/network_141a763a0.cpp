#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a17d8 *sub_141a763a0(void)
{
    struct class_1466a17d8 *v1;

    v1 = (struct class_1466a17d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2560, 16);
    if (v1 != NULL) {
        ((struct class_1466a17d8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a17d8 *class_1466a17d8::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a17d8_vtbl *)((void *)&g_1466a17d8));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0xd8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x190_64 = (uint64_t)&g_14669b8d0;
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 416)), 0);
    this->f0x190_64 = (uint64_t)&g_14669d580;
    this->f0x300_64 = (uint64_t)&g_14669b8d0;
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 784)), 0);
    this->f0x300_64 = (uint64_t)&g_14669d580;
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 1200)), 0);
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 1424)), 0);
    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)this)) + 1648)), 0);
    this->f0x9a8_64 = (uint64_t)&g_14671a010;
    this->f0x9b0_64 = 0;
    this->f0x9b8_64 = (uint64_t)&g_14671a010;
    this->f0x9c0_64 = 0;
    sub_1411b3760(this);
    return this;
}
