#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420c4720.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465c7700::vf4()
{
    struct s_1420c4720_32 *v1;
    struct s_1420c4720_33 *v2;
    struct s_1420c4720_34 *v3;
    uint16_t v4, v6, v7, v12, v15;
    uint64_t v5, v8, v9, v10, v13, v14;
    void *v11;

    v1 = (struct s_1420c4720_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c4720_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_1420c4720_34 *)this->f0x8_64;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = this->f0x30_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
        v6 = v3->f0x18_16;
        this->f0x30_64 = 0;
        this->f0x38_32 = 0;
        if (v6 == 0) {
            return;
        }
        v7 = v6;
    } else {
        this->f0x38_32 = 0;
        v7 = v4;
    }
    v8 = (uint32_t)v7 << 3;
    v9 = sub_144d9c140(8, v8);
    v10 = 0;
    do {
        v11 = (void *)(v9 + v10);
        if (v11 != NULL) {
            sub_1407cc710(v11);
        }
        v10 = v10 + 8;
    } while (v8 != v10);
    this->f0x3a_16 = v7;
    this->f0x30_64 = v9;
    v12 = v3->f0x18_16;
    if (v12 != 0) {
        v13 = v3->f0x10_64;
        v14 = (uint32_t)v12 << 4;
        do {
            v15 = this->f0x38_16;
            this->f0x38_16 = (uint64_t)v15 + 1;
            sub_1400f2130(((void *)(((uint32_t)v15 << 3) + this->f0x30_64)), ((void *)(v13)));
            v13 = v13 + 16;
            v14 = v14 - 16;
        } while (v14 != 0);
    }
    return;
}
