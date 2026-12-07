#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5bc20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_140f5bc20(uint64_t a1)
{
    struct s_140f5bc20_32 *v1;

    v1 = (struct s_140f5bc20_32 *)sub_140f5bc50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404477d0(v1->f0x20_64, v1->f0x68_32);
}

uint64_t sub_140f5bc50(uint64_t a1)
{
    uint64_t v1;
    struct s_140f5bc50_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_140f5bc50_32 *)sub_144da10f0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            return sub_144f3ea40(v2->f0x650_64, 5);
        }
    }
    return 0;
}
