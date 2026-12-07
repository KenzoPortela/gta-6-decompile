#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14077d8b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/animation/animation_145536d60.h"

void sub_14077d5c0(struct s_14077d5c0_0 *a1, struct s_14077d5c0_1 *a2, struct s_14077d5c0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1, v4;
    int32_t v2, v7, v11, v12, v13, v14;
    uint64_t v3, v8, v9, v10, v15, v16;
    void *v5, *v6;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[20];
    uint32_t local_5c;
    uint8_t local_58[20];

    a1->f0x0_64 = 0xffffffffffffffff;
    *(uint64_u *)&a1->f0x8_32 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a3 != NULL) {
        v1 = a2->f0x8_8;
        v2 = a5;
        local_88 = a4;
        v3 = sub_14077d830(v1);
        v4 = a3->f0x8_8;
        local_84 = v3;
        *(uint32_u *)&local_80[4] = (uint32_t)sub_14077d830(v4);
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0xffffffff00000000;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0xffffffff00000000;
        *(uint32_u *)&local_58[16] = 0;
        *(uint32_u *)&local_78[16] = 0;
        local_5c = 19;
        *(uint32_u *)local_80 = 19;
        v5 = (void *)sub_14077d8b0(a2, v2, &local_5c);
        v6 = (void *)sub_14077d8b0(a3, v2, local_80);
        if (__builtin_expect(!!((uint8_t)sub_14077d850(local_58, v5, local_5c) != 0), 0)) {
            v7 = *(uint32_u *)&local_80[4];
            v8 = sub_145536d60(*(uint64_u *)local_58, v7);
            if ((uint8_t)sub_14077d850(local_78, v6, *(uint32_u *)local_80) != 0) {
                if ((uint32_t)v8 == -1) goto L_b22;
                sub_14132acb0(a1, local_58, v7);
                return;
            }
            if ((uint32_t)v8 != -1) {
                sub_14132acb0(a1, local_58, v7);
                return;
            }
        } else if ((uint8_t)sub_14077d850(local_78, v6, *(uint32_u *)local_80) != 0) goto L_b22;
        a4 = local_88;
        goto L_b5;
    L_b22:
        v9 = sub_145536d60(*(uint64_u *)local_78, local_84);
        a4 = local_88;
        if ((uint32_t)v9 != -1) {
            return;
        }
    }
L_b5:
    *(uint32_u *)local_78 = 19;
    v10 = sub_14077d8b0(a2, (uint32_t)a4, local_78);
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    v11 = *(uint32_u *)local_78;
    if (v11 != 13) {
        v12 = v11 - 10;
        if (v12 > 8) {
            return;
        }
        switch ((uint64_t)v12) {
        case 0: case 5:
            v13 = *(uint32_u *)v10;
            a1->f0xc_32 = 0xffffffff;
            a1->f0x0_32 = 0xffffffff;
            a1->f0x8_32 = v13;
            ((void (*)(FD_ANYARGS))sub_1413280b0)(a1, 252);
            return;
        case 1: case 3: case 4: case 7:
            return;
        case 2:
            v14 = *(uint32_u *)v10;
            a1->f0xc_32 = 0xffffffff;
            a1->f0x0_32 = 0xffffffff;
            a1->f0x8_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(v14, 252);
            sub_145213fe0((uint8_t)v14, 0xffffffff, local_58);
            v15 = *(uint64_u *)local_58;
            a1->f0x10_64 = v15;
            return;
        case 6:
            v10 = *(uint64_u *)v10;
            a1->f0xc_32 = (uint32_t)(v10 >> 32);
            a1->f0x0_32 = 0xffffffff;
            break;
        case 8:
            a1->f0xc_32 = 0xffffffff;
            a1->f0x0_32 = 0xffffffff;
            break;
        default:
            __unreachable();
        }
        a1->f0x8_32 = v10;
        ((void (*)(FD_ANYARGS))sub_1413280b0)(a1, 252);
        return;
    }
    v16 = *(uint64_u *)v10;
    a1->f0xc_32 = (uint32_t)(v16 >> 32);
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_32 = (uint32_t)sub_144e66270((uint32_t)v16);
    sub_145213fe0((uint8_t)v16, (uint32_t)(v16 >> 32), local_58);
    v15 = *(uint64_u *)local_58;
    a1->f0x10_64 = v15;
    return;
}

int32_t sub_14077d830(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 28) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461dfa58 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_14077d850(struct s_14132ad80_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 == 13) {
        return sub_1453c08a0(a1, *(uint64_u *)a2);
    }
    v1 = a3 - 10;
    if (v1 > 8) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 5:
        return sub_14132ad80(a1, *(uint32_u *)a2);
    case 1: case 3: case 4: case 7:
        break;
    case 2:
        return sub_1453c08a0(a1, (uint64_t)*(uint32_u *)a2 | 0xffffffff00000000);
    case 6:
        return sub_144124540(a1, *(uint64_u *)a2);
    case 8:
        return sub_14132ad80(a1, a2);
    default:
        __unreachable();
    }
    return 0;
}
