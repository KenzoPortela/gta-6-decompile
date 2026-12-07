#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e3330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/stats/stats_1407e33a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_1463445a0::vf138()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1407e3330_32 *v2;
    struct s_1407e3330_34 *v3;

    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x370_8 != 0) {
        return v1;
    }
    v2 = (struct s_1407e3330_32 *)sub_1407e33a0(this, this->f0x384_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(v2->f0x28_64 + 4) == 7) {
        return v1;
    }
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) != 0) {
        v3 = (struct s_1407e3330_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            if (v3->f0x4_32 == 7) {
                return v1;
            }
        }
    }
    return 0;
}
