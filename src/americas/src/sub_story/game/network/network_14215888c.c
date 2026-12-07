#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14215888c.h"
#include "americas/src/sub_story/game/network/network_142158c4d.h"

int32_t sub_14215888c(struct s_14215888c_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1;

    v1 = (uint32_t)sub_142158c4d(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793d28))(*(uint32_u *)a4, a2, a3, a1->f0xe64_32));
    return v1 == 0 ? 0xfffffffb : v1;
}
