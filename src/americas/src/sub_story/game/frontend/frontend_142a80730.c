#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a80730.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"

void *sub_142a80730(struct s_142a80750_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return (void *)sub_142a80750(a1, &local_4);
}

uint64_t sub_142a80750(struct s_142a80750_0 *a1, void *a2)
{
    for (;;) {
        if (sub_140c80c30(a1->f0x78_64, *(uint32_u *)a2) != 0) break;
        a1 = (struct s_142a80750_0 *)a1->f0x70_64;
        if (a1 == NULL) break;
    }
    return (uint64_t)a1;
}

void *sub_142a80790(struct s_142a80750_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_4;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        local_4 = a2;
        v1 = (void *)sub_142a80750(a1, &local_4);
    }
    return v1;
}
