#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f8500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/system/system_1400f8800.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1400f8500(struct s_140069300_0 *a1, struct s_1400f8500_1 *a2, uint32_t a3)
{
    struct s_1400f8500_32 *v1;
    struct s_1400f8500_33 *v2;

    v1 = (struct s_1400f8500_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400f8500_33 *)sub_1400f85a0(v1->f0x9c_32);
    if (v2 == NULL) {
        a2->f0x20_64 = 0;
        return;
    }
    sub_144f921e0(v2, a2);
    if ((uint8_t)a3 == 0) {
        a2->f0x20_64 = 0;
        return;
    }
    if (v2->f0x24_32 != 0 || v2->f0x34_32 != 0 || v2->f0x44_32 != 0 || v2->f0x58_64 != 0) {
        sub_140069300(a1, v1, v2);
    } else {
        sub_1400f8800(a1, v2);
    }
    a2->f0x20_64 = 0;
    return;
}
