#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1420.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1432c1420(void)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    struct s_1432c1420_32 *v5;

    v1 = *(ptr_u *)&g_148568050;
    v2 = *(uint16_u *)&g_148568058;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0xa_16 != 0) {
                v6 = v5->f0x0_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_148568050;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148568050 = 0;
    *(uint16_u *)&g_148568058 = 0;
    *(uint16_u *)&g_148568060 = 0;
    return 0;
}
