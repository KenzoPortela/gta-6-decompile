#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cdb80.h"
#include "americas/src/sub_story/game/scene/scene_143691ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1436cdb80(void)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    struct s_1436cdb80_32 *v4, *v6;

    v1 = *(uint32_u *)&g_148efdb98;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_148efdb90 + (v2 << 3));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = v4->f0x68_64;
                v6 = (struct s_1436cdb80_32 *)v4->f0x70_64;
                if (v5 != 0) {
                    ((fn_t)v5)(((uint64_t)v4 + 23) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 120);
                v4 = v6;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_148efdb98;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_148efdb90;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_148efdb90 = 0;
    *(uint32_u *)&g_148efdba0 = 0;
    *(uint32_u *)&g_148efdb98 = 0;
    return 0;
}
