#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143644790.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/script/script_143644590.h"
#include "americas/src/sub_story/game/script/script_143644760.h"
#include "americas/src/sub_story/game/script/script_143644890.h"
#include "americas/src/sub_story/game/physics/physics_1448151e0.h"

int32_t class_14647dd10::vf1(struct s_1400065c0_32 *a2, void *a3)
{
    struct s_143644790_32 *v1;
    struct s_143644790_33 *v2;
    uint32_t v3;
    uint128_t v4;
    void *v5, *v9;
    uint64_t v6, v7;
    float v8;
    struct s_140c05810_0 *v10;
    struct s_1448152b0_0 *v11;
    uint32_t local_4c;

    local_4c = 0;
    v1 = (struct s_143644790_32 *)sub_143644890(((void *)(a2->f0x10_64)));
    if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v1->f0x50_64)), this->f0x8_32, &local_4c, 0) == 0) {
        return 0;
    }
    if (this->f0xc_8 != 0) {
        v2 = (struct s_143644790_33 *)sub_143644590(((void *)(a2->f0x10_64)));
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = local_4c;
        v5 = (void *)v2->f0x8_64;
        v6 = (uint64_t)v3 << 4;
        v7 = 0;
        v8 = 3.4028235e38f;
        do {
            v9 = ((char *)(v5)) + v7;
            v10 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)v9);
            if (v10 == NULL) goto continue_b7;
            v11 = (struct s_1448152b0_0 *)sub_140c05810(v10, *(uint32_u *)(((char *)(v9)) + 8), 1);
            if (v11 != NULL) {
                v8 = f32_min_x86(as_f32((uint32_t)sub_1448152b0(v11, v4)), v8);
            }
        continue_b7:
            v7 = v7 + 16;
        } while (v6 != v7);
        if (3.4028235e38f > v8) {
            *(float_u *)a3 = v8;
            return 1;
        }
        return 0;
    }
    v8 = as_f32(local_4c);
    *(float_u *)a3 = v8;
    return 1;
}
