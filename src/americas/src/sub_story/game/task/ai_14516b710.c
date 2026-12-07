#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"

void *sub_14516b710(struct s_14516b740_0 *a1, uint32_t a2)
{
    struct s_14516b740_0 *v1;

    v1 = a2 == 0 ? NULL : a1;
    return (uint8_t)sub_14516b740(v1) == 0 ? NULL : (void *)v1;
}

int8_t sub_14516b740(struct s_14516b740_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_1402a1a50(a1);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
    if (v3 - 336 <= 3 || v3 == 445 || v3 == 443) {
        return v2;
    }
    return 0;
}
