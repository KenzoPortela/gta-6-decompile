#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413daf80.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042de00.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db010.h"

void sub_1413daf80(struct s_1413daf80_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    uint32_t v3;

    v1 = a5;
    a1->f0x30_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x44_32 = 0;
    sub_14042de00(a1, 0);
    sub_1413db010(a1);
    sub_14111fbd0(a1);
    if (v1 != 0) {
        a1->f0x4c_32 = 0xbf800000;
    } else {
        v2 = a1->f0x4c_f32;
        if (v2 >= 0.0f) {
            v3 = *(uint32_u *)a2;
            a1->f0x30_32 = v3 - (uint32_t)f32_to_i64_trunc(v2 * (float)(int64_t)(uint64_t)a1->f0x38_32);
            a1->f0x34_32 = v3;
            sub_14042d580(a1, v2);
            a1->f0x50_32 = 4;
        }
    }
    return;
}
