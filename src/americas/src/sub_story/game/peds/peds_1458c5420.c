#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_1414b0aa0.h"
#include "americas/src/sub_story/game/audio/audio_141563d50.h"
#include "americas/src/sub_story/game/peds/peds_141563d80.h"
#include "americas/src/sub_story/game/script/script_141bde350.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1458c5420(struct s_1458c5420_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_1458c5420_32 *v2;
    bool v3;
    int16_t v5;
    uint64_t v6;

    if ((uint8_t)sub_144ec0400(a1, a2, 1, 0) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1458c5420_32 *)sub_144f1bf10(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        sub_141bde350(v2, a2);
        v4 = a1->f0x9c_32;
    }
    v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)(int32_t)a2 << 1));
    v6 = sub_144e25cf0(*(uint64_u *)(sub_144e25990(v4) + 24), (uint32_t)v5);
    if ((uint16_t)v6 != 0xffff) {
        sub_1458c5540(a1, (uint16_t)v6);
        sub_1458c5590(a1->f0x9c_32, (uint32_t)v6);
        sub_1458c54f0(a1->f0x9c_32, (uint16_t)v6);
        if (!v3 && a1->f0xfa_8 == 1) {
            sub_1414b0aa0(v2->f0x8_64, a2); return;
        }
    }
    return;
}

void sub_1458c54f0(uint32_t a1, int16_t a2)
{
    struct s_1458c54f0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1458c54f0_32 *)sub_1450bb780(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x138_64;
        if (v2 == NULL) {
            sub_141563d80(v1);
            v2 = (void *)v1->f0x138_64;
        }
        v3 = v2 + ((uint64_t)((uint32_t)a2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return;
}

void sub_1458c5540(struct s_1458c5540_0 *a1, int16_t a2)
{
    struct s_1458c5540_32 *v1;

    if ((uint8_t)sub_140f82610(a1->f0x9c_32, (uint16_t)a2) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14aaeb788;
    for (; v1 != NULL; v1 = v1->f0x0_64) {
        if (a1->f0x9c_32 == v1->f0xc0_32 && v1->f0xc8_16 == (uint16_t)a2) {
            v1->f0xec_8 = v1->f0xec_8 | 0x10;
        }
    }
    return;
}

void sub_1458c5590(uint32_t a1, uint32_t a2)
{
    struct s_1458c5590_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = (struct s_1458c5590_32 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x128_64;
    if (v2 == NULL) {
        sub_141563d80(v1);
        v2 = (void *)v1->f0x128_64;
    }
    v3 = v2 + ((uint64_t)((uint32_t)(int16_t)a2 >> 5) << 2);
    v4 = *(uint32_u *)v3;
    if ((v4 >> (a2 & 0x1f)) & 1) {
        *(uint32_u *)v3 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v4;
        sub_141563d50(v1->f0x8_64); return;
    }
    return;
}
