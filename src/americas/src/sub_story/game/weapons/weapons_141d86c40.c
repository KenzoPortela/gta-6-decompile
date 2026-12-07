#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86c40.h"
#include "americas/src/sub_story/game/weapons/weapons_14015d590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d86c40(void *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v9, *v11;
    uint64_t v2, v3, v6, v8, v10, v12;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1 + 456;
    v2 = (uint64_t)a2 << 9;
    v3 = 0;
    do {
        sub_14015d590(v1 + v3);
        v4 = a1 + v3;
        v5 = v4 + 464;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 456) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v4 + 404) = 0;
        v7 = v4 + 408;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v4 + 400) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v4 + 388) = 0;
        v9 = v4 + 392;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v4 + 384) = 0;
        *(uint64_u *)v9 = 0;
        *(uint32_u *)(v4 + 236) = 0;
        v11 = v4 + 240;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(v4 + 232) = 0;
        *(uint64_u *)v11 = 0;
        v3 = v3 + 512;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
