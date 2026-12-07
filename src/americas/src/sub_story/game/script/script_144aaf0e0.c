#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaf0e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4170.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_144aaf0e0(uint32_t a1, struct s_1410ff7b0_0 *a2, void *a3)
{
    struct s_144aaf0e0_32 *v1;
    struct s_144aaf0e0_33 *v2;
    struct s_142ee4170_0 *v3;
    uint32_t v4, v6, v8;
    struct s_144aaf0e0_34 *v5;
    uint64_t v7, v9;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[8];

    v1 = (struct s_144aaf0e0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    sub_1450e1440(local_d8, 0);
    sub_1410ff7b0(a2, local_d8);
    v2 = (struct s_144aaf0e0_33 *)v1->f0x10_64;
    v3 = (struct s_142ee4170_0 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_d8);
    if (v3 == NULL) {
        return 0;
    }
    sub_142ee4170(v3, local_c8);
    v4 = *(uint32_u *)&local_c8[4];
    v5 = *(ptr_u *)a3;
    if (v5 == NULL || v5->f0xc_32 < v4) {
        sub_1414a2360(a3, sub_140aeb590(v4, v4, &g_14abc4288));
        v5 = *(ptr_u *)a3;
        if (v5 == NULL) {
            return 0;
        }
    } else {
        v5->f0x8_32 = v4;
    }
    if (v4 != 0) {
        v6 = v5->f0x10_32;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v7 + 1;
            *(uint32_u *)((void *)v5 + v8 + 40) = *(uint32_u *)(local_f8 + (v7 << 2) + 56);
            v7 = v9;
            v8 = v8 + v6;
        } while (v4 != v7);
    }
    return 1;
}
