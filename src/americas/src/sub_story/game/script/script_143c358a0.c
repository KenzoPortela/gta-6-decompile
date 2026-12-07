#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c358a0.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_143c358a0(void *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143c358a0_32 *v2;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a5;
    sub_144f61e80(&local_4c);
    local_48 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
    v2 = (struct s_143c358a0_32 *)sub_142761e70(a3, a4, &local_48, 0, 0, 1, v1);
    if (v2 != NULL) {
        v2->f0x30_32 = local_4c;
        v2->f0x78_8 = v2->f0x78_8 | 2;
    }
    return;
}
