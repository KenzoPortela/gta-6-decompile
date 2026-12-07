#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e4260.h"

int32_t sub_1409e4260(void *a1, void *a2)
{
    struct s_1409e4260_32 *v1;
    uint16_t v2;
    struct s_1409e4260_33 *v3;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x10_16;
    v3 = *(ptr_u *)a2;
    if (__builtin_expect(!!((v3->f0x10_16 == 0) ^ (v2 == 0)), 0)) {
        return (uint32_t)-(int32_t)(v2 != 0) | 1;
    }
    return sub_1409e42a0(v1->f0x14_32, v3->f0x14_32);
}

int32_t sub_1409e42a0(int32_t a1, int32_t a2)
{
    return a1 == a2 ? 0 : (uint32_t)(((uint64_t)(a1 <= a2) << 1) - 1);
}
