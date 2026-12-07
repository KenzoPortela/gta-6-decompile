#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4d570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/network/network_141a4d490.h"
#include "americas/src/sub_story/game/task/ai_143531a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_146419a50::dtor()
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1452e2b10_0 *v4;

    this->vt = ((struct class_146419a50_vtbl *)((void *)&g_146419a50));
    sub_140fb7e40(((struct s_140fb7e40_0 *)(this)));
    if (this->f0x90_8 == 1) {
        sub_143531a10(((struct s_140ef0c00_0 *)(this)));
    }
    this->f0xac_32 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    v3 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x10_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x8_16);
    }
    this->f0x10_64 = 0;
    return;
}
