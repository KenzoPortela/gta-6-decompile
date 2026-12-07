#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a95480.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a95480(void *a1, uint32_t a2)
{
    void *v1, *v2, *v5, *v6, *v8, *v10;
    uint64_t v3, v4, v7, v9, v11;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1 + 56;
    v2 = a1 + 72;
    v3 = (uint64_t)a2 * 248;
    v4 = 0;
    for (;;) {
        v5 = a1 + v4;
        *(uint32_u *)(v5 + 148) = 0;
        v6 = v5 + 152;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 144) = 0;
        *(uint64_u *)v6 = 0;
        sub_140cb9ac0(v2 + v4);
        v8 = v5 + 80;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)v8 = 0;
        sub_140cb9ac0(v1 + v4);
        v10 = v5 + 64;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)v10 = 0;
        v4 = v4 + 248;
        if (v3 == v4) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
