#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aea5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142aea620_0 *sub_142aea5e0(void)
{
    struct s_142aea620_0 *v1;

    v1 = (struct s_142aea620_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        sub_142aea620(v1);
    }
    return v1;
}

void sub_142aea610(uint64_t a1, struct s_142aea620_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aea620(a2); return;
}

struct s_142aea620_0 *sub_142aea620(struct s_142aea620_0 *a1)
{
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x0_8 = 0;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    a1->f0x130_32 = 0;
    return a1;
}
