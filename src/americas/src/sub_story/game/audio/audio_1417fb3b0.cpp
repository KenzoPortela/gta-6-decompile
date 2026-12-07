#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417fb3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_1417fb6b0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

int8_t class_146657060::vf185()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1417fb3d0(this) ^ 1;
    this->f0x6a8_8 = v1;
    return v1;
}

int8_t sub_1417fb3d0(struct class_146657060 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v10;
    uint64_t v4, v7, v11, v12, v13;
    uint8_t v14;
    uint8_t local_120[198];

    if ((a1->f0x658_8 & 2) != 0) {
        return (uint8_t)0 & 1;
    }
    if ((uint8_t)((struct class_146657060 *)(a1))->vf165() != 0) {
        return (uint8_t)0 & 1;
    }
    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        return (uint8_t)0 & 1;
    }
    if (a1->f0x6a9_8 != 1) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = (uint32_t)sub_145450f20(v1, 2);
        if (v3 == 0) {
            return (uint8_t)0 & 1;
        }
        v4 = v3 + 1;
        v5 = 0;
        for (;;) {
            v6 = v4 - 2;
            *(uint8_t *)&local_120[32] = 0;
            *(ptr_u *)&local_120[40] = (void *)&g_146659790;
            *(uint16_u *)&local_120[48] = 0;
            *(uint32_u *)&local_120[68] = 0;
            *(uint128_u *)&local_120[52] = 0;
            *(uint32_u *)&local_120[72] = 0xffffffff;
            *(uint16_u *)&local_120[76] = 0;
            *(ptr_u *)&local_120[80] = (void *)&g_146659790;
            *(uint16_u *)&local_120[88] = 0;
            *(uint32_u *)&local_120[108] = 0;
            *(uint128_u *)&local_120[92] = 0;
            *(uint32_u *)&local_120[112] = 0xffffffff;
            *(uint16_u *)&local_120[116] = 0;
            *(ptr_u *)&local_120[120] = (void *)&g_146659790;
            *(uint16_u *)&local_120[128] = 0;
            *(uint32_u *)&local_120[148] = 0;
            *(uint128_u *)&local_120[132] = 0;
            *(uint32_u *)&local_120[152] = 0xffffffff;
            *(uint16_u *)&local_120[156] = 0;
            *(ptr_u *)&local_120[160] = (void *)&g_146659790;
            *(uint16_u *)&local_120[168] = 0;
            *(uint32_u *)&local_120[188] = 0;
            *(uint128_u *)&local_120[172] = 0;
            *(uint32_u *)&local_120[192] = 0xffffffff;
            *(uint16_u *)&local_120[196] = 0;
            *(ptr_u *)local_120 = (void *)&g_14665a2a0;
            v7 = sub_1412dd620(v1, v6, ((struct class_14665a2d0 *)(local_120)));
            if ((uint8_t)v7 != 0) {
                v8 = *(uint32_u *)&local_120[20];
                if (v8 != -1) {
                    if (v8 + *(uint32_u *)&local_120[36] >= v2) {
                        v9 = (v7 & 0xffffffffffffff00) | 1;
                        goto L_b10;
                    }
                }
                sub_1417fb6b0(v1, 2, v6);
            }
            v9 = v5;
        L_b10:
            v10 = (uint32_t)v4 - 1;
            if (v10 < 2) {
                return (uint8_t)v9 & 1;
            }
            v4 = v10;
            v5 = v9;
        }
    }
    if ((uint32_t)sub_1412235e0(v1) == 0) {
        return (uint8_t)0 & 1;
    }
    v11 = 0;
    for (;;) {
        v12 = ((struct class_146651560 *)((struct class_146651560 *)a1))->vf78();
        if ((uint8_t)v12 == 0) goto continue_b19;
        v13 = sub_145450f20(v1, (uint32_t)v11);
        v14 = (uint32_t)v13 != 0;
        if ((((uint32_t)(v11 - 10) < 0xfffffffe) & v14) != 1) {
            v12 = (v13 & 0xffffffffffffff00) | v14;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1412dd3d0)(v1, (uint32_t)v11, 0,   &v12);
        }
    continue_b19:
        v9 = (v12 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v11 != 17) {
            v11 = (uint32_t)v11 + 1;
        } else {
            break;
        }
    }
    return (uint8_t)v9 & 1;
}

int32_t class_146657060::vf165()
{
    void *v1;

    if (this->f0x6a8_8 == 1) {
        v1 = (void *)sub_14062ec60(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != NULL) {
            if ((uint32_t)sub_145450f20(v1, 2) != 0) {
                return 0;
            }
        }
        return sub_1417fb650(this);
    }
    return 0;
}

int8_t sub_1417fb650(struct class_146657060 *a1)
{
    struct class_14633aab0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    v1 = (struct class_14633aab0 *)a1->f0x378_64;
    sub_14112fd20(v1, 0x67d26872, &local_1c);
    sub_14112fc80(v1, &local_20, 0x77a848c7);
    return ((local_1c & 0x1000) | (local_20 ^ 0xf312ea27)) == 0;
}
