#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void class_146476a70::vf1(struct s_14004dc20_0 *a2)
{
    struct s_142038250_32 *v1;
    struct s_142038250_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    if (this->f0x10_32 == 0) {
        return;
    }
    v1 = (struct s_142038250_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142038250_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x10_32;
    v4 = -(uint32_t)this->f0x14_8;
    if (((uint8_t)v3 & 1) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffffe) | (v4 & 1);
        v5 = this->f0x10_32;
    } else {
        v5 = v3;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffffd) | (v4 & 2);
        v5 = this->f0x10_32;
    }
    if (((uint8_t)v5 & 4) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffffb) | (v4 & 4);
        v5 = this->f0x10_32;
    }
    if (((uint8_t)v5 & 8) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffff7) | (v4 & 8);
        v5 = this->f0x10_32;
    }
    if (((uint8_t)v5 & 0x10) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffffef) | (v4 & 0x10);
        v5 = this->f0x10_32;
    }
    if (((uint8_t)v5 & 0x20) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffffdf) | (v4 & 0x20);
        v5 = this->f0x10_32;
    }
    if (((uint8_t)v5 & 0x40) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffffbf) | (v4 & 0x40);
        v5 = this->f0x10_32;
    }
    if ((int8_t)v5 < 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffff7f) | (v4 & 0x80);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 8) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffeff) | (v4 & 0x100);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 9) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffdff) | (v4 & 0x200);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 10) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffbff) | (v4 & 0x400);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 11) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffff7ff) | (v4 & 0x800);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 12) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffefff) | (v4 & 0x1000);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 13) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffdfff) | (v4 & 0x2000);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 14) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffffbfff) | (v4 & 0x4000);
        v5 = this->f0x10_32;
    }
    if ((int16_t)v5 < 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xffff7fff) | (v4 & 0x8000);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 16) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffeffff) | (v4 & 0x10000);
        v5 = this->f0x10_32;
    }
    if ((v5 >> 17) & 1) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffdffff) | (v4 & 0x20000);
    }
    return;
}
