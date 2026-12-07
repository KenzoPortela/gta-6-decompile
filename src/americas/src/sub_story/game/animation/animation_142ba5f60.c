#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba5f60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14013e190.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"

uint64_t sub_142ba5f60(void *a1, struct s_142ba5f60_1 *a2)
{
    struct s_142ba5f60_32 *v1;
    int32_t v2;
    struct s_142ba5f60_33 *v3;
    uint64_t v4, v5, v7;
    void *v6, *v8;
    struct s_142ba5f60_34 *v9;
    uint16_t v10;
    float v11;
    uint128_t v12;

    v1 = (struct s_142ba5f60_32 *)sub_14013e190(a2->f0x40_64);
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return v2;
    }
    v3 = *(ptr_u *)a1;
    v4 = (int64_t)v2 * 208;
    v5 = 0;
    do {
        v6 = (void *)(v1->f0x8_64 + v5);
        ((uint64_t (*)(FD_ANYARGS))sub_1403dfea0)(*(uint32_u *)(v6 + 8), v6,   &v7);
        v8 = (void *)(v1->f0x8_64 + v5);
        v9 = *(ptr_u *)v8;
        if ((v9->f0x25_8 & 4) != 0) {
            sub_14428ddf0(v8, (v3->f0x1f1_8 & 4) >> 2);
            v10 = v9->f0xea_16;
            v11 = v3->f0x1e8_f32;
            __unknown("unlifted vcvtph2ps",   v10,   &v12);
            v3->f0x1e8_f32 = f32_max_x86(v11, as_f32((uint32_t)v12));
            v7 = v10;
        }
        v5 = v5 + 208;
    } while (v4 != v5);
    return v7;
}
