#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"

void sub_144eecdc0(struct s_144eecdc0_0 *a1, float a2, uint64_t a3)
{
    uint32_t v1, v3, v6;
    uint8_t v2, v5, v8, v9;
    uint64_t v4, v7;
    struct s_14007a7d0_0 *v10;
    uint32_t local_78;
    uint8_t local_70;
    uint32_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_40;

    if (__builtin_expect(!!((uint8_t)sub_144eecfa0(a1) != 0), 0)) {
        if (a1->f0x439_8 == 0) {
            v1 = as_u32(a2);
        } else {
            v1 = a1->f0x43c_32;
        }
        v2 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 29);
        if (v2 == 30) {
            return;
        }
        if (*(uint64_u *)((void *)a1 + ((uint64_t)v2 << 3) + 160) == 0) {
            return;
        }
        local_78 = v1;
        local_60 = 7;
        local_68 = v1;
        local_50 = 2;
        local_58 = 0;
        local_40 = 8;
        local_48 = a3;
        local_70 = 7;
        v3 = a1->f0x190_32;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        do {
            if ((*(uint8_t *)((void *)a1 + (v4 << 2) + 444) & 4) == 0) goto continue_b11;
            v5 = *(uint8_t *)((void *)a1 + v4 + 408);
            if (v5 == 255 || v5 == 4) {
                sub_144e74b90(*(uint64_u *)((void *)a1 + (v4 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 2, (__clobbered_r8 & 0xffffffffffffff00) | 4);
            }
        continue_b11:
            v4 = v4 + 1;
        } while (v3 != v4);
        v6 = a1->f0x190_32;
        if (v6 == 0) {
            return;
        }
        v7 = 0;
        do {
            if ((*(uint8_t *)((void *)a1 + (v7 << 2) + 444) & 0x10) == 0) goto continue_b18;
            v8 = *(uint8_t *)((void *)a1 + v7 + 408);
            if (v8 == 4 || v8 == 255) {
                sub_144e74b90(*(uint64_u *)((void *)a1 + (v7 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 4, (__clobbered_r8 & 0xffffffffffffff00) | 4);
            }
        continue_b18:
            v7 = v7 + 1;
        } while (v6 != v7);
    } else {
        sub_144eecf60(a1, 4);
        v9 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_14ab83d80 * 6 + 24);
        if (v9 != 30) {
            v10 = *(ptr_u *)((void *)a1 + ((uint64_t)v9 << 3) + 160);
            if (v10 != NULL) {
                sub_14007a7d0(v10, 0); return;
            }
        }
    }
    return;
}

__regs_t sub_144eecf60(void *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)(a1 + (a2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            return __tailcall(sub_144eb7710(v2 + 232));
        }
    }
    return __regs(  v1,   xmm0);
}

int8_t sub_144eecfa0(struct s_144eed010_0 *a1)
{
    uint64_t v1, v10;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v11;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v2 = (void *)a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (__builtin_expect(!!(v3 == 30), 0)) {
        v4 = *(uint8_t *)(v2 + 25);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (v9 == 30) {
                            return 0 & (uint8_t)(uint64_t)a1;
                        }
                        v5 = v9;
                    }
                }
            }
        }
    } else {
        v5 = v3;
    }
    a1 = *(ptr_u *)((void *)a1 + ((uint64_t)v5 << 3) + 160);
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    v10 = sub_144eed010(a1);
    v11 = 1;
    a1 = (struct s_144eed010_0 *)(uint64_t)(uint32_t)v10;
    return v11 & (uint8_t)(uint64_t)a1;
}

int8_t sub_144eed010(struct s_144eed010_0 *a1)
{
    if (!(2.0f > a1->f0x188_f32)) {
        if (!(3.0f > a1->f0x184_f32)) {
            return sub_144eed040(a1);
        }
    }
    return 1;
}

int8_t sub_144eed040(struct s_144eed040_0 *a1)
{
    uint8_t v1;
    uint8_t local_31;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (__builtin_expect(!!((a1->f0x17a_8 & 0x10) != 0), 0)) {
        v1 = 1;
    } else {
        *(ptr_u *)local_30 = a1;
        local_31 = 0;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_142ba04e0;
        *(ptr_u *)&local_30[8] = &local_31;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_14005aef0(a1->f0x8_64, 4, local_20);
        v1 = local_31;
    }
    return v1;
}
