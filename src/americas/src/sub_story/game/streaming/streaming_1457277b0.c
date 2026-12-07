#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457277b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb490.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/network/network_140fbb670.h"
#include "americas/src/sub_story/game/network/network_140fbb6e0.h"
#include "americas/src/sub_story/game/peds/peds_141d8cbc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t sub_1457277b0(uint32_t a1, void *a2, struct s_1457277b0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    struct s_1457277b0_32 *v5;
    void *v6;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(a2 + v2);
            if ((uint32_t)v4 == 0) goto continue_b8;
            v5 = *(ptr_u *)&g_14ab5d090;
            v6 = (void *)sub_140fbb4a0(v5->f0x4_32, v5->f0x8_64, v4, v4 >> 32);
            if (v6 == NULL) goto continue_b8;
            if ((uint8_t)sub_145727890(v6) == 0) goto continue_b8;
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                ((fn_t)v8)(v6);
            } else {
                ((fn_t)v8)(v7, v6);
            }
            v3 = (v3 & 0xffffffffffffff00) | 1;
        continue_b8:
            v2 = v2 + 8;
            if (v1 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_145727850(uint64_t a1, struct s_145727850_1 *a2)
{
    sub_145727860(a2->f0x1c_32, a2->f0x20_64); return;
}

void sub_145727860(uint32_t a1, struct s_140fbb670_1 *a2)
{
    sub_140fbb670(a1, a2); return;
}

void sub_145727870(uint64_t a1, struct s_145727870_1 *a2)
{
    sub_145727880(a2->f0x1c_32, a2->f0x20_64); return;
}

void sub_145727880(uint32_t a1, struct s_140fbb6e0_1 *a2)
{
    sub_140fbb6e0(a1, a2); return;
}

int32_t sub_145727890(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, *(uint64_u *)&g_146d4c390);
}
