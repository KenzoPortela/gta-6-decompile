#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1437393b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1406b0350.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/text/text_142e8f850.h"
#include "americas/src/sub_story/game/text/text_143739360.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t class_1464ed3f0::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_1437393b0_32 *v2;
    uint32_t v3, v5;
    struct s_1437393b0_33 *v4;
    struct s_1437393b0_34 *v6;
    struct s_145310bd0_0 *v7;
    uint8_t local_a8[16];
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_1437393b0_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x9c_32;
    v2 = (struct s_1437393b0_32 *)sub_14526f780(v3);
    if (v2 == NULL || this->f0xc_32 != 0xbef83f1b) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1437393b0_33 *)sub_1406b0350(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    v5 = v4->f0x9c_32;
    v6 = (struct s_1437393b0_34 *)sub_14106b3a0(v5);
    if (v6 == NULL) {
        v7 = (struct s_145310bd0_0 *)sub_144fbbe70(v5);
        sub_145310bd0(v7, local_58);
        sub_145310bd0(v7, local_58);
        class_1462e6510__vf70((struct class_1462e6510 *)v4, local_58);
    } else {
        VCALL(&v6->f0x10_64, 5)(((char *)((void *)v6)) + 16, local_a8);
        sub_145338810(((struct s_1401013c0_1 *)(local_98)), local_a8);
    }
    v2 = (struct s_1437393b0_32 *)sub_142e8f850(((struct s_142e8f850_0 *)(((char *)((void *)v2)) + 5408)), ((struct s_14048a690_39 *)(local_98)));
    return (uint64_t)v2;
}
