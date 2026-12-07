#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140326ef0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/system/system_140327000.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"

int32_t sub_140326ef0(uint64_t a1, uint32_t a2, struct s_140326ef0_2 *a3)
{
    struct s_140326ef0_32 *v1;
    uint64_t v2, v3, v5, v7, v8, v9;
    uint8_t v4;
    void *v6;
    uint8_t local_48[16];
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint32_t local_2c;

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    v1 = (struct s_140326ef0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 304);
    if (v1 == NULL) {
        return 0;
    }
    sub_144dd3330(v1->f0x8_32, &local_2c);
    v2 = sub_1451e59f0(a1, local_2c, a3);
    *(uint128_t *)local_48 = 0;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_144e59620(v1->f0x10_32, local_48) == 0) {
            v3 = 0;
            v4 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
        }
        v5 = sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
        if ((uint8_t)sub_140327000((uint32_t)v5) == 0) {
            v3 = 0;
            v4 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
        }
        v6 = (void *)v1 + 16;
        v7 = (uint64_t)local_34;
    } else {
        if ((uint8_t)sub_144e59620(v1->f0xc_32, local_48) == 0) {
            v3 = 0;
            v4 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
        }
        v8 = sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
        if ((uint8_t)sub_140327000((uint32_t)v8) == 0) {
            v3 = 0;
            v4 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
        }
        v6 = (void *)v1 + 12;
        v7 = (uint64_t)local_30;
    }
    sub_144dd3330(*(uint32_u *)v6, v7);
    v9 = sub_1451e59f0(a1, *(uint32_u *)v7, a3);
    v3 = (uint32_t)v9;
    v4 = 1;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
}
