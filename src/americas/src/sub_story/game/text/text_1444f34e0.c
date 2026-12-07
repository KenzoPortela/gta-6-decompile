#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f34e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

void sub_1444f34e0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v8;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            if (sub_140a54d90() != 0) {
                v8 = (void *)sub_140a54d90();
                VCALL(v8, 21)(v8, 6, v7, 0, 1);
            }
        }
    }
    return;
}
