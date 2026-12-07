#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079be70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_1455077b0.h"

int8_t sub_14079be70(void)
{
    sub_14079be80();
    return 1;
}

void sub_14079be80(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14079be80_33 *v5;

    v1 = *(ptr_u *)&g_1499f7050;
    v2 = *(uint32_u *)&g_1499f704c;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_14079be80_33 *)sub_14528ee90(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_1455077b0(v5->f0x8_64);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
