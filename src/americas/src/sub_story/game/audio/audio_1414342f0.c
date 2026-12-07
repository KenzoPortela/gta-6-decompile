#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414342f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1414342f0(uint32_t a1)
{
    struct s_1414342f0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1414342f0_33 *v4;

    v1 = (struct s_1414342f0_32 *)sub_1450f21c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0x544_f32 > 0.0f), 0)) {
        v2 = v1->f0x4f4_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}
