#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f610.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14506ff30.h"
#include "americas/src/sub_story/game/renderer/renderer_145070000.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14204f610(struct class_146500cd0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_14204f610_32 *v4;
    struct s_14204f610_33 *v5;
    uint128_t v6;
    uint32_t local_3c;

    a1->f0x198_32 = 0x3f800000;
    sub_1409665a0(a1, 0.0f, 1.0f, 0.0f, 0x3f800000);
    a1->f0x130_32 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x19c_64 = v_fround_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v2, (uint16_t)v3, 16, 16) & 0x7fff7fff7fff7fff)), u128(0x38c0000038c00000, 0x38c0000038c00000)));
    v4 = (struct s_14204f610_32 *)sub_140967310();
    v5 = (struct s_14204f610_33 *)sub_1409672d0(v4);
    sub_140967d10(a1, v5, v5->f0x10_32, v5->f0x8_32, v5->f0x0_32, v5->f0x1d_8, v5->f0x1c_8);
    sub_14506ff30(a1, v5, 0.0f);
    sub_145070000(a1, v5, 0.0f, 1.0f);
    sub_140019da0(v4->f0x29c_32, &local_3c);
    v6 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_3c)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a1->f0x134_64 = v6;
    a1->f0x13c_32 = (uint32_t)(v6 >> 64);
    sub_1450b6bd0(a1);
    a1->f0x154_64 = 0x3f800000;
    a1->f0x15c_32 = 0x3f0f8f90;
    sub_1450b6bd0(a1);
    a1->f0x140_32 = 0;
    a1->f0x384_32 = 0;
    a1->f0x38c_32 = 0;
    a1->f0x394_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x1d4_32 = 0;
    a1->f0x1cc_64 = 0;
    sub_1450b6bd0(a1); return;
}
