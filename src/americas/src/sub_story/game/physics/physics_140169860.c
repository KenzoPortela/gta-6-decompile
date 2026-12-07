#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140169860.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_145502460.h"

void sub_140169860(struct s_140169860_0 *a1)
{
    uint32_t v1, v3, v9, v15, v16;
    void *v2, *v5, *v8, *v14, *v17;
    uint64_t v4, v6, v7, v10, v11, v12, v13;

    v1 = a1->f0xc_32;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a1 + 16;
    sub_145502460(v2, (void *)a1 + ((uint64_t)v1 << 2) + 16, v1);
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 2;
    v5 = (void *)a1 + v4 + 16;
    v6 = v4 - 4;
    v7 = 0;
    for (;;) {
        if (v6 == v7) {
            return;
        }
        v8 = (void *)a1 + v7;
        v9 = *(uint32_u *)(v8 + 16);
        v10 = v7 + 4;
        if (v9 != *(uint32_u *)(v8 + 20)) {
            v7 = v10;
        } else {
            break;
        }
    }
    v11 = (uint64_t)&a1->f0xc_32 + v7;
    v12 = v11 + 12;
    v13 = (uint64_t)v5;
    v14 = (void *)(v11 + 4);
    v15 = v9;
    while (v12 != v13) {
        v16 = *(uint32_u *)((void *)a1 + v10 + 20);
        if (v15 != v16) {
            v14 = v14 + 4;
            *(uint32_u *)v14 = v16;
        }
        v13 = v10 + 4;
        v12 = v6;
        v15 = v16;
        v10 = v13;
    }
    v17 = v14 + 4;
    if (v17 != v5) {
        memmove(v17, v5, v2 + ((uint64_t)a1->f0xc_32 << 2) - (uint64_t)v5);
        a1->f0xc_32 = a1->f0xc_32 - (uint32_t)(((uint64_t)v5 - (uint64_t)v17) >> 2);
    }
    return;
}
