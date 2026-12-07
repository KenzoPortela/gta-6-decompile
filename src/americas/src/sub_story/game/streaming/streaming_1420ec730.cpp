#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec6f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146603170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec730_32 *v1;
    struct s_1420ec730_33 *v2;
    uint64_t v3, v8, v9;
    uint32_t v4, v6;
    uint16_t v5;
    void *v7;
    uint8_t v10;

    v1 = (struct s_1420ec730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ec730_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x58_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint32_u *)v3;
    v5 = this->f0x20_16;
    if (v5 == 0) {
        v6 = this->f0x14_32;
        return ((uint64_t)v6 & 0xffffffffffffff00) | ((v4 == v6) | (v6 == 0));
    }
    v7 = (void *)this->f0x18_64;
    v8 = (uint64_t)v5 - 1;
    v9 = 0;
    for (;;) {
        v10 = v4 == *(uint32_u *)(((char *)(v7)) + (v9 << 2));
        v3 = (v3 & 0xffffffffffffff00) | v10;
        if (((v8 == v9) | v10) == 0) {
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    return v3;
}
