#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144487b40.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"

int8_t sub_144487b40(struct s_144487b40_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)a2;
    v2 = sub_142b05c10(v1);
    if ((uint8_t)v2 != 0) {
        v3 = sub_142b23220(v1, a1->f0x8_64, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x18_8, a1->f0x10_64);
        *(uint8_t *)a1->f0x0_64 = v3;
        v2 = (uint32_t)v2;
    }
    return (uint8_t)v2 ^ 1;
}
