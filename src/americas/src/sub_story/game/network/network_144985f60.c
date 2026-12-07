#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985f60.h"
#include "americas/src/sub_story/game/control/control_140be1390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144985fa0_0 *sub_144985f60(void)
{
    struct s_144985fa0_0 *v1;

    v1 = (struct s_144985fa0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(396, 4);
    if (v1 != NULL) {
        sub_144985fa0(v1);
    }
    return v1;
}

void sub_144985f90(uint64_t a1, struct s_144985fa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144985fa0(a2); return;
}

struct s_144985fa0_0 *sub_144985fa0(struct s_144985fa0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146182ba0;
    a1->f0x20_64 = 0x3f451eb83e99999a;
    sub_140be1390((void *)a1 + 56);
    sub_140be1390((void *)a1 + 168);
    sub_140be1390((void *)a1 + 280);
    a1->f0x188_32 = 0;
    *(uint64_u *)((void *)a1 + 40) = 0xaba073ca0d537343;
    *(uint64_u *)((void *)a1 + 48) = 0xa891bd0e077d9fb9;
    return a1;
}
