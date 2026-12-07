#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"

int8_t sub_140737730(void)
{
    sub_140737740();
    return 1;
}

void sub_140737740(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_148012938;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148012930;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 8)(v4);
            v2 = *(ptr_u *)&g_148012930;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
