#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a7d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"

void sub_145f1a7d0(struct s_145f1a7d0_0 *a1, uint64_t a2, struct s_145f1a7d0_2 *a3)
{
    uint64_t v1, v5, v6;
    bool v2;
    void *v3, *v4, *v7, *v8;
    struct s_145f1a7d0_32 *v9;

    v1 = a1->f0x8_64;
    v2 = v1 == -1;
    sub_140de8c70(a1, a1, v1 + 1);
    v3 = (void *)a1->f0x0_64;
    if (((v3 == NULL) | v2) == 0) {
        v4 = v3 + (v1 << 4);
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(v4 + 8) = 0xffffffffffffffff;
    }
    v5 = a1->f0x8_64 - 1;
    v6 = v5 - a2;
    if (v5 > a2) {
        v7 = v3 + (a2 << 4);
        memmove(v7 + 16, v7, v6 << 4);
        v3 = (void *)a1->f0x0_64;
    }
    if (v3 != NULL) {
        v8 = v3 + (a2 << 4);
        *(uint64_u *)v8 = 0;
        v9 = (struct s_145f1a7d0_32 *)a3->f0x0_64;
        *(ptr_u *)v8 = v9;
        if (v9 != NULL) {
            v9->f0x8_32 = v9->f0x8_32 + 1;
        }
        *(uint64_u *)(v8 + 8) = a3->f0x8_64;
    }
    return;
}
