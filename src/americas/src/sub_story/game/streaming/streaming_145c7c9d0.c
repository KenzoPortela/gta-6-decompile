#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c7c9d0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/animation/animation_141bc5da0.h"
#include "americas/src/sub_story/game/animation/animation_141bc5ea0.h"
#include "americas/src/sub_story/game/animation/animation_141bc6040.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/animation/animation_141bc7f80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/network/network_142779700.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_143e454a0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/renderer/renderer_145545b50.h"
#include "americas/src/sub_story/game/animation/animation_1458ae320.h"

void sub_145c7c9d0(void)
{
    *(ptr_u *)&g_14ab566b0 = (void *)&g_14655a238;
    *(ptr_u *)&g_14ab566c0 = (void *)&g_14ab566c8;
    *(uint64_u *)&g_14ab566b8 = 2;
    *(ptr_u *)&g_14ab56730 = (void *)&g_14ab56738;
    *(uint64_u *)&g_14ab56728 = 2;
    *(uint64_u *)&g_14ab567e0 = 0;
    *(uint32_u *)&g_14ab567e8 = 0;
    *(v256_u *)&g_14ab56798 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab567b8 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab567d8 = 1;
    *(uint64_u *)&g_14ab567f8 = 0;
    *(uint32_u *)&g_14ab56800 = 0;
    *(uint8_t *)&g_14ab567f0 = 1;
    *(uint64_u *)&g_14ab56810 = 0;
    *(uint32_u *)&g_14ab56818 = 0;
    *(uint8_t *)&g_14ab56808 = 1;
    *(uint32_u *)&g_14ab56820 = 0xfffffff;
    *(v256_u *)&g_14ab56838 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab56828 = v256(0, 0, 0, 0);
    sub_1401bd1f0(&g_14ab56858, 0, 0);
    *(uint64_u *)&g_14ab56868 = 0;
    *(uint64_u *)&g_14ab56878 = 0;
    *(uint32_u *)&g_14ab56880 = 0;
    *(uint8_t *)&g_14ab56870 = 1;
    *(uint64_u *)&g_14ab56920 = 0;
    *(uint32_u *)&g_14ab56928 = 0;
    *(v256_u *)&g_14ab568e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab56888 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab568a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab568c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab568f8 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab56918 = 1;
    *(uint64_u *)&g_14ab56938 = 0;
    *(uint32_u *)&g_14ab56940 = 0;
    *(uint8_t *)&g_14ab56930 = 1;
    *(uint64_u *)&g_14ab56950 = 0;
    *(uint32_u *)&g_14ab56958 = 0;
    *(uint8_t *)&g_14ab56948 = 1;
    *(uint64_u *)&g_14ab56968 = 0;
    *(uint32_u *)&g_14ab56970 = 0;
    *(uint8_t *)&g_14ab56960 = 1;
    *(uint64_u *)&g_14ab56980 = 0;
    *(uint32_u *)&g_14ab56988 = 0;
    *(uint8_t *)&g_14ab56978 = 1;
    *(uint64_u *)&g_14ab56998 = 0;
    *(uint32_u *)&g_14ab569a0 = 0;
    *(uint8_t *)&g_14ab56990 = 1;
    *(uint64_u *)&g_14ab569b0 = 0;
    *(uint32_u *)&g_14ab569b8 = 0;
    *(uint8_t *)&g_14ab569a8 = 1;
    *(uint64_u *)&g_14ab569c8 = 0;
    *(uint32_u *)&g_14ab569d0 = 0;
    *(uint8_t *)&g_14ab569c0 = 1;
    *(uint64_u *)&g_14ab569e0 = 0;
    *(uint32_u *)&g_14ab569e8 = 0;
    *(uint8_t *)&g_14ab569d8 = 1;
    *(uint64_u *)&g_14ab569f8 = 0;
    *(uint32_u *)&g_14ab56a00 = 0;
    *(uint8_t *)&g_14ab569f0 = 1;
    *(uint64_u *)&g_14ab56a28 = 0;
    *(v256_u *)&g_14ab56a08 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab56a28 = 192;
    *(v256_u *)&g_14ab56d41 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab56d30 = v256(0, 0, 0, 0);
    return;
}
