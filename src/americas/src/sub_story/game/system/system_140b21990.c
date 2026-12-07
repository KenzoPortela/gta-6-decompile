#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b21990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140b219c0_0 *sub_140b21990(void)
{
    struct s_140b219c0_0 *v1;

    v1 = (struct s_140b219c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_140b219c0(v1);
    }
    return v1;
}

struct s_140b219c0_0 *sub_140b219c0(struct s_140b219c0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x4c_64 = 0x3f8000003f800000;
    a1->f0x44_64 = 0;
    a1->f0x54_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    return a1;
}
