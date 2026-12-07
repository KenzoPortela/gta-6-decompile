#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f51c00.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"

void sub_140f51c00(void)
{
    struct s_140f51c00_32 *v1;
    struct s_140f51c00_33 *v2;
    uint64_t v3, v4;
    struct s_140f51c00_34 *v5;
    uint8_t local_88[40];

    v1 = *(ptr_u *)&g_146cb4b80;
    for (;;) {
        if (v1 == NULL) break;
        *(ptr_u *)&local_88[32] = v1;
        v2 = (struct s_140f51c00_33 *)v1->f0x8_64;
        v3 = 0;
        while (v2 != NULL) {
            *(ptr_u *)(local_88 + (v3 << 3) + 40) = v2;
            v2 = (struct s_140f51c00_33 *)v2->f0x8_64;
            v3 = v3 + 1;
        }
        v4 = (uint32_t)v3;
        do {
            v5 = *(ptr_u *)(local_88 + (v4 << 3) + 32);
            sub_140f51c60(v5);
            v4 = v4 - 1;
        } while (v4 != -1);
        v1 = (struct s_140f51c00_32 *)v5->f0x10_64;
    }
    return;
}

void sub_140f51c60(struct s_140f51c60_0 *a1)
{
    struct s_140f51c60_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_140f51c60_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x4_8;
        if (v2 != 10) {
            v3 = v2;
        } else {
            v3 = v1->f0x4_8;
        }
        a1->f0x4_8 = v3;
    }
    return;
}
