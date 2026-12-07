#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea3c0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_140225140.h"
#include "americas/src/sub_story/game/audio/audio_1402251c0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/camera/camera_1420b6170.h"

void sub_1450ea3c0(void *a1, void *a2)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v4, *v5, *v7;
    bool v6;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)&g_14ab7a310 = 0xffffffff;
    v1 = *(uint32_u *)&g_14ab7a01c - 1;
    if (v1 < 0) {
        *(uint32_u *)&g_14ab7a310 = 0;
        return;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = (void *)g_14ab78818 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a021 + (v2 << 1)) * 3) << 5);
        if ((uint8_t)sub_140225140(v3) != 0) {
            v4 = a2 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        }
        if (*(uint32_u *)&g_14ab7a310 != -1) {
            v5 = a1 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
            *(uint32_u *)v5 = *(uint32_u *)v5 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
        } else {
            v6 = *(uint16_u *)v3 != 0xffff;
            v7 = a1 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
            *(uint32_u *)v7 = (*(uint32_u *)v7 & ~((uint32_t)1 << ((uint32_t)v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(int32_t)v6);
            if (!v6) goto continue_b5;
            if ((uint32_t)sub_1402251c0(v3) == 0) {
                *(uint32_u *)&g_14ab7a310 = v2;
            }
        }
    continue_b5:
        if (v2 > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    if (*(uint32_u *)&g_14ab7a310 != -1) {
        return;
    }
    *(uint32_u *)&g_14ab7a310 = 0;
    return;
}
