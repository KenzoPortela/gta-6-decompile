#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3550.h"
#include "americas/src/sub_story/game/task/ai_14050b860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1422a3550(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1422a3550_32 *v4, *v5;

    *(ptr_u *)&g_1474f73c0 = (void *)&g_1461a0f60;
    v1 = *(uint32_u *)&g_1474f7448;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_1474f7440 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1422a3550_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1474f7448;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1474f7440;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1474f7440 = 0;
    *(uint32_u *)&g_1474f7450 = 0;
    *(uint32_u *)&g_1474f7448 = 0;
    return 0;
}
