#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142329070.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/control/control_142329010.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"
#include "americas/src/sub_story/game/text/text_145de0890.h"

int8_t class_1461ba700__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423291b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230bb40(v1);
    }
    return 1;
}

void *class_1461ba700__vf1(uint64_t a1, void *a2)
{
    sub_1423291b0(a2);
    return a2;
}

void *class_1461ba700__vf2(uint64_t a1, void *a2)
{
    sub_14230bb80(a2);
    return a2;
}

int8_t class_1461ba700::vf5(uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1408e1d00(__noarg, a2) & (a3 != 0);
    return v1;
}

int32_t class_1461ba700::vf8(uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    return this->sub_142329110(a4, (uint8_t)a5);
}

int32_t class_1461ba700::sub_142329110(void *a2, uint8_t a3)
{
    struct s_142329110_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[8];

    if (__builtin_expect(!!((a3 & 8) != 0), 0)) {
        sub_1407cc710(&local_38);
        v1 = ((struct s_14230bbe0_32 *)(*(ptr_u *)&g_14999abe0));
        sub_14402d560(&local_3c, a2, 0);
        sub_14402d580(((void *)(v1->f0x348_64)), v1->f0x350_32, local_30, local_3c);
        sub_145de0890(&local_38, local_30);
        sub_145879e50(local_30);
        v2 = sub_144043390(((struct s_14088b410_0 *)(local_38)), this->f0x8_32);
        sub_145879e50(&local_38);
        v3 = (uint8_t)v2;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1423291b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869208;
    return;
}
