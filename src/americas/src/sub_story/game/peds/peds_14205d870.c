#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205d870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t sub_14205d870(struct s_14205d870_0 *a1, uint32_t a2)
{
    struct s_14006d0b0_0 *v1;
    bool v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_14006d0b0_0 *)sub_14518cf10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1 != NULL;
    if (v2) {
        if (a2 == 0) {
            v3 = sub_14006d070(v1);
            v4 = v3 != 0;
        } else {
            v4 = 0;
        }
    } else {
        v4 = __clobbered_rcx;
    }
    return v2 & v4;
}
