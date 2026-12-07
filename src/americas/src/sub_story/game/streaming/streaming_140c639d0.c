#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c639d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"

float sub_140c639d0(struct s_140c639d0_0 *a1, struct s_140c63a70_0 *a2)
{
    struct s_140c639d0_32 *v1;
    float v2;
    uint32_t v3, v4;

    v1 = (struct s_140c639d0_32 *)sub_140c63a70(a2);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((uint8_t)sub_140c63a50(v1) == 0) {
        return 0.0f;
    }
    v2 = *(float_u *)(a1->f0x10_64 + 44);
    v3 = v1->f0x4_32;
    if (v3 != 2) {
        if (v3 != 3) {
            if (v3 != 1) {
                v4 = as_u32(v2);
            } else {
                v4 = as_u32(v2 * 0.25f);
            }
        } else {
            v4 = as_u32(v2 * 0.75f);
        }
    } else {
        v4 = as_u32(v2 * 0.5f);
    }
    return as_f32(v4);
}
