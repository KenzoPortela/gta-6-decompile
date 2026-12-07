#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1459a1500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459a1500(void *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    if (a2 == 0) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1 + 592;
    v2 = a1 + 311;
    v3 = (uint64_t)a2 * 1072;
    for (;;) {
        v4 = *(uint64_u *)(v1 + 448);
        if (v4 != 0) {
            ((fn_t)v4)(v1 + 352);
        }
        v5 = *(uint64_u *)(v1 + 288);
        if (v5 != 0) {
            ((fn_t)v5)(v1);
        }
        v6 = *(uint64_u *)(v1 - 8);
        if (v6 != 0) {
            ((fn_t)v6)((uint64_t)v2 & 0xfffffffffffffff0);
        }
        v7 = *(uint64_u *)(v1 - 304);
        if (v7 != 0) {
            ((fn_t)v7)(v1 - 592);
        }
        v1 = v1 + 1072;
        v2 = v2 + 1072;
        v8 = v3 - 1072;
        if (v3 == 1072) break;
        v3 = v8;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
