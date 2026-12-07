#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba52d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/task/ai_1414f5560.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/physics/physics_142f52410.h"
#include "americas/src/sub_story/game/physics/physics_142f524b0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

void sub_145ba52d0(struct s_145ba52d0_0 *a1, struct s_145ba52d0_1 *a2)
{
    uint64_t v1, v11;
    uint32_t v2, v4, v6, v7, v8, v9;
    struct s_145ba52d0_1 *v3;
    void *v5;
    struct s_1410a9b10_0 *v10;
    struct s_145ba52d0_32 *v12;
    uint8_t local_288[16];
    uint8_t local_278[592];

    if ((uint8_t)sub_145ba5530(a2) != 0) {
        v1 = a1->f0xb240_64;
        if (!((v1 >> 21) & 1)) {
            sub_14595d420(a1, 1);
            v1 = a1->f0xb240_64;
        }
        if (!((v1 >> 29) & 1)) {
            a1->f0xb240_64 = v1 | 0x20000000;
        }
    }
    if (__builtin_expect(!!((a2->f0xe0_8 & 0x40) != 0 || a2->f0x6e_8 != 0 || (a2->f0xb0_8 & 1) != 0), 0)) {
        v2 = a1->f0xac3c_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct class_1463b7340 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = v2 & 0x1ffff;
            v5 = (void *)v3->f0x28_64;
            v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
            if ((~v6 & v3->f0x30_32) != 0) {
                v7 = 0x1ffff;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
                v7 = 0x1ffff;
            } else {
                v8 = v3->f0x8_32;
                v9 = (v4 * v8 / v8) & 0x1ffff;
                v7 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            }
        } else {
            v7 = 0x1ffff;
        }
        a1->f0xac40_32 = v7;
        if ((a1->f0xb26e_8 & 4) == 0) {
            v10 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
            if (v10 != NULL) {
                v11 = sub_1410a9b10(v10);
                VCALL(a2, 4)(a2, local_288);
                sub_14246a300(((struct class_1466e56c0 *)(local_278)), (uint32_t)v11, a2->f0xc0_32, local_288);
                sub_140365c60(((struct s_14019a870_32 *)(local_278)));
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
            }
        }
        sub_14113ea90(a1, 1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1)   == 0), 0)) {
        sub_145ba5580(((struct s_140f4b760_0 *)(a1)), a2->f0x118_32, a2->f0x130_32);
        if (a1->f0xacc0_f32 > 0.0f) {
            v12 = (struct s_145ba52d0_32 *)sub_144de7c70(a2->f0x118_32);
            if (v12 != NULL && v12->f0x30_8 == 3) {
                if ((uint8_t)sub_144ef6160(v12) != 0 && a1->f0xb238_32 == 0) {
                    a1->f0xacc0_32 = 0x3dcccccd;
                }
            }
        }
    }
    sub_145ba5520(a1, ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2));
    if ((a1->f0xb241_8 & 4) != 0) {
        sub_145bb9d70(a1, 0);
    }
    a1->f0xb18c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_145ba5520(struct s_145ba5520_0 *a1, int32_t a2)
{
    if ((int32_t)a1->f0xb25c_32 < a2) {
        sub_142f521d0(a1, (uint32_t)a2); return;
    }
    return;
}

int32_t sub_145ba5530(struct s_145ba5530_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = ((uint64_t)(sub_1414f5560(((void *)(a1->f0x150_64)))));
    if (__builtin_expect(!!((*(uint8_t *)v1 & 1) != 0 || a1->f0x6c_8 == 1), 1)) {
        v2 = a1->f0xe0_64;
        if (__builtin_expect(!!((v2 >> 17) & 1), 0)) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (v2 >> 25) & 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_145ba5580(struct s_140f4b760_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145ba5580_32 *v1, *v3;
    uint8_t v2, v4;

    v1 = (struct s_145ba5580_32 *)sub_144de7c70(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_8;
        v3 = v2 == 3 ? v1 : NULL;
        if (v2 == 2) goto L_b9;
    } else {
        v3 = NULL;
    }
    v1 = (struct s_145ba5580_32 *)sub_144de7c70(a3);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 2), 1)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((uint8_t)sub_142f52410(a1, v3) != 0) {
                sub_140f4b760(a1); return;
            }
        }
        return;
    }
L_b9:
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (uint8_t)sub_142f52410(a1, v3);
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_142f524b0(a1, v1) != 0), 0)) {
        sub_140f4b760(a1); return;
    }
    if (v4 == 0) {
        return;
    }
    sub_140f4b760(a1); return;
}
