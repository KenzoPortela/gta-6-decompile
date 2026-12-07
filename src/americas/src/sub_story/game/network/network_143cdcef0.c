#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdcef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdcef0(struct s_1452da260_0 *a1, int32_t a2)
{
    struct s_143cdcef0_32 *v1;
    float v2, v3, v4;

    if (((a2 < 1) | (a1 == NULL)) == 0) {
        v1 = (struct s_143cdcef0_32 *)sub_1452da260(a1);
        if (v1 != NULL) {
            v2 = (float)a2 * 0.01f;
            if (v2 > 0.0f) {
                v3 = f32_min_x86(v2, 10.0f);
                v1->f0x1604_f32 = v3;
                v1->f0x1608_f32 = v3;
                v4 = 1.0f / v3;
                v1->f0x17e4_f32 = v4;
                v1->f0x17e0_f32 = v4;
            }
        }
    }
    return;
}
