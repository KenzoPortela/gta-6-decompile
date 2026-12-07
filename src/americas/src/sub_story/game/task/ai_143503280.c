#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143503280.h"
#include "americas/src/sub_story/game/frontend/frontend_14168fc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143503280(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143503280_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14a9e7c20;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e7c18 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143503280_32 *)v4->f0x108_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14a9e7c20;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14a9e7c18;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14a9e7c18 = 0;
    *(uint32_u *)&g_14a9e7c28 = 0;
    *(uint32_u *)&g_14a9e7c20 = 0;
    return 0;
}
