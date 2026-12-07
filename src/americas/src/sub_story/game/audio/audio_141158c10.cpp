#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141158c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"

void class_14673b820::vf11()
{
    struct s_141158c10_32 *v1;

    v1 = (struct s_141158c10_32 *)this->f0x88_64;
    sub_141158c30(((struct s_141158c30_0 *)(((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2)))); return;
}

void sub_141158c30(struct s_141158c30_0 *a1)
{
    struct s_141158c30_32 *v1;
    struct s_140d052c0_0 *v2;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v6;

    if ((a1->f0x68_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_141158c30_32 *)a1->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_14518ab10(v1) == 0), 1)) {
        v2 = (struct s_140d052c0_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14518ab10(v2) != 0) {
                sub_141158d20(sub_140d052c0(v2), v1);
                v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 105))(v1, (v1->f0xb8_32 & 0x600000) == 0x200000);
                if (__builtin_expect(!!(v3 == 1), 1)) {
                    sub_14518ab40(v1);
                } else if (v3 == -1) {
                    v1->f0xba_8 = v1->f0xba_8 | 0x40;
                }
            }
        }
    }
    if ((v1->f0x138_8 & 8) == 0) {
        sub_141158d00(((struct s_14023d520_32 *)(v1)));
    }
    v4 = v1->f0x6d_8;
    if (v4 != 0) {
        v5 = ((char *)((void *)v1)) + ((uint64_t)v4 << 2);
        v6 = (void *)VCALL(v5, 2)(v5);
        VCALL(v6, 29)(v6, 0);
    }
    a1->f0x68_8 = a1->f0x68_8 | 4;
    return;
}

void sub_141158d00(struct s_141158d00_0 *a1)
{
    sub_14518a910(((struct class_14663d2d0 *)(a1)), 0);
    a1->f0x6a_8 = a1->f0x6a_8 | 0x20;
    return;
}

void sub_141158d20(void *a1, struct s_141158d20_1 *a2)
{
    struct s_141158d20_32 *v1;
    uint16_t v2;
    struct s_141158d20_33 *v3;

    v1 = (struct s_141158d20_32 *)VCALL(a1, 25)(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140d05c40(a2); return;
    }
    v2 = a2->f0x6a_16;
    if (((uint8_t)v2 & 0x10) == 0 && !((v2 >> 12) & 1) && (int32_t)a2->f0x2c_32 >= -1) {
        a2->f0x90_64 = (uint64_t)v1;
        v1->f0x98_64 = (uint64_t)a2;
        a2->f0x98_64 = v1->f0x98_64;
        v3 = (struct s_141158d20_33 *)a2->f0x98_64;
        if (v3 != NULL) {
            v3->f0x90_64 = (uint64_t)a2;
        }
    }
    return;
}
