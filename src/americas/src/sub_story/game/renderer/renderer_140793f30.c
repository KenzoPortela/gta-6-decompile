#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140793f30.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e740.h"

int8_t sub_140793f30(void)
{
    sub_140793f40();
    return 1;
}

void sub_140793f40(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14552e740_0 *v5;

    v1 = *(ptr_u *)&g_1499f7050;
    v2 = *(uint32_u *)&g_1499f704c;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_14552e740_0 *)sub_14528ee90(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_14552e740(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
