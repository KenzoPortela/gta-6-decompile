#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142f122a0.h"
#include "americas/src/sub_story/game/network/network_142f62eb0.h"
#include "americas/src/sub_story/game/network/network_142f62ef0.h"
#include "americas/src/sub_story/game/network/network_142f62f00.h"
#include "americas/src/sub_story/game/camera/camera_1453ea7b0.h"

void class_14639aa60::sub_14080bae0()
{
    uint32_t v1, v2, v3, v6;
    void *v4, *v5;

    v1 = this->f0x4c_32;
    if (v1 == 0) {
        sub_14080bc40(); return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (void *)sub_14080bb30(v2, ((void *)(this->f0x50_64)), v3);
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            VTCALL(v5, 1)(v4, v5, v3);
            v2 = this->f0x4c_32;
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v3 < v2);
    sub_14080bc40(); return;
}

uint64_t sub_14080bb30(uint32_t a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_1409a68c0(a1, a2, a3)));
}

void class_1463a0030::vf1()
{
    uint32_t v1, v9;
    uint64_t v2, v7, v8;
    void *v3, *v5;
    uint16_t v4;
    int32_t v6;

    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf1();
    if (__builtin_expect(!!(this->f0x38_16 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)v1 << 3;
        v3 = *(ptr_u *)(this->f0x30_64 + v2);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   != 0) {
                v4 = this->f0x38_16;
                goto L_b12;
            }
            v5 = *(ptr_u *)(this->f0x30_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        v6 = (uint32_t)this->f0x38_16 - 1;
        if (v6 > (uint16_t)v1) {
            v7 = (uint16_t)v1;
            do {
                v8 = this->f0x30_64 + (v7 << 3);
                *(uint64_u *)v8 = *(uint64_u *)(v8 + 8);
                v7 = v7 + 1;
            } while (v7 < (uint32_t)v6);
        }
        this->f0x38_16 = v6;
        v1 = v1 - 1;
        v4 = v6;
    L_b12:
        v9 = v1 + 1;
        if (v9 >= v4) break;
        v1 = v9;
    }
    return;
}

int16_t sub_14080bbd0(struct s_14080bbd0_0 *a1)
{
    return a1->f0x28_16;
}

void class_14639f400::sub_14080bbe0()
{
    void *v1, *v2;

    if (this->f0x15_8 != 0) {
        return;
    }
    if (this->f0x18_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf27)(this)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12__purecall)(this)   == 0) {
                v1 = (void *)this->f0x18_64;
                VCALL(v1, 1)(v1, this);
                v2 = (void *)this->f0x18_64;
                VCALL(v2, 5)(v2);
                this->f0x15_8 = 1;
            }
        }
    }
    return;
}

void sub_14080bc40(void)
{
    struct s_14080bc40_32 *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_147efccb4 == 0), 1)) {
        return;
    }
    v1 = ((struct s_14080bc40_32 *)(*(ptr_u *)&g_147efccb8));
    if (v1->f0xd0_32 == 0) {
        if ((uint8_t)sub_142f62ef0(v1->f0xc8_32) == 0) {
            return;
        }
        if ((uint8_t)sub_142f62f00(v1) != 0) {
            return;
        }
    } else if ((uint8_t)sub_142f62eb0(v1) == 0) {
        return;
    }
    sub_142f12d30(((void *)(*(uint64_u *)&g_147efccb8))); return;
}
