#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141993580.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_1457f1560.h"
#include "americas/src/sub_story/game/scene/scene_14597f230.h"

void sub_141993580(uint32_t a1)
{
    uint32_t v1;
    struct s_141993580_32 *v2;
    uint64_t v3;

    if (a1 != 32) {
        return;
    }
    sub_1419935f0();
    v1 = *(uint32_u *)&g_14a922bac;
    if (v1 == 0) {
        *(uint64_u *)&g_14690c2a0 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)&g_14690c2a0 + 8) = 0x7f7fffff7f7fffff;
        sub_14597f280(); return;
    }
    v2 = *(ptr_u *)&g_14a922bb0;
    v3 = 0;
    do {
        if ((v2->f0x1130_8 & 0x1f) != 0) {
            sub_141083140(v2);
        }
        v3 = v3 + 1;
        v2 = (void *)v2 + 4416;
    } while (v3 < v1);
    *(uint64_u *)&g_14690c2a0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_14690c2a0 + 8) = 0x7f7fffff7f7fffff;
    sub_14597f280(); return;
}

void sub_1419935f0(void)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_14a922bac;
    if (v1 > 99) {
        *(uint32_u *)&g_14a922bac = 100;
        return;
    }
    if (*(uint32_u *)&g_14a922ba8 > 99) {
        v2 = v1;
    } else {
        sub_1457f1560();
        v3 = *(uint32_u *)&g_14a922bac;
        if (v3 == 100) {
            *(uint32_u *)&g_14a922bac = 100;
            return;
        }
        v2 = v3;
    }
    v4 = *(ptr_u *)&g_14a922bb0;
    v5 = (uint64_t)v2 * 4416;
    do {
        if (v4 != NULL) {
            sub_141993660(v4 + v5);
        }
        v5 = v5 + 4416;
    } while (v5 != 0x6bd00);
    *(uint32_u *)&g_14a922bac = 100;
    return;
}

struct s_141083140_0 *sub_141993660(struct s_141083140_0 *a1)
{
    sub_141083140(a1);
    return a1;
}
