#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14378c540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14378c580_0 *sub_14378c540(void)
{
    struct s_14378c580_0 *v1;

    v1 = (struct s_14378c580_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14378c580(v1);
    }
    return v1;
}

void sub_14378c570(uint64_t a1, struct s_14378c580_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14378c580(a2); return;
}

struct s_14378c580_0 *sub_14378c580(struct s_14378c580_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0x3f000000;
    a1->f0x8_16 = 256;
    a1->f0xa_8 = 1;
    a1->f0xf_8 = 0;
    a1->f0xb_32 = 0;
    return a1;
}
