#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcbf30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"

void sub_142bcbf30(struct s_142bcbf30_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v7;
    uint32_t v3;
    struct s_142bcbf30_32 *v5, *v6;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_1401379f0(v1);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a1->f0x0_64 + (v4 << 3));
            while (v5 != NULL) {
                v6 = (struct s_142bcbf30_32 *)v5->f0x20_64;
                v7 = v2 + ((uint64_t)(v5->f0x0_32 % a2) << 3);
                v5->f0x20_64 = *(uint64_u *)v7;
                *(ptr_u *)v7 = v5;
                v5 = v6;
            }
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    a1->f0x8_32 = a2;
    sub_140018ce0(a1->f0x0_64);
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
