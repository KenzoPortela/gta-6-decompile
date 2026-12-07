#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"

void sub_144f66640(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_4;

    v1 = a2 & 0xf1;
    if (v1 != 0) {
        local_4 = a1;
        sub_144f66660(&local_4, v1);
    }
    return;
}

void sub_144f66660(void *a1, uint32_t a2)
{
    struct s_144e4f4f0_0 *v1;
    struct s_1400e8c20_0 *v2;
    uint64_t v3;
    uint8_t local_1c[12];

    sub_1400e8f70(local_1c, 0);
    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    v2 = (struct s_1400e8c20_0 *)sub_144e4f4f0(v1, *(uint32_u *)a1);
    if (v2 != NULL) {
        v3 = sub_144db6ef0(a2);
        sub_1400e8c20(v2, (uint8_t)v3);
    }
    sub_1400e8c30(local_1c);
    return;
}
