#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d300.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t class_1462f8ca0::vf4()
{
    return ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf4();
}

int32_t class_1462f76c0::vf4()
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2, v6;
    struct s_14129d310_32 *v3;
    struct s_14129d310_33 *v4;
    void *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = rol8(this->f0xab_8, 3);
    if ((rol8(rol8(this->f0xaa_8 ^ v2, 4), (v2 | 4) & 0x1f) & 1) == 0) {
        return v1;
    }
    v3 = (struct s_14129d310_32 *)this->f0x60_64;
    if (v3 != NULL && (v3->f0xda_8 & 2) != 0) {
        return v1;
    }
    if (this->f0xa8_8 != 0) {
        v4 = (struct s_14129d310_33 *)sub_14504fd40(((struct s_1400016d0_33 *)(this->f0x108_64)));
        if (v4 != NULL) {
            v5 = (void *)v4->f0x70_64;
            if (v5 != NULL && (v6 = rol8(*(uint8_t *)(((char *)(v5)) + 171), 3), (rol8(rol8(*(uint8_t *)(((char *)(v5)) + 170) ^ v6, 4), (v6 | 4) & 0x1f) & 1) == 0)) {
                return v1;
            }
        }
    }
    return 0;
}
