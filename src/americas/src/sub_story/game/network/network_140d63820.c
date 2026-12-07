#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d63820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/system/system_140ac0a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_140d63820(struct s_140d63820_0 *a1)
{
    struct s_140072980_0 *v1;
    uint64_t v2;
    struct s_140d63820_32 *v3;
    struct s_140d63820_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1400728a0(a1, -1.0f, 0) == 0) {
        return 0;
    }
    v1 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ed5a70(a1, 9);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = (struct s_140d63820_32 *)sub_140072980(v1, (uint32_t)v2);
    v4 = (struct s_140d63820_33 *)sub_1400729e0(v1, (uint32_t)v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_140ac0a20(v3->f0x8_64, *(uint32_u *)(v3->f0x10_64 + 156)) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (v4 != NULL) {
        if ((uint8_t)sub_140ac0a20(v4->f0x8_64, *(uint32_u *)(v4->f0x10_64 + 156)) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
