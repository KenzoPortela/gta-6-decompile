#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144341380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_144341380(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144341380_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = sub_1450e1520(*(uint32_u *)(v6 + v3 * v2->f0x8_32 + 156));
            if (v7 != 0) {
                sub_1416b6b50(v7 + 88, 0, ((uint64_t)v5 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
