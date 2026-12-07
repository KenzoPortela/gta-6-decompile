#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f65e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

void sub_143c27ec0(struct s_143c27ec0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1425f65e0(a1, a2, 0) == 0) {
        return;
    }
    a1->f0x34_32 = ((uint32_t)(a2 == 0) << 25) | ((a3 != 0 ? (uint32_t)4096 : 1024) | (a1->f0x34_32 & 0xfdffebff));
    v1 = a1->f0x30_8;
    if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) {
        a1->f0xe8_8 = a1->f0xe8_8 | 0x40;
    }
    if (v1 == 2) {
        sub_143c28000(a1, a2); return;
    }
    if (v1 == 4) {
        sub_143c27f60(a1, a2, a3); return;
    }
    return;
}

void sub_143c27f60(struct s_143c27f60_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_143c27f60_32 *v1;
    uint32_t v2;
    struct s_143c27f60_33 *v3;

    v1 = (struct s_143c27f60_32 *)sub_144eaa5a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 >> ((a1->f0x34_8 >> 5) & 1);
    if ((uint8_t)sub_1425f65e0(a1, v2, 0) != 0) {
        v3 = (struct s_143c27f60_33 *)sub_14254f120(v1->f0x348_64, v1->f0xcd4_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1425f65e0(v3, v2, 0) != 0) {
                v3->f0x34_32 = ((uint32_t)(v2 == 0) << 25) | (((uint32_t)(a3 ^ 1) << 10) | (v3->f0x34_32 & 0xfdfffbff));
            }
        }
    }
    return;
}

void sub_143c28000(struct s_143c28000_0 *a1, int32_t a2)
{
    struct s_143c28000_32 *v1;

    v1 = (struct s_143c28000_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0xb17_8 = (v1->f0xb17_8 & 0x7f) | ((a2 < 255) << 7);
    }
    return;
}
