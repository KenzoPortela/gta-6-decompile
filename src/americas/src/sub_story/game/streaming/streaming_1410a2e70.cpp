#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t class_1461d20e0::sub_1410a2e70(void *a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3;
    uint8_t v4;
    uint32_t local_28;
    uint32_t local_24;

    *(uint8_t *)a2 = 0;
    if (this->f0x14_8 == 1) {
        v1 = ((char *)((void *)this)) + 8;
        sub_144f16940(v1, &local_28);
        if ((~local_28 & 0xfffffff) != 0) {
            if ((uint8_t)sub_144e7ac10(v1) != 0) {
                sub_144f16940(v1, &local_24);
                sub_144da2470(*(uint32_u *)&g_14abcc4c0, *(uint32_u *)&g_14abcc4c4, &local_28, local_24);
                v2 = local_28;
                if ((~v2 & 0x3fffff) != 0) {
                    v3 = *(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v2);
                    if (v3 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4__purecall)(this, v3, 3)   != 0) {
                            *(uint8_t *)a2 = 1;
                        }
                    }
                }
                this->f0x14_8 = 0;
            }
        }
    }
    if (this->f0x14_8 != 1) {
        v4 = 0;
    } else {
        sub_144f16940(((char *)((void *)this)) + 8, &local_28);
        v5 = ~local_28;
        v4 = (v5 & 0xfffffff) != 0;
    }
    return v4;
}
