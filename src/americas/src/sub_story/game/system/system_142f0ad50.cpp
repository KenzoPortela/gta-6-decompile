#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f0ad50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_14180f460.h"
#include "americas/src/sub_story/game/system/system_14193b800.h"
#include "americas/src/sub_story/game/system/system_14193b840.h"
#include "americas/src/sub_story/game/system/system_142f0acc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac370 *class_1463ac370::deleting_dtor(uint32_t a2)
{
    ((struct class_1463a0400 *)((struct class_1463a0400 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void *class_1463a0400::vf2(void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    v1 = this->vt->vf7(this);
    if (v1 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)v1;
    }
    return a2;
}

void *class_1463a0400::vf3(void *a2)
{
    struct s_142f0adb0_32 *v1;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_142f0adb0_32 *)this->vt->vf7(this);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x4_32;
    }
    return a2;
}

void *class_1463a0400::vf4(void *a2)
{
    struct s_142f0ade0_32 *v1;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_142f0ade0_32 *)this->vt->vf7(this);
    if (v1 != NULL) {
        *(uint64_u *)a2 = v1->f0x8_64;
    }
    return a2;
}

void *class_1463a0400::vf5(void *a2)
{
    struct s_142f0ae10_32 *v1;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_142f0ae10_32 *)this->vt->vf7(this);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x10_32;
    }
    return a2;
}

int32_t class_1463a0400::vf11()
{
    struct s_142f0ae40_32 *v1;
    struct s_142f0ae40_33 *v2;
    uint16_t v3, v5;
    uint64_t v4, v6, v9;
    uint32_t v7;
    struct s_142f0b940_0 *v8;
    uint32_t local_2c;

    v1 = ((struct s_142f0ae40_32 *)(*(ptr_u *)&g_149df78e0));
    local_2c = 0;
    v2 = (struct s_142f0ae40_33 *)sub_140312600(((struct s_140067900_33 *)(v1->f0x18d8_64)), this->f0x1c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = v2->f0x18_64 + v4 * 48;
        if (*(uint32_u *)v6 == 0x7c407083) {
            local_2c = local_2c + *(uint32_u *)(v6 + 8);
        }
        v7 = *(uint32_u *)(v6 + 20);
        if (v7 == 0) goto continue_b9;
        v8 = ((struct s_142f0b940_0 *)(*(ptr_u *)(v6 + 24)));
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
        do {
            sub_142f0b940(v8, &local_2c);
            v8 = ((struct s_142f0b940_0 *)(((char *)((void *)v8)) + 48));
            v9 = v9 - 48;
        } while (v9 != 0);
        v5 = v2->f0x20_16;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return local_2c;
}

struct class_14659e650 *class_1463ac370__vf13(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a64ff0));
}

struct class_1463a01e0 *class_1463a01e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1463a01e0::vf5(uint32_t a2)
{
    uint32_t v1;
    struct s_142f0af40_32 *v2;
    uint8_t v3;
    bool v4;

    v1 = this->f0x10_32;
    if (v1 != 0) {
        v2 = ((struct s_142f0af40_32 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)(a2 % v1) << 3))));
        v3 = 0;
        for (;;) {
            if (v2 == NULL) {
                return v3;
            }
            v4 = v2->f0x0_32 == a2;
            v3 = v4;
            if (v4) {
                return v3;
            }
            v2 = (struct s_142f0af40_32 *)v2->f0x10_64;
        }
    }
    return 0;
}

int32_t class_1463a01e0::vf9(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0af80_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0af80_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 9)(v6, a2);
        v4 = (struct s_142f0af80_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0af80_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

uint64_t class_1463a01e0::vf10(uint32_t a2)
{
    int32_t v1;
    void *v2, *v5, *v8;
    int64_t v3, v7, v9;
    struct s_142f0b000_32 *v4;
    uint64_t v6;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b000_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    for (;;) {
        v5 = (void *)v4->f0x8_64;
        v6 = VCALL(v5, 11)(v5, a2);
        if (v6 != 0) {
            return v6;
        }
        v4 = (struct s_142f0b000_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = (int32_t)this->f0x10_32;
        v8 = (void *)this->f0x8_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v7) {
                return 0;
            }
            v4 = ((struct s_142f0b000_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    }
}

uint64_t class_1463a01e0::vf12(uint32_t a2, uint32_t a3)
{
    int32_t v1, v7, v8;
    void *v2, *v5, *v9;
    uint64_t v3, v6;
    struct s_142f0b080_32 *v4;
    int64_t v10;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b080_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0;
        }
    }
    for (;;) {
        v5 = (void *)v4->f0x8_64;
        v6 = VCALL(v5, 12)(v5, a2, a3);
        if (v6 != 0) break;
        v4 = (struct s_142f0b080_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b16;
        v7 = this->f0x10_32;
        v8 = v3 + 1;
        if (v8 >= v7) goto continue_b16;
        v9 = (void *)this->f0x8_64;
        v10 = (int64_t)v8 + 1;
        for (;;) {
            v4 = ((struct s_142f0b080_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
            if (v4 != NULL) break;
            if (v10 < v7) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v3 = v10 - 1;
    continue_b16:
        if (v4 == NULL) {
            return 0;
        }
    }
    return v6;
}

int32_t class_1463a01e0::vf15(uint32_t a2)
{
    int32_t v1;
    void *v2, *v5, *v11;
    int64_t v3, v10, v12;
    struct s_142f0b130_32 *v4;
    uint64_t v6, v7, v9;
    uint32_t v8;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b130_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    v5 = (void *)v4->f0x8_64;
    v6 = a2;
    v7 = VCALL(v5, 15)(v5, v6, v2);
    v8 = 0;
    for (;;) {
        if ((uint32_t)v7 != -1) break;
        v9 = VCALL(v5, 9)(v5, 0);
        v4 = (struct s_142f0b130_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b12;
        v10 = (int32_t)this->f0x10_32;
        v11 = (void *)this->f0x8_64;
        v12 = (int32_t)v3;
        do {
            v3 = v12 + 1;
            if (__builtin_expect(!!(v3 >= v10), 0)) {
                return 0xffffffff;
            }
            v4 = ((struct s_142f0b130_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) + 8)));
            v12 = v3;
        } while (v4 == NULL);
        v9 = (uint32_t)v9;
    continue_b12:
        v5 = (void *)v4->f0x8_64;
        v8 = v8 + (uint32_t)v9;
        v7 = VCALL(v5, 15)(v5, v6);
    }
    return v8 + (uint32_t)v7;
}

int32_t class_1463a01e0::vf16(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b1f0_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b1f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 16)(v6, a2);
        v4 = (struct s_142f0b1f0_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b1f0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf17(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b270_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b270_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 17)(v6, a2);
        v4 = (struct s_142f0b270_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b270_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf18(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b2f0_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b2f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 18)(v6, a2);
        v4 = (struct s_142f0b2f0_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b2f0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf19(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b370_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b370_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 19)(v6, a2);
        v4 = (struct s_142f0b370_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b370_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf20(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b3f0_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b3f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 20)(v6, a2);
        v4 = (struct s_142f0b3f0_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b3f0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf21(uint32_t a2)
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b470_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b470_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 21)(v6, a2);
        v4 = (struct s_142f0b470_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b470_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf22()
{
    int32_t v1, v8, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v7;
    struct s_142f0b4f0_32 *v4;
    uint32_t v5;
    int64_t v11;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b4f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 22)(v6);
        v4 = (struct s_142f0b4f0_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b12;
        v8 = this->f0x10_32;
        v9 = v3 + 1;
        if (v9 >= v8) goto continue_b12;
        v10 = (void *)this->f0x8_64;
        v11 = (int64_t)v9 + 1;
        for (;;) {
            v4 = ((struct s_142f0b4f0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
            if (v4 != NULL) break;
            if (v11 < v8) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v3 = v11 - 1;
    continue_b12:
        v5 = v5 + (uint32_t)v7;
        if (v4 == NULL) {
            return v5;
        }
    }
}

int8_t class_1463a01e0::vf23()
{
    int32_t v1, v5;
    void *v2, *v6, *v8;
    int64_t v3, v9;
    struct s_142f0b580_32 *v4;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b580_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        if (v6 != NULL) {
            v7 = VCALL(v6, 23)(v6);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v5 = this->f0x10_32;
        }
        v4 = (struct s_142f0b580_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v8 = (void *)this->f0x8_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v5) {
                return 0;
            }
            v4 = ((struct s_142f0b580_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    }
}

int32_t class_1463a01e0::vf24()
{
    int32_t v1, v7;
    void *v2, *v6, *v8;
    uint64_t v3;
    struct s_142f0b600_32 *v4;
    uint32_t v5;
    int64_t v9;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b600_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v6 = (void *)v4->f0x8_64;
        if (v6 != NULL) {
            VCALL(v6, 24)(v6);
            v5 = this->f0x10_32;
        }
        v4 = (struct s_142f0b600_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= (int32_t)v5) continue;
        v8 = (void *)this->f0x8_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_142f0b600_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < (int32_t)v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return v5;
}

int32_t sub_142f0b690(void *a1)
{
    uint32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    return v1 + (v1 == 0);
}

int32_t sub_142f0b6b0(void *a1)
{
    uint32_t v1, v3, v4, v7;
    uint64_t v2, v6;
    void *v5;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    if (v1 == 0) {
        v2 = VCALL(a1, 20)(a1, 0);
        v3 = (uint32_t)v2 == ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1, 0);
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = (void *)VCALL(a1, 7)(a1, v4);
            if (v5 != NULL) {
                v6 = VCALL(v5, 20)(v5, 0);
                v3 = v3 + ((uint32_t)v6 == ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 21))(v5, 0));
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v1 != v4);
    }
    return v3;
}

uint64_t class_1463a01e0::vf31()
{
    int32_t v1, v7, v8;
    void *v2, *v5, *v9;
    uint64_t v3, v6;
    struct s_142f0b750_32 *v4;
    int64_t v10;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b750_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v5 = (void *)v4->f0x8_64;
        v6 = VCALL(v5, 31)(v5);
        v4 = (struct s_142f0b750_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = this->f0x10_32;
        v8 = v3 + 1;
        if (v8 >= v7) {
            v6 = (uint32_t)v7;
            continue;
        }
        v9 = (void *)this->f0x8_64;
        v10 = (int64_t)v8 + 1;
        for (;;) {
            v4 = ((struct s_142f0b750_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
            if (v4 != NULL) break;
            if (v10 < v7) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v3 = v10 - 1;
        v6 = v7;
    } while (v4 != NULL);
    return v6;
}

int32_t class_1463a01e0::vf33()
{
    int32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_142f0b7d0_32 *v4;
    uint32_t v5;
    uint64_t v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142f0b7d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = VCALL(v6, 33)(v6);
        v4 = (struct s_142f0b7d0_32 *)v4->f0x10_64;
        v5 = v5 + (uint32_t)v7;
        if (v4 != NULL) continue;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (v3 >= v8) {
                return v5;
            }
            v4 = ((struct s_142f0b7d0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    }
}

void class_1463a01e0::dtor()
{
    int32_t v1, v7;
    uint32_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v10, v13;
    struct s_142f0b850_32 *v5;
    int64_t v9;
    struct s_142f0b850_33 *v11, *v12;

    this->vt = ((struct class_1463a01e0_vtbl *)((void *)&g_1463a01e0));
    v1 = this->f0x10_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142f0b850_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v2 = this->f0x10_32;
            }
            v5 = (struct s_142f0b850_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)this->f0x8_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_142f0b850_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_142f0b850_33 *)(*(ptr_u *)(this->f0x8_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b19;
            do {
                v12 = (struct s_142f0b850_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v2 = this->f0x10_32;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    v13 = this->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_32 = 0;
    return;
}

void sub_142f0b940(struct s_142f0b940_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0x0_32 == 0x7c407083) {
        *(uint32_u *)a2 = *(uint32_u *)a2 + a1->f0xa_16;
    }
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_142f0b940(((struct s_142f0b940_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1463a0400::dtor()
{
    uint32_t v1;
    void *v2, *v7, *v10;
    uint64_t v3, v4, v5, v8, v9, v11, v12;
    uint16_t v6;

    this->vt = ((struct class_1463a0400_vtbl *)((void *)&g_1463a0400));
    v1 = this->f0x8c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x90_64;
        v3 = (uint64_t)v1 << 1;
        v4 = 0;
        do {
            v5 = v4 + 2;
            *(uint64_u *)(this->f0x78_64 + ((uint64_t)*(uint16_u *)(((char *)(v2)) + v4) << 3)) = 0;
            v4 = v5;
        } while (v3 != v4);
    }
    v6 = this->f0x80_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x78_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    this->f0x8c_32 = 0;
    v11 = this->f0x90_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (this->f0x82_16 != 0) {
        v12 = this->f0x78_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 72))); return;
}

struct class_1463a0400 *class_1463a0400::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
