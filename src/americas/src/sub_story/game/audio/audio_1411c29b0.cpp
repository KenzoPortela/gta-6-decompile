#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c29b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int32_t class_1461b6940::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1, v3;
    int8_t v2;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_24);
    sub_1411c2a20(&local_28);
    v1 = local_24;
    if (__builtin_expect(!!(v1 != local_28), 1)) {
        return v1;
    }
    v2 = this->f0x48_8;
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        sub_1411c2a30(this->f0x40_32, this->f0x44_32, ((struct s_140196350_32 *)(a2->f0x8_64)));
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x48_8;
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    if (((uint8_t)v3 & 2) != 0) {
        sub_1411c2a30(this->f0x40_32, this->f0x44_32, ((struct s_140196350_32 *)(a2->f0x10_64)));
    }
    return v3;
}

void sub_1411c2a20(void *a1)
{
    *(uint32_u *)a1 = 0xcb958fbc;
    return;
}

void sub_1411c2a30(uint32_t a1, uint32_t a2, struct s_1411c2a30_2 *a3)
{
    uint32_t v1, v2, v3;

    a3->f0x0_64 = 0;
    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (__builtin_expect(!!(a1 == 2), 0)) {
            v1 = 0x3f800000;
            a3->f0x0_32 = v1;
        }
    } else {
        v2 = 0x3f000000;
        a3->f0x0_32 = v2;
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            return;
        }
        v3 = 0x3f800000;
    } else {
        v3 = 0x3f000000;
    }
    a3->f0x4_32 = v3;
    return;
}
