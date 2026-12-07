#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ceab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423ceb10_0 *sub_1423ceab0(void)
{
    struct s_1423ceb10_0 *v1;

    v1 = (struct s_1423ceb10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_1423ceb10(v1);
    }
    return v1;
}

void sub_1423ceae0(uint64_t a1, struct s_1423ceb10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1423ceb10(a2); return;
}

void sub_1423ceaf0(uint64_t a1, struct s_1423ceaf0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x92_16 != 0) {
        v1 = a2->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct s_1423ceb10_0 *sub_1423ceb10(struct s_1423ceb10_0 *a1)
{
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_8 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 73) = v256(0, 0, 0, 0);
    return a1;
}
