#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143775af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"

int32_t sub_143775af0(struct s_143775af0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x238_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 472;
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 24;
    }
    return v3;
}
