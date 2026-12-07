#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142140d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void *sub_142140d00(void)
{
    struct s_142140d00_32 *v1;
    struct s_140ea3660_0 *v2;
    uint128_t v3, v4, v6;
    uint64_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_142140d00_32 *)sub_144ea4d00();
    v2 = (struct s_140ea3660_0 *)v1->f0xc8_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        return (void *)v2;
    }
    v2 = (struct s_140ea3660_0 *)v1->f0xd8_64;
    if (v2 != NULL) {
        *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
        sub_140ea3660(v2, local_58);
        v3 = *(uint128_t *)local_58;
        v4 = *(uint128_t *)&local_58[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v4)) & 7) == 0) {
            v5 = sub_14520d610();
            if (v5 != 0) {
                local_78 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_78, &local_68);
                v6 = local_68;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v4) & v_fcmp_ole32x4(v3, v6)) & 7) == 0) {
                    return (void *)v2;
                }
            }
        }
        return NULL;
    }
    return NULL;
}
