#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e952e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"

void sub_143e952e0(struct s_1420a0320_0 *a1, float a2)
{
    struct s_143e952e0_32 *v1;

    v1 = (struct s_143e952e0_32 *)sub_1420a0320(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(a2 >= 0.0f), 1)) {
            if (1.0f >= a2) {
                v1->f0x56e4_f32 = a2;
            }
        }
    }
    return;
}
