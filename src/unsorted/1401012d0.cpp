#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401012d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144dd0bd0.h"

int8_t class_146495c20::vf120(struct s_14002eb40_36 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;

    v1 = a2->f0x28_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144dd0bd0(this->f0x58_32);
    if (v1 != v2) {
        return 0;
    }
    v3 = this->f0x70_32;
    v4 = 1;
    if (v3 == 76) {
        return v4;
    }
    if (v3 == 1 && this->f0x984_32 == 0) {
        return v4;
    }
    return 0;
}
