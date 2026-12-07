#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404be430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

void sub_1404be430(struct s_1404be430_0 *a1)
{
    uint16_t v1;
    struct s_1404be430_32 *v2;
    uint32_t v3, v7;
    void *v4, *v5;
    struct s_1404be430_33 *v6;

    v1 = a1->f0x4c_16;
    if ((uint8_t)sub_144e66b80(v1, 0) == 0) {
        return;
    }
    v2 = (struct s_1404be430_32 *)sub_144f1b9b0(v1);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xbf99a174)   != 0 && v2->f0xd8_64 != 0) {
        if ((uint8_t)sub_1404be500(a1) == 0) {
            v3 = *(uint32_u *)&g_14875c064;
            if (v3 != *(uint32_u *)&g_14875c060) {
                v4 = *(ptr_u *)&g_14875c068;
                *(uint32_u *)&g_14875c064 = v3 + 1;
                v5 = v4 + ((uint64_t)v3 << 3);
                *(uint32_u *)v5 = 0x1ffff;
                *(uint8_t *)(v5 + 4) = 0;
                v6 = *(ptr_u *)&g_14ab7f648;
                v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                *(uint32_u *)v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                *(uint8_t *)&g_14875c070 = 1;
            }
        }
    }
    return;
}

int8_t sub_1404be500(void *a1)
{
    uint32_t v1, v6, v7, v8, v9;
    void *v2;
    struct s_1404be500_32 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_14875c064;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14875c068;
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = 1;
        v5 = 1;
        for (;;) {
            v6 = *(uint32_u *)(v2 + (v4 << 3) - 8);
            if (v6 == 0x1ffff) goto continue_1404be571;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v6 ^ v8) <= 0x1ffff && (v9 = v3->f0x30_32, (v8 & v9) == v9) && v7 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a1) {
                return v5 & 1;
            }
        continue_1404be571:
            v5 = v4 < v1;
            if (v4 == v1) {
                return v5 & 1;
            }
            v4 = v4 + 1;
        }
    }
    return 0 & 1;
}
