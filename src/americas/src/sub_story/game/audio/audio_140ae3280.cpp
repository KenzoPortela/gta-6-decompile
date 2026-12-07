#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

void sub_140ae3280(struct s_140ae3280_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   != 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0) {
                sub_140ae3470(a1); return;
            }
        }
    }
    sub_140ae32f0(a1); return;
}

int8_t sub_140ae32c0(void *a1)
{
    struct s_144ebbed0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144ebbed0_0 *)VCALL(a1, 71)(a1);
    if (v1 != NULL) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140ae32f0(struct s_140ae32f0_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 0) {
        VCALL(a1, 8)(a1);
    }
    if (__builtin_expect(!!(a1->f0x5c_32 != 0), 0)) {
        sub_1411a3ea0(((char *)((void *)a1)) + 92, 0); return;
    }
    return;
}

void class_14637cc70::vf8()
{
    if (__builtin_expect(!!(this->f0x11c_32 != 0), 0)) {
        sub_1411a3ea0(((char *)((void *)this)) + 284, 0);
        sub_1411a3ea0(((char *)((void *)this)) + 288, 0); return;
    }
    return;
}

void class_14637c770::vf8()
{
    if (__builtin_expect(!!(this->f0x19c_32 != 0), 0)) {
        sub_1411a3ea0(((char *)((void *)this)) + 412, 0);
    }
    if (__builtin_expect(!!(this->f0x1a0_32 != 0), 0)) {
        sub_140ae5d10(((char *)((void *)this)) + 416); return;
    }
    return;
}

void class_14637e0e0::vf8()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(this->f0x244_32 != 0), 0)) {
        sub_1411a3ea0(((char *)((void *)this)) + 580, 0);
    }
    v1 = this->f0xe4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)this)) + 240;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        if (*(uint32_u *)v2 != 0) {
            sub_1411a3ea0(v2, 0);
        }
        v2 = ((char *)(v2)) + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    return;
}

int8_t class_14637e0e0::vf4()
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    bool v5;
    uint8_t v6;

    v1 = this->f0xe4_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) - 40;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)((void *)this)) + v3 + 244) & 0xfffffffe;
            v5 = v4 == 2;
            v6 = v5;
            if (v5) {
                return v6;
            }
            if (v2 == v3) {
                return v6;
            }
            v3 = v3 + 40;
        }
    }
    return 0;
}

void sub_140ae3470(struct s_140ae3470_0 *a1)
{
    uint8_t local_d8[128];
    uint8_t local_58[72];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        sub_140ae4a50(((struct s_140ae4a50_0 *)(local_d8)));
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        sub_140ae40b0(a1, ((struct s_140ae40b0_1 *)(local_d8)));
        a1->f0x5c_32 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(local_d8)), a1->f0x5c_32);
    } else {
        VCALL(a1, 7)(a1);
        if (a1->f0x5c_32 != 0) {
            sub_1411a3ea0(((char *)((void *)a1)) + 92, 0); return;
        }
    }
    return;
}
