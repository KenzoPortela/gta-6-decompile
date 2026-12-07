#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c41610.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bfac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

struct class_146708740 *sub_144c41610(uint64_t a1)
{
    struct class_146708740 *v1;

    v1 = (struct class_146708740 *)sub_144f97130(176);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146708740_vtbl *)((void *)&g_146708740));
    v1->f0xa0_64 = (uint64_t)v1 + 168;
    v1->f0x98_64 = 1;
    ((struct class_146708740 *)(v1))->sub_144c41dc0();
    return v1;
}

struct class_146708740 *sub_144c41670(uint64_t a1, void *a2)
{
    struct class_146708740 *v1;

    v1 = ((struct class_146708740 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146708740_vtbl *)((void *)&g_146708740));
    v1->f0xa0_64 = (uint64_t)v1 + 168;
    v1->f0x98_64 = 1;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    ((struct class_146708740 *)(v1))->sub_144c41740();
    return v1;
}

int32_t sub_144c416d0(struct s_144c416f0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144c416f0(a1) + 176;
    return v1;
}

int32_t sub_144c416f0(struct s_144c416f0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    void *v5;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
            if (v5 != NULL) {
                v2 = v2 + ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5);
                v4 = a1->f0x3c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    return v2;
}

void class_146708740::sub_144c41740()
{
    struct s_144c41740_32 *v1;
    uint32_t v2, v3, v5, v11, v14, v15;
    void *v4, *v6, *v7, *v9, *v13, *v16;
    uint64_t v8, v10, v12;

    v1 = (struct s_144c41740_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (this->f0x98_32 >= v2) {
        v3 = v2;
    } else {
        if (v2 < 2) {
            v4 = ((char *)((void *)this)) + 168;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        }
        v5 = this->f0x9c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0xa0_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)this->f0xa0_64;
        if (((v6 == NULL) | ((uint64_t)this + 168 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0xa0_64 = (uint64_t)v4;
        this->f0x98_32 = v2;
        v1 = (struct s_144c41740_32 *)this->f0x8_64;
        v3 = v1->f0x3c_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = ((char *)((void *)this)) + 168;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v1->f0x40_64 + (v8 << 3));
        if (v9 == NULL) goto continue_b22;
        v10 = VCALL(v9, 3)(v9);
        v11 = this->f0x9c_32;
        if (v11 != this->f0x98_32) {
            v12 = v11;
            v13 = (void *)this->f0xa0_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            if (v14 < 2) {
                v15 = v11;
                v13 = v7;
            } else {
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = this->f0x9c_32;
            }
            if (v15 != 0) {
                memcpy(v13, ((void *)(this->f0xa0_64)), (uint64_t)v15 << 3);
            }
            v16 = (void *)this->f0xa0_64;
            if (((v16 == NULL) | (v7 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            this->f0xa0_64 = (uint64_t)v13;
            this->f0x98_32 = v14;
            v12 = this->f0x9c_32;
        }
        this->f0x9c_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
        v1 = (struct s_144c41740_32 *)this->f0x8_64;
    continue_b22:
        v8 = v8 + 1;
    } while (v8 < v1->f0x3c_32);
    return;
}

struct class_146708740 *class_146708740::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_146708740::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8730)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146708740::vf7()
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 144;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0xa0_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 8)(v5, v2);
            v4 = this->f0x9c_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return v4;
}

int32_t class_146708740::vf8()
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 144;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0xa0_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 9)(v5, v2);
            v4 = this->f0x9c_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return v4;
}

int32_t class_146708740::vf14()
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3;
    uint8_t v4;
    void *v6;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 1;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(this->f0xa0_64 + (v3 << 3));
            if (v6 == NULL) goto continue_b5;
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6);
            if (v7 == 5) {
                return 5;
            }
            v4 = v4 & (v7 == 0);
            v5 = this->f0x9c_32;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v5);
        v2 = ((uint32_t)(uint8_t)~v4 & 1) << 1;
    }
    return v2;
}

int32_t class_146708740::vf15()
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3;
    uint8_t v4;
    void *v6;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 1;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(this->f0xa0_64 + (v3 << 3));
            if (v6 == NULL) goto continue_b5;
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6);
            if (v7 == 5) {
                return 5;
            }
            v4 = v4 & (v7 == 0);
            v5 = this->f0x9c_32;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v5);
        v2 = ((uint32_t)(uint8_t)~v4 & 1) << 1;
    }
    return v2;
}

int32_t class_146708740::vf16()
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0xa0_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 12)(v4);
            v3 = this->f0x9c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

int32_t class_146708740::vf40(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0xa0_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 18)(v4, this, a3);
            v3 = this->f0x9c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

int32_t class_146708740::vf41(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0xa0_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 19)(v4, this, a3);
            v3 = this->f0x9c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

int32_t class_146708740::vf42(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0xa0_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 20)(v4, this, a3);
            v3 = this->f0x9c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

void class_146708740::vf44()
{
    uint64_t rdx;
    uint64_t v1, v3, v4;
    void *v2;

    if (this->f0x9c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0xa0_64 + (v1 << 3));
        if (v2 == NULL) goto continue_b13;
        VCALL(v2, 7)(v2, rdx, this);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 14))(v2)   != 0) {
            v3 = sub_14544ed30(1, 2);
            v4 = sub_14544ed30((uint32_t)v3, 4);
            this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2)   != 0) {
            this->f0x80_8 = this->f0x80_8 | 8;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2)   != 0) {
            this->f0x80_8 = this->f0x80_8 | 0x10;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            this->f0x80_8 = this->f0x80_8 | 0x20;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2)   != 0) {
            sub_140c92be0(((struct class_146707380 *)(this)), 1);
        }
    continue_b13:
        v1 = v1 + 1;
    } while (v1 < this->f0x9c_32);
    return;
}

void class_146708740::dtor()
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_144c41d20_32 *v4;
    void *v5;

    this->vt = ((struct class_146708740_vtbl *)((void *)&g_146708740));
    v1 = this->f0x9c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(this->f0xa0_64 + (v2 << 3))));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
                v3 = this->f0x9c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x9c_32 = 0;
    v5 = (void *)this->f0xa0_64;
    if (((v5 == NULL) | ((uint64_t)this + 168 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x98_64 = 1;
    this->f0xa0_64 = 0;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

void class_146708740::sub_144c41dc0()
{
    struct s_144c41dc0_32 *v1;
    uint32_t v2, v3, v5, v11, v14, v15;
    void *v4, *v6, *v7, *v9, *v13, *v16;
    uint64_t v8, v10, v12;

    v1 = (struct s_144c41dc0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (this->f0x98_32 >= v2) {
        v3 = v2;
    } else {
        if (v2 < 2) {
            v4 = ((char *)((void *)this)) + 168;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        }
        v5 = this->f0x9c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0xa0_64)), (uint64_t)v5 << 3);
        }
        v6 = (void *)this->f0xa0_64;
        if (((v6 == NULL) | ((uint64_t)this + 168 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        this->f0xa0_64 = (uint64_t)v4;
        this->f0x98_32 = v2;
        v1 = (struct s_144c41dc0_32 *)this->f0x8_64;
        v3 = v1->f0x3c_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = ((char *)((void *)this)) + 168;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v1->f0x40_64 + (v8 << 3));
        if (v9 == NULL) goto continue_b22;
        v10 = VCALL(v9, 1)(v9);
        v11 = this->f0x9c_32;
        if (v11 != this->f0x98_32) {
            v12 = v11;
            v13 = (void *)this->f0xa0_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            if (v14 < 2) {
                v15 = v11;
                v13 = v7;
            } else {
                v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = this->f0x9c_32;
            }
            if (v15 != 0) {
                memcpy(v13, ((void *)(this->f0xa0_64)), (uint64_t)v15 << 3);
            }
            v16 = (void *)this->f0xa0_64;
            if (((v16 == NULL) | (v7 == v16)) == 0) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            this->f0xa0_64 = (uint64_t)v13;
            this->f0x98_32 = v14;
            v12 = this->f0x9c_32;
        }
        this->f0x9c_32 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
        v1 = (struct s_144c41dc0_32 *)this->f0x8_64;
    continue_b22:
        v8 = v8 + 1;
    } while (v8 < v1->f0x3c_32);
    return;
}
