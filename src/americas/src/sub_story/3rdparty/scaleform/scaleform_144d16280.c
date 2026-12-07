#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16280.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_144d16280(struct s_144d16280_0 *a1, void *a2, struct s_144d16280_2 *a3, int32_t a4)
{
    bool v1;
    int32_t v2, v4, v6;
    uint64_t v3;
    void *v5;

    v1 = a3 == NULL;
    if (!v1) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    }
    v2 = a1->f0x60_64;
    v3 = (int32_t)(((a4 >> 31) & v2) + a4);
    if (v2 <= v3) {
        v4 = 0xffffffff;
    } else {
        v5 = (void *)a1->f0x58_64;
        while (*(uint64_u *)(v5 + (v3 << 3)) != (uint64_t)a3) {
            v3 = v3 + 1;
            if (v2 == v3) {
                v4 = 0xffffffff;
                goto L_b8;
            }
        }
        v4 = v3;
    }
L_b8:
    *(uint32_u *)a2 = v4;
    if (__builtin_expect(!!(!v1), 0)) {
        v6 = a3->f0x18_32;
        a3->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(a3, a2); return;
        }
    }
    return;
}
