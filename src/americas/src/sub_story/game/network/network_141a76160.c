#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141a76160(void)
{
    sub_141a76170(*(uint64_u *)&g_14ab739c0); return;
}

void sub_141a76170(struct s_141a76170_0 *a1)
{
    struct s_141a76170_32 *v1;

    sub_1400fd6e0(&g_147bc8368);
    if (a1->f0xa48_8 == 1) {
        sub_140004b40((void *)a1 + 2600);
    }
    v1 = (struct s_141a76170_32 *)a1->f0xa00_64;
    while (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0x20_32 = 0;
        v1 = (struct s_141a76170_32 *)v1->f0x10_64;
    }
    if (a1->f0xa48_8 != 0) {
        sub_144d9dab0((void *)a1 + 2600);
    }
    sub_140522430(&g_147bc8368); return;
}
