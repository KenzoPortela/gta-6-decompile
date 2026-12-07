#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e32170_0 *sub_143e32130(void)
{
    struct s_143e32170_0 *v1;

    v1 = (struct s_143e32170_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_143e32170(v1);
    }
    return v1;
}

void sub_143e32160(uint64_t a1, struct s_143e32170_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e32170(a2); return;
}

struct s_143e32170_0 *sub_143e32170(struct s_143e32170_0 *a1)
{
    a1->f0x10_8 = 1;
    a1->f0x14_64 = 0x3dae147bbf800000;
    a1->f0x1c_8 = 0;
    a1->f0x0_64 = 0x8451f94f8451f94f;
    a1->f0x8_64 = 0x100008451f94f;
    return a1;
}
