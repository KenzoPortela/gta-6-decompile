#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/140001000.h"
#include "unsorted/1410a9b70.h"
#include "unsorted/1410a9b80.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/144da28f0.h"

int32_t sub_1410a9b10(struct s_1410a9b10_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1410a9b70();
    if (v1 != 0) {
        if (v1 == 1) {
            v2 = (uint8_t)sub_144da28f0(a1->f0x9c_32) ^ 1;
            return v2;
        }
        if (v1 == 2) {
            return 0;
        }
        if (v1 != 3) {
            return sub_1410a9b90(a1);
        }
    } else if ((uint8_t)sub_1410a9b80() != 0) {
        return sub_1410a9b90(a1);
    }
    return 1;
}
