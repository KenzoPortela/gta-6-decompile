#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a10a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401dda00.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"

int8_t sub_140a10a40(void)
{
    sub_140a10a50();
    return 1;
}

void sub_140a10a50(void)
{
    uint32_t v1, v4, v5, v8, v9;
    void *v2, *v10;
    uint64_t v3, v6;
    struct s_140a10a50_32 *v7;

    v1 = *(uint32_u *)&g_148968004;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148968008;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v2 + (v3 << 2));
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_1401dda00(*(uint32_u *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 156));
            v4 = *(uint32_u *)&g_148968004;
            v2 = *(ptr_u *)&g_148968008;
        }
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
