#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146660a50 *class_146660a50::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    struct s_145e6c160_32 *v4;

    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 856)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 832)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x320_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 800);
    }
    this->f0x320_64 = 0;
    this->f0x1e0_64 = (uint64_t)&g_1466e4b68;
    this->f0x2dc_32 = 0;
    v2 = this->f0x2e0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x2d0_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x2c8_16);
    }
    this->f0x2d0_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v4, this);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, this);
        }
    }
    return this;
}
