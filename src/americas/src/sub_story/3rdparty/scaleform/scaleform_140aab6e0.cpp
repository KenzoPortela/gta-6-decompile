#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab6e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

uint64_t sub_140aab6e0(struct s_140aab6e0_0 *a1, uint64_t a2, struct s_140aab6e0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651f590 *)((struct class_14651f590 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

int8_t class_14651f590::vf1()
{
    uint8_t v1;

    v1 = *(uint8_t *)(*(uint64_u *)(sub_144e59150(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)) + 24) + 56);
    this->f0x2f_8 = v1;
    return v1;
}
