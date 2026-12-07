#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b686f0.h"
#include "americas/src/sub_story/game/audio/audio_141d05450.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/audio/audio_14282db50.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cd0650.h"

void sub_1456d5880(struct class_146673230 *a1)
{
    struct s_1456d5880_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v4, v7;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[95];

    v1 = (struct s_1456d5880_32 *)a1->f0x10_64;
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 != 0) {
        sub_145478af0(v2 + 16, 59, *(uint32_u *)&g_14abbef40);
    }
    if ((uint8_t)sub_141b686f0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_145b7fb10(a1->f0x10_64) != 0) {
        return;
    }
    if ((a1->f0x179_8 & 8) == 0) {
        sub_1447660d0(a1, v1);
    }
    if (a1->f0x788_32 != 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = *(uint32_u *)&g_14a943768 - (uint32_t)f32_to_i64_trunc(a1->f0xd8_f32 * 1000.0f);
    sub_145224aa0(local_c8, v1);
    sub_141d05450(local_88, local_c8, 3, -1.0f, 1, 0);
    *(uint16_u *)&local_88[93] = 257;
    *(uint32_u *)&local_88[76] = 0;
    v5 = sub_141d05500(local_88);
    a1->f0x788_32 = v5;
    v6 = sub_144766620(v4);
    if ((uint8_t)v6 == 255) {
        sub_145cd0650(1, (uint32_t)v5);
    } else if ((uint32_t)v5 != 0) {
        a1->f0x78c_8 = v6;
        sub_1447667a0((uint8_t)v6, v4, v3);
        v7 = a1->f0x788_32;
        sub_1447667d0(&local_cc, (uint8_t)v6);
        sub_14282db50(local_cc, v7);
    }
    return;
}
