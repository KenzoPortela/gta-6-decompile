#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_144d16210(struct s_144d16210_0 *a1, void *a2, struct s_144d16210_2 *a3, int32_t a4)
{
    bool v1;
    uint32_t v2, v6, v8;
    int64_t v3, v4, v5;
    void *v7;

    v1 = a3 == NULL;
    if (!v1) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    }
    v2 = a1->f0x60_64;
    v3 = (uint64_t)v2 - 1;
    v4 = (int32_t)(((a4 >> 31) & v2) + a4);
    v5 = v4 < v3 ? v4 : v3;
    if (v5 < 0) {
        v6 = 0xffffffff;
    } else {
        v7 = (void *)a1->f0x58_64;
        while (*(uint64_u *)(v7 + (v5 << 3)) != (uint64_t)a3) {
            if (v5 <= 0) {
                v6 = 0xffffffff;
                goto L_b8;
            }
            v5 = v5 - 1;
        }
        v6 = v5;
    }
L_b8:
    *(uint32_u *)a2 = v6;
    if (__builtin_expect(!!(!v1), 0)) {
        v8 = a3->f0x18_32;
        a3->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(a3, a2); return;
        }
    }
    return;
}
