#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423cebe0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423cec20_0 *sub_1423cebe0(void)
{
    struct s_1423cec20_0 *v1;

    v1 = (struct s_1423cec20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 8);
    if (v1 != NULL) {
        sub_1423cec20(v1);
    }
    return v1;
}

void sub_1423cec10(uint64_t a1, struct s_1423cec20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1423cec20(a2); return;
}

struct s_1423cec20_0 *sub_1423cec20(struct s_1423cec20_0 *a1)
{
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x97_32 = 0;
    sub_1406f8830((void *)a1 + 156);
    return a1;
}
