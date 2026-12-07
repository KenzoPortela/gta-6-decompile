#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e2760.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"

void *sub_1454e2760(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_147894f00;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147894ef8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (*(uint32_u *)v4 == a1) {
                return v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}
