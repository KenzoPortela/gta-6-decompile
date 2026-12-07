#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14364e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/system/system_14364e3b0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

uint64_t class_14647c550::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364e3e0_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;

    v1 = (struct s_14364e3e0_32 *)sub_14193e720(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14364e3e0_32 *)sub_145504340(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = -(uint32_t)this->f0x18_8;
    if (((uint8_t)v2 & 1) == 0) {
        v4 = v2;
    } else {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffffe) | (v3 & 1);
        v4 = this->f0x14_32;
    }
    if (((uint8_t)v4 & 2) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffffd) | (v3 & 2);
        v4 = this->f0x14_32;
    }
    if (((uint8_t)v4 & 4) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffffb) | (v3 & 4);
        v4 = this->f0x14_32;
    }
    if (((uint8_t)v4 & 8) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffff7) | (v3 & 8);
        v4 = this->f0x14_32;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xffffffef) | (v3 & 0x10);
        v4 = this->f0x14_32;
    }
    if (((uint8_t)v4 & 0x20) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xffffffdf) | (v3 & 0x20);
        v4 = this->f0x14_32;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xffffffbf) | (v3 & 0x40);
        v4 = this->f0x14_32;
    }
    if ((int8_t)v4 <= -1) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xffffff7f) | (v3 & 0x80);
        v4 = this->f0x14_32;
    }
    if ((v4 >> 8) & 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffeff) | (v3 & 0x100);
        v4 = this->f0x14_32;
    }
    if ((v4 >> 9) & 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffdff) | (v3 & 0x200);
        v4 = this->f0x14_32;
    }
    if ((v4 >> 10) & 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffffbff) | (v3 & 0x400);
        v4 = this->f0x14_32;
    }
    if ((v4 >> 11) & 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xfffff7ff) | (v3 & 0x800);
        v4 = this->f0x14_32;
    }
    if ((v4 >> 12) & 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xffffefff) | (v3 & 0x1000);
    }
    return (uint64_t)v1;
}
