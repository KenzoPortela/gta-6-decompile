#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3ca0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3cc0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145a17670.h"

__regs_t sub_140810d30(void)
{
    uint128_t xmm0;
    uint64_t v1, v6, v8;
    uint16_t v2, v4, v5;
    uint8_t v3, v7, v10;
    struct s_142afef80_0 *v9;

    v1 = sub_140810e10();
    if ((uint8_t)v1 != 0) {
        v2 = 5;
        *(uint16_u *)&g_147f03340 = v2;
        v3 = v2 == 0;
    } else {
        v4 = *(uint16_u *)&g_147f03340;
        v3 = 1;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (uint32_t)v4 - 1;
            *(uint16_u *)&g_147f03340 = v5;
            v3 = v5 == 0;
        }
    }
    v6 = sub_140810e00();
    v7 = (uint8_t)v6 & v3;
    if (__builtin_expect(!!(v7 != 1), 1)) {
        return __regs(  (v6 & 0xffffffffffffff00) | v7,   xmm0);
    }
    v8 = sub_14375c300();
    if ((uint8_t)v8 == 0) {
        return __regs(  v8,   xmm0);
    }
    v9 = *(ptr_u *)&g_14aae3b70;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((uint8_t)sub_142afef80(v9) != 0) {
            if ((uint8_t)sub_145a17670() != 0) {
                return __tailcall(sub_14375c310());
            }
            sub_14375c320();
            sub_142afefb0(v9);
            return __tailcall(sub_14375c310());
        }
    }
    sub_140004b40(&g_14999a908);
    sub_1422d3c80();
    v10 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 1;
    sub_14375adf0();
    sub_1422d3cc0();
    *(uint8_t *)&g_146c69946 = v10;
    sub_1422d3ca0();
    sub_144d9dab0(&g_14999a908);
    return __tailcall(sub_14375c310());
}

int8_t sub_140810e00(void)
{
    return *(uint8_t *)&g_148fdc7f0;
}

int8_t sub_140810e10(void)
{
    return *(uint32_u *)&g_1471b90a8 != 0;
}
