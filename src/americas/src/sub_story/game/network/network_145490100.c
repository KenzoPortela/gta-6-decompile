#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_145490100(struct s_145490100_0 *a1)
{
    int32_t v1, v3;
    struct s_145490100_16 *v2, *v4;

    v1 = a1->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 - 11 > 1), 0)) {
        if (v1 == 10) {
            v2 = (struct s_145490100_16 *)a1->f0x10_64;
            v2->f0x18_32 = v2->f0x18_32 + 1;
            return (uint64_t)v2;
        }
        v3 = v1 - 13;
        if (v3 > 1) {
            return v3;
        }
        v4 = (struct s_145490100_16 *)a1->f0x18_64;
    } else {
        v4 = (struct s_145490100_16 *)a1->f0x10_64;
    }
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
    return (uint64_t)v4;
}
