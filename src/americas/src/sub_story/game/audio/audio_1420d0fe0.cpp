#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d0fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe2a0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f7790::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 == 0) {
        v3 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v4 = sub_14528e070((uint8_t)*(uint32_u *)v3, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v4)));
        if (*(uint8_t *)(v3 + 4) == 0) {
            sub_140fbe2a0(this, 0, ((char *)((void *)this)) + 256, ((char *)((void *)this)) + 260, ((uint64_t)(((char *)((void *)this)) + 264)), ((uint64_t)(((char *)((void *)this)) + 268)));
        }
    }
    return v2;
}
