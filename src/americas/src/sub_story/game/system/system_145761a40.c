#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145761a40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"

void sub_145761a40(void)
{
    if (*(uint8_t *)&g_148fcf9f0 != 0) {
        return;
    }
    for (;;) {
        sub_141474e00();
        if ((uint8_t)sub_144e3ee00(*(uint32_u *)&g_148fcf818) == 0) goto continue_145761a61;
        if ((uint8_t)sub_144e3ee00(*(uint32_u *)&g_148fcf81c) == 0) goto continue_145761a61;
        if ((uint8_t)sub_144e3ee00(*(uint32_u *)&g_148fcf818) != 0) {
            sub_145761ac0(*(uint32_u *)&g_148fcf818);
        }
        if ((uint8_t)sub_144e3ee00(*(uint32_u *)&g_148fcf81c) != 0) {
            sub_145761ac0(*(uint32_u *)&g_148fcf81c);
        }
        *(uint8_t *)&g_148fcf9f0 = 1;
        return;
    continue_145761a61:
        Sleep(2);
    }
}

void sub_145761ac0(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_145761ac0_32 *v2;
    uint64_t v3, v6;
    uint8_t v5;
    uint8_t local_58[80];

    v1 = *(uint32_u *)sub_140037af0(a1) & 0x3ffff;
    sub_140f9e200(local_58, v1);
    while (*(uint32_u *)local_58 != 0 || *(uint8_t *)&local_58[61] != 0) {
        v2 = (struct s_145761ac0_32 *)sub_144dee900(*(uint64_u *)&local_58[72]);
        v3 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v2->f0x6_16 << 4);
        v4 = *(uint32_u *)(v3 + 12);
        v5 = *(uint8_t *)(v3 + 14);
        if ((uint8_t)(v5 < (uint8_t)v4 ? (uint32_t)v5 : v4) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint64_u *)v3;
        }
        sub_140961340(sub_1450e2130(v2), v6);
        sub_140019ed0(local_58);
    }
    return;
}
