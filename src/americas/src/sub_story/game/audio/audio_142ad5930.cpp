#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad5930.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad3ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int32_t class_14632df70::vf7(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    void *v2;
    struct s_142ad5930_32 *v3;
    float v4;
    uint128_t v5, v6, v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return v1;
    }
    if (v1 == 0xc26052a2 && *(uint32_u *)a3 == 0x279cb10b) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            v3 = (struct s_142ad5930_32 *)a5;
            v4 = v3->f0x88_f32 + 50.0f;
            local_58 = *(uint128_t *)(((char *)(v2)) + 112);
            v5 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            sub_144dc3790(&local_58, &local_48);
            v6 = local_48;
            v7 = *(uint128_t *)(((char *)((void *)v3)) + 144);
            local_78 = *(uint128_t *)(((char *)((void *)v3)) + 160);
            local_68 = v7;
            local_88 = v_fsub32x4(v6, v5);
            local_98 = v_fadd32x4(v6, v5);
            if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) != 0) {
                return 3;
            }
        }
    }
    return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
}
