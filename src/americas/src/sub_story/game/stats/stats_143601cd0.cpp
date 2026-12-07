#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143601cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/stats/stats_143601c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_145960a70.h"

void *class_146478c50::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143601cd0_32 *v1;
    uint64_t v2;
    struct s_14027f120_0 *v3;
    uint32_t local_14;

    v1 = (struct s_143601cd0_32 *)sub_144e6ea20(a3, this->f0x8_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v2)));
            local_14 = 0;
            if ((uint8_t)sub_14027f120(v3, 0x4ba7680a, &local_14) != 0) {
                sub_143601d80(a2, this->f0x14_32, ((void *)(this->f0x18_64)), as_f32(local_14) * 57.295776f);
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

int8_t class_146478c50__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xb26bc996);
}

void *class_146478c50__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb26bc996;
    return a2;
}

void sub_143601d80(void *a1, uint32_t a2, void *a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2;
    v3 = (v2 << 2) + (v2 << 3);
    do {
        if (!(a4 >= *(float_u *)a3)) goto continue_b4;
        if (*(float_u *)(((char *)(a3)) + 4) >= a4) {
            v1 = *(uint32_u *)(((char *)(a3)) + 8);
            *(uint32_u *)a1 = v1;
            return;
        }
    continue_b4:
        a3 = ((char *)(a3)) + 12;
        v3 = v3 - 12;
    } while (v3 != 0);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_143601dc0(uint64_t a1, struct class_146478c00 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146478c00 *)(a2))->ctor(); return;
    }
    return;
}

struct class_146478c00 *class_146478c00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146478c00_vtbl *)((void *)&g_146478c00));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *class_146478c00::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143601e30_32 *v1;
    uint64_t v2;
    struct s_14027f120_0 *v3;
    uint32_t local_14;

    v1 = (struct s_143601e30_32 *)sub_144e6ea20(a3, this->f0x8_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v2)));
            local_14 = 0;
            if ((uint8_t)sub_14027f120(v3, 0xc598b5f7, &local_14) != 0) {
                sub_143601d80(a2, this->f0x14_32, ((void *)(this->f0x18_64)), as_f32(local_14) * 57.295776f);
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
