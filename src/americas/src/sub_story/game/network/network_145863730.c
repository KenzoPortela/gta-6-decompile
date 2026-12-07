#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863730.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"

void sub_145863730(struct class_1466c2770 *a1)
{
    struct s_144fe3410_0 *v1;
    uint128_t v2;

    v1 = (struct s_144fe3410_0 *)a1->f0x260_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_144fe3410(v1);
    }
    a1->f0x2bc_32 = v2;
    return;
}
