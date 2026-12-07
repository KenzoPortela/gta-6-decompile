#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28100.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/system/system_1401f15d0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/audio/audio_1429ea380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145492b70.h"

int32_t sub_143c28100(void *a1, uint32_t a2)
{
    struct s_145492b70_0 *v1;
    struct s_143c28100_32 *v2;
    uint32_t v3;
    struct s_1401f15d0_0 *v4;
    uint128_t local_28;

    sub_140004b40(&g_14ab7f9a0);
    v1 = (struct s_145492b70_0 *)sub_140a54d90();
    local_28 = *(uint128_u *)a1;
    v2 = (struct s_143c28100_32 *)sub_145492b70(v1, 76, &local_28);
    if (v2 == NULL || v2->f0x8_16 != 76) {
        v3 = 0;
    } else {
        v4 = (struct s_1401f15d0_0 *)sub_1429ea380((void *)v2 + 24);
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v4 != NULL) {
            sub_1401f15d0(v4, a2);
        }
    }
    sub_144d9dab0(&g_14ab7f9a0);
    return v3;
}
