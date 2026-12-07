#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"

uint64_t sub_14535e590(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) == 0) {
        return 0;
    }
    return ((struct class_1463d74d0 *)((struct class_1463d74d0 *)sub_145297a90(a1)))->vf8();
}

uint64_t class_1463d74d0::vf8()
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf9__purecall;
    if (v1 != (uint64_t)class_1463d7670__vf9) {
        return ((fn_t)v1)(this, class_1463d7670__vf9);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_1463d7670__vf9)((struct class_1463d7670 *)this, class_1463d7670__vf9);
}

uint64_t class_1463d7670__vf9(struct class_1463d7670 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = self->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)self->f0x20_64;
        v3 = ((uint64_t)v1 << 3) - 8;
        v4 = 0;
        for (;;) {
            v5 = sub_14535e630(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
            if ((uint8_t)v5 == 0) {
                return v5;
            }
            if (v3 == v4) {
                return v5;
            }
            v4 = v4 + 8;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14535e630(void *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   == 0), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 10)(a1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return VCALL(a1, 11)(a1);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
