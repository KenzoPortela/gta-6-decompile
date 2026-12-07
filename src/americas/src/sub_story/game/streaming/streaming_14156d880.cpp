#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/audio/audio_14576b330.h"

int32_t class_14661d830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14156d880_32 *v1;
    struct s_14156d880_33 *v2;
    struct s_14156d880_34 *v3;
    uint32_t v4;
    uint64_t v5, v8;
    uint16_t v6;
    void *v7;
    uint8_t local_21;

    v1 = (struct s_14156d880_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14156d880_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_14156d880_34 *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v4) == 0) {
        return 0;
    }
    sub_1453aaed0(&local_21, v4);
    v5 = sub_14156d950(v3->f0xb04_32, ((void *)(v3->f0xb08_64)), local_21);
    v6 = this->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x20_64;
        v8 = 0;
        for (;;) {
            if ((uint32_t)v5 == *(uint32_u *)(((char *)(v7)) + (v8 << 2))) {
                return sub_14576b330(((struct s_1403e9870_33 *)(v3)), v4, this->f0x30_32, this->f0x34_8);
            }
            v8 = v8 + 1;
            if (v6 == v8) {
                return 0;
            }
        }
    }
    if ((uint32_t)v5 != this->f0x18_32) {
        return 0;
    }
    return sub_14576b330(((struct s_1403e9870_33 *)(v3)), v4, this->f0x30_32, this->f0x34_8);
}

int32_t sub_14156d950(uint32_t a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 >= a1), 0)) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a2)) + (uint64_t)a3 * 36 + 28);
}
