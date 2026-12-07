#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27420.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"

uint64_t sub_143a27420(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == 0) {
        return *(uint64_u *)&g_149aa3250;
    }
    v1 = *(uint16_u *)&g_149aa3248;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149aa3240;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (*(uint32_u *)v4 == a1) {
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return *(uint64_u *)&g_149aa3250;
}
