#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1f5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6a0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"

int32_t sub_140e1f5f0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140e1f5f0_32 *v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140e1f5f0_32 *)sub_140e1f630(a1, a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_140e1f650(a1, v2->f0x40_32, v2->f0x48_8);
            v1 = v2->f0x40_32;
        }
    }
    return v1;
}

void *sub_140e1f630(uint64_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 - 100;
    return (void *)(v1 < 12 ? (uint64_t)v1 * 320 + a1 : 0);
}

void sub_140e1f650(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140e1f650_32 *v1;
    uint16_t v2;

    if (a2 != 3) {
        return;
    }
    if (a3 != 0) {
        v1 = (struct s_140e1f650_32 *)sub_140e1f6a0(a1, a3);
        if (v1 != NULL) {
            v2 = v1->f0xd8_16;
            if (((uint8_t)v2 & 0x40) != 0) {
                sub_14266c8c0(a1, a3, (uint16_t)((uint32_t)v2 & 0xffbf)); return;
            }
        }
    }
    return;
}
