#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d26090.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_144d26090(uint32_t a1, struct s_144d26090_1 *a2, void *a3)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v3;
    struct s_144d26090_1 *v4, *v7;
    struct s_144d26090_32 *v5;

    v1 = a1 & 0x1f;
    if (v1 == 10) {
        v2 = a2->f0x8_64 + 128;
        v3 = (uint64_t)a2;
    } else {
        if (v1 != 12) goto L_b3;
        v2 = (uint64_t)a2;
        v3 = 0;
    }
    if (v2 == v3) {
        v4 = *(ptr_u *)a3;
        v5 = (struct s_144d26090_32 *)v4->f0x8_64;
        v5->f0x98_32 = v5->f0x98_32 + 1;
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, a2);
        }
        a2 = (void *)v5 + 128;
        *(ptr_u *)a3 = a2;
        return;
    }
L_b3:
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v7 = *(ptr_u *)a3;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        *(ptr_u *)a3 = a2;
        return;
    }
    sub_140d0a190(v7, a2);
    *(ptr_u *)a3 = a2;
    return;
}
