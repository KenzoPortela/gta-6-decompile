#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e520.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

int32_t sub_1400bdce0(void)
{
    uint32_t v1, v3, v7;
    uint16_t v2, v5;
    void *v4;
    struct s_1400bdce0_32 *v6;

    v1 = atomic_add32((uint64_t)&g_14aaf6b44, 1);
    v2 = *(uint16_u *)&g_14aaf6b28;
    if (v1 >= v2) {
        return v1;
    }
    v3 = v1;
    v4 = *(ptr_u *)&g_14aaf6b20;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)*(uint8_t *)(v4 + v3) << 3));
        if (v6 == NULL) goto continue_b5;
        if (sub_14527b310(v6->f0x140c_32) != 0) {
            sub_144f4e520(v6);
            v5 = *(uint16_u *)&g_14aaf6b28;
            v4 = *(ptr_u *)&g_14aaf6b20;
        }
    continue_b5:
        v7 = atomic_add32((uint64_t)&g_14aaf6b44, 1);
        v3 = v7;
    } while (v3 < v5);
    return v7;
}
