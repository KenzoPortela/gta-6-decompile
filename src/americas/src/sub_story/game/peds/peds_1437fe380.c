#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1437fe380(struct s_1437fe380_0 *a1, uint64_t a2, uint128_t a3)
{
    float v1, v2, v4, v5;
    uint32_t v3;
    void *v6;

    if (a1->f0x52c_8 == 0) {
        return;
    }
    v1 = a1->f0x538_f32;
    v2 = a1->f0x53c_f32;
    if (v2 > v1) {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = (float)(int32_t)(v3 - a1->f0x530_32) * 0.001f;
        if (v4 > 0.0f) {
            v5 = v4 + a1->f0x534_f32;
            a1->f0x534_f32 = v5;
            a1->f0x530_32 = v3;
            if (v5 > v1) {
                v6 = (void *)a1->f0x20_64;
                VCALL(v6, 22)(v6, a1, insert128(a3, as_u32((v5 - v1) / (v2 - v1)), 0, 32), 0.0); return;
            }
        }
    }
    return;
}
