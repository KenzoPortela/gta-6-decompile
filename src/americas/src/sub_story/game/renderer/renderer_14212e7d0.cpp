#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212e7d0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

uint64_t class_146697c50::vf1()
{
    void *v1;
    uint64_t v2;

    this->f0x350_8 = this->f0x350_8 & 0xf9;
    v1 = ((char *)((void *)this)) + 800;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    v2 = rand();
    sub_144e52400(v1, (uint32_t)v2);
    this->f0x340_32 = 0xbf800000;
    this->f0x350_8 = this->f0x350_8 & 0xfe;
    this->f0x348_64 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x2097f3de)));
}
