#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

void sub_141221450(struct class_14652bb90 *a1, struct s_141221450_1 *a2)
{
    struct s_140189280_0 *v1;
    bool v2;
    uint32_t v3, v4, v9;
    void *v5, *v10, *v14;
    uint64_t v6, v8, v11, v12, v13, v15;
    struct s_141221450_32 *v7;

    v1 = (struct s_140189280_0 *)sub_144f02de0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 255;
    } else {
        v3 = (uint32_t)sub_144f02e70(((struct s_140003730_35 *)(v1)), 0);
    }
    v4 = a1->f0x4c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x50_64;
        v6 = (uint64_t)v4 << 3;
        for (;;) {
            v7 = ((struct s_140d880e0_1 *)(*(ptr_u *)v5));
            if (v3 == 255 || v3 != v7->f0xa8_8) {
                if ((uint8_t)sub_141221600(v7->f0x44_32, ((void *)(v7->f0x48_64)), a2) == 0) {
                    v5 = ((char *)(v5)) + 8;
                    v8 = v6 - 8;
                    if (v6 == 8) break;
                    goto continue_1412215bf;
                }
            }
            sub_1406dffe0(((struct class_14652b910 *)(a1)), v5);
            sub_140a6e800(((struct class_14652b910 *)(a1)), v7);
            sub_140d88200(v7, a2, 0xffffffff); return;
        continue_1412215bf:
            v6 = v8;
        }
    }
    v9 = a1->f0x3c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x40_64;
        v11 = (uint64_t)v9 << 3;
        if (v3 == 255) {
            v12 = 0;
            for (;;) {
                v7 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                if ((uint8_t)sub_141221600(v7->f0x44_32, ((void *)(v7->f0x48_64)), a2) != 0) break;
                v12 = v12 + 8;
                if (v11 == v12) goto L_b11;
            }
        } else {
            v13 = 0;
            for (;;) {
                v7 = ((struct s_140d880e0_1 *)(*(ptr_u *)(((char *)(v10)) + v13)));
                if (v3 == v7->f0xa8_8) break;
                if ((uint8_t)sub_141221600(v7->f0x44_32, ((void *)(v7->f0x48_64)), a2) != 0) break;
                v13 = v13 + 8;
                if (v11 == v13) goto L_b11;
            }
        }
        if (v2) {
            sub_140d88200(v7, a2, 0xffffffff); return;
        }
        v14 = (void *)sub_144f02e30(((struct s_140003730_35 *)(v1)), 0);
        if (v14 == NULL) {
            sub_140d88200(v7, a2, 0xffffffff); return;
        }
        v15 = sub_1412215f0(v14);
        sub_1412218c0(v7, (uint32_t)v15);
        sub_140d88200(v7, a2, 0xffffffff); return;
    }
L_b11:
    v7 = (struct s_141221450_32 *)sub_141221680(a1, ((struct s_1405aa050_34 *)(a2)), v1);
    if (v7 == NULL) {
        return;
    }
    sub_140a6e800(((struct class_14652b910 *)(a1)), v7);
    sub_140d88200(v7, a2, 0xffffffff); return;
}

int32_t sub_1412215f0(void *a1)
{
    return sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)(a1)) + 32)));
}

int8_t sub_141221600(uint32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4, v6, v7;
    struct s_141221600_32 *v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 2;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + v3);
            if (v4 == 0x1ffff) goto continue_14122165c;
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000) && v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a3) {
                v1 = 1;
                break;
            }
        continue_14122165c:
            v3 = v3 + 4;
            if (v2 == v3) {
                v1 = 0;
                break;
            }
        }
    }
    return v1;
}

void *sub_141221680(struct class_14652bb90 *a1, struct s_141221730_2 *a2, struct s_140189280_0 *a3)
{
    struct s_141221680_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275080));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_14652c620 *)((struct class_14652c620 *)v3))->ctor(a1, a2, a3);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct class_14652c620 *class_14652c620::ctor(struct class_14652bb90 *a2, struct s_1405aa050_34 *a3, struct s_140007210_32 *a4)
{
    uint32_t v1;
    struct s_141221730_32 *v2;
    struct s_141221730_2 *v3;
    uint128_t v4, v5;

    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(a2);
    this->vt = ((struct class_14652c620_vtbl *)((void *)&g_14652c620));
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    this->f0x94_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_8 = 255;
    this->f0xac_32 = *(uint32_u *)&g_149271d48;
    this->f0xb0_32 = 0xfffcffff;
    if (a4 == NULL) {
        v1 = 1;
    } else {
        v2 = (struct s_141221730_32 *)sub_144f02e30(((struct s_140003730_35 *)(a4)), 0);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = (uint32_t)sub_1412215f0(v2);
            this->f0xa8_8 = v2->f0x12e0_8;
            v3 = (struct s_141221730_2 *)sub_140189280(a4);
            a3 = v3 != NULL ? v3 : a3;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    this->f0x80_32 = (uint32_t)as_u128(atan2f(a3->f0x44_32, a3->f0x54_32));
    sub_1412218c0(((struct s_140d880e0_1 *)(this)), v1);
    return this;
}
