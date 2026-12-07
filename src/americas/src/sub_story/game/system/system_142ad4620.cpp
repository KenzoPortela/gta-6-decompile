#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ad4620.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/audio/audio_141fc2710.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad3ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad45b0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t class_14632dfd0::vf7(void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_142ad4620_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v7, v8;
    uint64_t v6;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if (*(uint32_u *)a2 != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
        }
        v2 = (struct s_142ad4620_32 *)a5;
        v3 = *(uint32_u *)a3;
        if (v3 == 0x69e56252) {
            local_38 = *(uint128_t *)(((char *)(v1)) + 112);
            if ((uint8_t)sub_141fc2710(v2, &local_38, 0.0) != 0) {
                return 2;
            }
            if ((uint8_t)sub_144f862f0() != 0) {
                return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
            }
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 144);
            v5 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v6 = (uint64_t)local_48;
            v7 = v2->f0x88_32;
        } else {
            if (v3 != 0xe4df46d5) {
                return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
            }
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            if ((uint8_t)sub_141fc2710(v2, &local_58, 0.0) != 0) {
                return 2;
            }
            if ((uint8_t)sub_144f862f0() != 0) {
                return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
            }
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 144);
            v5 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v6 = (uint64_t)local_68;
            v7 = v2->f0x88_32;
        }
        v8 = v_fmul32x4(v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)v2)) + 160)), v5);
        *(uint128_t *)v6 = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
        if ((uint8_t)sub_144e3bf50(v8, ((void *)(v6)), v7) != 0) {
            return 10;
        }
        return ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->vf7(a2, a3, __noarg, a5);
    }
    return 0;
}
