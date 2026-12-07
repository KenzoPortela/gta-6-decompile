#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fc1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_14662aab0::vf24()
{
    struct s_1420fc1a0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1420fc1a0_32 *)this->f0x40_64;
    if ((v1->f0x680_8 & 0x10) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112))) != 0) {
        return 0;
    }
    if (v2 - this->f0xa8_32 < 250) {
        return 0;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) != 0 || v2 - this->f0xa4_32 < 250) {
        return 0;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136))) != 0 || this->f0xd4_8 != 0) {
        return 0;
    }
    if (this->f0xc8_8 != 0 || this->f0xa0_32 != 0) {
        return 0;
    }
    if (this->f0xdc_8 == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120))) == 0) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128))) == 0) {
                v3 = sub_140ed2ad0(((struct s_1400016d0_33 *)(sub_140007d70(v1))), 5);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}
