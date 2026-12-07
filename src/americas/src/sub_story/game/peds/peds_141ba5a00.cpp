#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ba5a00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/network_145896620.h"
#include "americas/src/sub_story/game/peds/peds_1458966c0.h"

int8_t class_1463d6530::vf1()
{
    void *v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8;

    v1 = (void *)this->f0x8_64;
    v2 = this->f0x28_8;
    if ((v2 & 1) == 0) {
        if (*(uint8_t *)(((char *)(v1)) + 8) != 1) {
            sub_145896620(this);
        } else {
            sub_141ba5ab0(this);
        }
        v3 = this->f0x28_8 | 1;
        this->f0x28_8 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (*(uint8_t *)(((char *)(v1)) + 8) != 1) {
        return v4;
    }
    if ((v4 & 6) == 4) {
        v5 = *(uint8_t *)(((char *)(v1)) + 9);
        v6 = *(uint8_t *)(((char *)(v1)) + 10);
        if (((v5 | v6) & 1) != 0) {
            sub_1458966c0(this, v5, (~v5 | v6) & 1);
            v4 = this->f0x28_8;
        }
        v7 = v4 & 0xfb;
        this->f0x28_8 = v7;
        v4 = v7;
    }
    if ((v4 & 2) != 0) {
        if ((v4 & 4) == 0) {
            sub_145896620(this);
            v4 = this->f0x28_8;
        }
        v8 = (v4 & 0xf9) | 4;
        this->f0x28_8 = v8;
        v4 = v8;
    }
    return v4;
}

void sub_141ba5ab0(struct class_1463d6530 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_1409e5a90(v2, 0x50969c19, ((uint64_t)(sub_1431bdb20)), a1, ((uint64_t)(&local_9)));
    }
    return;
}
