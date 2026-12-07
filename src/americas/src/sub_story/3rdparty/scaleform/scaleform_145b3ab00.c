#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3ab00.h"
#include "americas/src/sub_story/game/camera/camera_143b65cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b3ab00(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint16_t v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        v5 = *(uint16_u *)(v4 + 18);
        if (v5 != 0) {
            sub_143b65cd0(*(uint64_u *)(v4 + 8), v5);
        }
        v3 = v3 + 24;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
