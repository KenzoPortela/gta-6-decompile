#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7feb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_143c7fdf0.h"

void sub_143c7feb0(struct s_143c7feb0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (a3 == 0) {
        if ((v1 & 1) != 0) {
            a1->f0x40_16 = a1->f0x40_16 + 1;
        }
        if ((v1 & 2) != 0) {
            a1->f0x42_16 = a1->f0x42_16 + 1;
        }
        if ((v1 & 4) != 0) {
            a1->f0x44_16 = a1->f0x44_16 + 1;
        }
        if ((v1 & 8) != 0) {
            a1->f0x46_16 = a1->f0x46_16 + 1;
        }
        if ((v1 & 0x10) != 0) {
            a1->f0x48_16 = a1->f0x48_16 + 1;
        }
        if ((v1 & 0x20) != 0) {
            a1->f0x4a_16 = a1->f0x4a_16 + 1;
        }
        if ((v1 & 0x40) != 0) {
            a1->f0x4c_16 = a1->f0x4c_16 + 1;
        }
        v2 = *(uint32_u *)&g_14abbef40;
        local_4 = *(uint32_u *)a2;
        sub_143c7fdf0(a1, v2, &local_4);
    } else {
        if ((v1 & 1) != 0) {
            a1->f0x40_16 = a1->f0x40_16 - 1;
        }
        if ((v1 & 2) != 0) {
            a1->f0x42_16 = a1->f0x42_16 - 1;
        }
        if ((v1 & 4) != 0) {
            a1->f0x44_16 = a1->f0x44_16 - 1;
        }
        if ((v1 & 8) != 0) {
            a1->f0x46_16 = a1->f0x46_16 - 1;
        }
        if ((v1 & 0x10) != 0) {
            a1->f0x48_16 = a1->f0x48_16 - 1;
        }
        if ((v1 & 0x20) != 0) {
            a1->f0x4a_16 = a1->f0x4a_16 - 1;
        }
        if ((v1 & 0x40) != 0) {
            a1->f0x4c_16 = a1->f0x4c_16 - 1;
        }
    }
    return;
}
