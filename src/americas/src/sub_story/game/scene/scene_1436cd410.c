#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1436cd410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436cd410(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v8, v10, v12;
    void *v4, *v5, *v7, *v9, *v11;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 7);
    v3 = 0;
    do {
        v4 = a1 + v3;
        *(uint32_u *)(v4 + 132) = 0;
        v5 = v4 + 136;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 128) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v4 + 116) = 0;
        v7 = v4 + 120;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v4 + 112) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v4 + 84) = 0;
        v9 = v4 + 88;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v4 + 80) = 0;
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(v4 + 60) = 0;
        v11 = v4 + 64;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(v4 + 56) = 0;
        *(uint64_u *)v11 = 0;
        v3 = v3 + 144;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
