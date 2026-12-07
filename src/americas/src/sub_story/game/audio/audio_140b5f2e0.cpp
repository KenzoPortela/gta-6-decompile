#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b5f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"

void class_146627bd0::vf9()
{
    struct class_146627e80 *v1;
    uint128_t v2;
    double v3;
    int32_t v4;
    uint64_t v5, v6, v7, v8;
    uint8_t local_38[25];

    if (this->f0x630_8 == 0) {
        v1 = (struct class_146627e80 *)this->f0x5b8_64;
        ((struct class_146627e80 *)(v1))->sub_1409d2080((uint64_t)(&v2));
        v3 = this->f0x5e8_f64;
        if (as_f64((uint64_t)v2) >= v3 + -0.125) {
            if (__builtin_expect(!!((*(uint32_u *)(this->f0x5c0_64 + 1) & 0xc00) == 1024), 0)) {
                *(uint8_t *)&local_38[12] = 0;
                *(double_u *)local_38 = v3;
                *(uint32_u *)&local_38[8] = this->f0x628_32;
                sub_144529830(v1, ((uint8_t)(local_38)), this);
            }
            this->f0x630_8 = 1;
        }
    }
    v4 = this->f0x544_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4;
    do {
        sub_140b5f400(((struct class_146627d10 *)(*(uint64_u *)(this->f0x548_64 + (v5 << 3) - 8))));
        v5 = v5 - 1;
    } while (v5 != 0);
    if (__builtin_expect(!!(this->f0x554_32 == 0), 0)) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = v7 << 3;
            sub_140b5f470(this, ((struct s_140b5f470_1 *)(*(uint64_u *)(this->f0x558_64 + v8))));
            sub_140b5f410(((struct s_140b5f410_0 *)(*(uint64_u *)(this->f0x558_64 + v8))));
            v6 = this->f0x554_32;
            v7 = v7 + 1;
        } while (v7 < v6);
    }
    if (__builtin_expect(!!((uint8_t)sub_140b5f420(v6, ((void *)(this->f0x558_64))) != 0), 0)) {
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0xffffffff00000000;
        *(uint8_t *)&local_38[24] = 0;
        sub_1401272f0(((struct class_146627d10 *)(this)));
    }
    return;
}

int32_t sub_140b5f400(struct s_144fd4020_0 *a1)
{
    return sub_144fd4020(a1);
}

int32_t sub_140b5f410(struct s_140b5f410_0 *a1)
{
    a1->f0x27b_8 = 0;
    return sub_144fd4020(((struct class_146627d10 *)(a1)));
}

int8_t sub_140b5f420(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = a1;
        v3 = 1;
        v1 = 0;
        for (;;) {
            v4 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + (v3 << 3) - 8) + 84);
            if (v4 != 6 && v4 != 0) {
                return v1 & 1;
            }
            v1 = v3 >= v2;
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
