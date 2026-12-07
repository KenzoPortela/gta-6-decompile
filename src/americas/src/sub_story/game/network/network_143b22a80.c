#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b22a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/script/script_14089a280.h"

int8_t sub_143b22a80(void)
{
    uint32_t v1, v2, v4, v7, v8, v10;
    void *v3, *v9;
    uint64_t v5;
    struct s_143b22a80_32 *v6;

    v1 = *(uint32_u *)&g_14a4a0424 - 1;
    v2 = 0;
    v3 = *(ptr_u *)&g_14a4a0428;
    do {
        v4 = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b7;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b7;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b7;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_14089a280(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156));
            v3 = *(ptr_u *)&g_14a4a0428;
        }
    continue_b7:
        v10 = v2 + 1;
        v2 = v10;
    } while (v2 <= v1);
    return 1;
}
