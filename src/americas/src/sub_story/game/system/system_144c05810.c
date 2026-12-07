#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05810.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/control/control_141976f80.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/audio/audio_14245c660.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/system/system_14246fb50.h"
#include "americas/src/sub_story/game/system/system_14246fc60.h"
#include "americas/src/sub_story/game/system/system_14246ff90.h"
#include "americas/src/sub_story/game/system/system_1424700a0.h"
#include "americas/src/sub_story/game/system/system_1424701b0.h"
#include "americas/src/sub_story/game/system/system_1424702c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_144c05810(struct s_144c05810_0 *a1, struct s_144c05810_1 *a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4;
    int32_t v6;
    uint32_t local_5c;
    uint8_t local_58[28];
    uint8_t local_3c[20];

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_1419770a0(&local_5c, 8, 0);
    v2 = sub_14245cff0(a2->f0x0_64, a2->f0x8_64, a2->f0x10_64);
    v3 = local_5c;
    if (v2 != 0) {
        sub_140177370(local_58, v2, v3, 8);
        sub_14246fb50(a1, local_58);
    }
    v4 = a2->f0x20_32;
    if (v4 != 0) {
        sub_1401773e0(local_58, v4, v3, 8);
        sub_14246fc60(a1, local_58);
    }
    v5 = a2->f0x18_64;
    if (v5 != 0) {
        sub_140177370(local_58, v5, v3, 8);
        sub_14246ff90(a1, local_58);
    }
    v6 = a2->f0x34_32;
    if (v6 >= 0) {
        sub_1401773e0(local_58, (uint32_t)v6, v3, 8);
        sub_1424700a0(a1, local_58);
    }
    sub_14245c900(local_58, (a2->f0x38_8 & 0x10) >> 4, v3, 8);
    sub_1424701b0(a1, local_58);
    sub_142460160(local_3c, (a2->f0x38_8 & 4) >> 2, v3);
    sub_1424702c0(a1, local_3c);
    return v1 != 0;
}

int8_t sub_144c05960(uint32_t a1, void *a2)
{
    uint128_t local_68;
    uint8_t local_58[64];

    sub_141976f80(local_58, a2 + 8);
    local_68 = 0;
    sub_140194450(sub_144ddb100(0), a1, &local_68);
    return sub_144c05810(&local_68, local_58);
}
