#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144238710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_141b7e080.h"
#include "americas/src/sub_story/game/weapons/weapons_144223f50.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b95d0 *class_1465b95d0::deleting_dtor(uint32_t a2)
{
    struct s_144238710_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_1465c0020::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_144238af0(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465c0020::vf9()
{
    uint64_t v1;

    v1 = sub_144238850(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        return sub_141484dd0(((struct s_140007f80_0 *)(this)));
    }
    return v1;
}

uint64_t sub_144238850(struct class_1465c0020 *a1)
{
    uint64_t v1;
    struct class_146646b00 *v2;
    uint32_t v3;

    v1 = a1->f0x58_64;
    v2 = (struct class_146646b00 *)sub_1442388c0(((struct class_146646b00 *)(a1->f0x48_64)), v1);
    if (v1 != 0 && a1->f0x68_64 != 0) {
        if (a1->f0x60_64 != 0) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)));
            v2 = (struct class_146646b00 *)(uint64_t)(uint32_t)(uint64_t)v2;
        }
    }
    if ((uint8_t)(uint64_t)v2 != 0) {
        v3 = 1;
    } else {
        v2 = (struct class_146646b00 *)a1->f0x48_64;
        if (*(uint32_u *)&g_14abbef44 - a1->f0x70_32 < v2->f0x24_32) {
            v3 = 1;
        } else {
            v2 = (struct class_146646b00 *)sub_1442388d0(a1);
            v3 = 2;
        }
    }
    a1->f0x30_32 = v3;
    return (uint64_t)v2;
}

int32_t sub_1442388c0(struct class_146646b00 *a1, uint64_t a2)
{
    if (a2 != 0) {
        return sub_144238a30(a1);
    }
    return 0;
}

uint64_t sub_1442388d0(struct class_1465c0020 *a1)
{
    struct class_146646b00 *v1, *v3;
    uint128_t v2;
    uint64_t v4;

    v1 = (struct class_146646b00 *)a1->f0x48_64;
    if (v1->f0x18_8 != 1) {
        if (v1->f0x19_8 == 1) {
            v2 = sub_144238930(a1);
            v3 = (struct class_146646b00 *)a1->f0x48_64;
            sub_140b2cb00(v3->f0x10_32, v3->f0x14_32, 0, v2, 0);
        }
    } else {
        sub_140b2c820(v1->f0x10_32, v1->f0x14_32);
    }
    v4 = sub_141484dd0(((struct s_140007f80_0 *)(a1)));
    a1->f0x68_64 = 0;
    return v4;
}

uint128_t sub_144238930(struct class_1465c0020 *a1)
{
    uint128_t v1, v8, v9, v12;
    struct class_146646b00 *v2;
    float v3, v4, v5, v6, v7, v10;
    void *v11;

    v1 = ((fn_t)*(uint64_u *)(g_1465b9640 + ((int64_t)*(int32_u *)(a1->f0x48_64 + 28) << 3)))(a1->f0x68_64, g_1465b9640);
    v2 = (struct class_146646b00 *)a1->f0x48_64;
    if (v2->f0x1c_32 == 0) {
        return v1;
    }
    v3 = v2->f0x30_f32;
    v4 = v2->f0x34_f32;
    v5 = v4 - v3;
    if (!(v5 >= 1e-6f)) {
        v8 = 0x3f800000;
        v9 = (uint128_t)as_u32(v4);
        v10 = as_f32((uint32_t)-(int32_t)(v4 <= as_f32((uint32_t)v1)) & 0x3f800000);
    } else {
        v6 = (as_f32((uint32_t)v1) - v3) / v5;
        v7 = f32_min_x86(1.0f, v6);
        v8 = insert128(0x3f800000, as_u32(v7), 0, 32);
        v9 = 0;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(v7));
    }
    if (v2->f0x44_8 == 1) {
        v11 = (void *)a1->f0x68_64;
        if (v11 != NULL) {
            v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 7))(v11, v8, v9, v5)) * v10;
            v2 = (struct class_146646b00 *)a1->f0x48_64;
        }
    }
    v12 = ((fn_t)*(uint64_u *)(g_1465b9660 + ((int64_t)(int32_t)v2->f0x40_32 << 3)))(g_1465b9660);
    return insert128(v12, as_u32(as_f32((uint32_t)v12) * v10), 0, 32);
}

uint64_t sub_1442389f0(void)
{
    struct s_1442389f0_32 *v1;

    v1 = (struct s_1442389f0_32 *)sub_144ea4d00();
    return sub_144223f50(((struct s_144223f50_0 *)(v1->f0x8_64)), ((struct s_144223f50_1 *)(v1->f0xc8_64)));
}

uint128_t sub_144238a10(void *a1)
{
    if (a1 == NULL) {
        return 0x3f800000;
    }
    return VCALL(a1, 7)(a1);
}

int8_t sub_144238a30(struct class_146646b00 *a1)
{
    return a1->f0x1c_32 != 0;
}

void sub_144238a40(struct class_1465c0020 *a1)
{
    uint32_t v1, v3;
    struct class_146646b00 *v2, *v6, *v8;
    bool v4;
    uint128_t v5, v7, v10;
    void *v9;

    v1 = *(uint32_u *)&g_14abbef44 - a1->f0x70_32;
    v2 = (struct class_146646b00 *)a1->f0x48_64;
    v3 = v2->f0x24_32;
    v4 = v1 > v3;
    if (!v4) {
        v5 = sub_144238930(a1);
        v6 = (struct class_146646b00 *)a1->f0x48_64;
        sub_140b2cb00(v6->f0x10_32, v6->f0x14_32, v6->f0x20_32, v5, 0);
        v2 = (struct class_146646b00 *)a1->f0x48_64;
    }
    if ((uint8_t)sub_144238a30(v2) != 0) {
        v7 = sub_144238930(a1);
        v8 = (struct class_146646b00 *)a1->f0x48_64;
        sub_140b2b210(v8->f0x10_32, v7, v8->f0x14_32);
    }
    if (a1->f0x30_32 != 1) {
        return;
    }
    v9 = (void *)a1->f0x68_64;
    if (v9 == NULL) {
        if (!v4) {
            return;
        }
    } else {
        v10 = VCALL(v9, 7)(v9);
        if (v1 <= v3) {
            return;
        }
        if (!(0.0f >= as_f32((uint32_t)v10))) {
            return;
        }
    }
    sub_1442388d0(a1);
    a1->f0x30_32 = 2;
    return;
}

uint64_t sub_144238af0(struct class_1465c0020 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_146646b00 *v4;

    a1->f0x30_32 = 0;
    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x70_32 = v1;
    v2 = (void *)a1->f0x60_64;
    if (v2 == NULL) {
        v3 = v1;
    } else if (a1->f0x68_64 != 0) {
        v3 = v1;
    } else {
        v4 = (struct class_146646b00 *)a1->f0x48_64;
        v3 = sub_144238a30(v4);
        if ((uint8_t)v3 != 0) {
            v3 = ((uint64_t)(((struct class_1466c7160 *)(a1))->sub_144230730(v2)));
            a1->f0x68_64 = v3;
        }
    }
    return v3;
}

void class_1465b95d0::dtor()
{
    struct s_144238b40_32 *v1;

    this->vt = ((struct class_1465b95d0_vtbl *)((void *)&g_1465b95d0));
    if (this->f0x68_64 != 0) {
        if (this->f0x60_64 != 0) {
            sub_14422eb50(((struct s_140007f80_0 *)(this)));
        }
    }
    v1 = (struct s_144238b40_32 *)this->f0x48_64;
    if (v1->f0x45_8 == 1) {
        sub_140b2c820(v1->f0x10_32, v1->f0x14_32);
    }
    ((struct class_1465c0020 *)((struct class_1465c0020 *)this))->deleting_dtor(); return;
}

void class_1465c0020::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465c0020_vtbl *)((void *)&g_1465c0020));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465c0020 *class_1465c0020::deleting_dtor_2(uint32_t a2)
{
    struct s_144238d10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
