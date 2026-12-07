#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142001cb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142001cb0(struct s_142001cb0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v8, *v11, *v12, *v14, *v15, *v16, *v21;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v9, v10, v13, v17, v18, v19, v20, v22, v23;

    sub_140004b40(a1);
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = v1 + v6;
            if (*(uint64_u *)v3 == a2) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                sub_144d9dab0(a1); return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            do {
                v8 = v1 + v7;
                v9 = *(uint64_u *)v8;
                if (v9 == a2) goto continue_b12;
                v10 = *(uint64_u *)v3;
                if (v10 != v9) {
                    *(uint64_u *)v8 = 0;
                    *(uint64_u *)v3 = v9;
                    if (v10 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 8);
                    }
                }
                v3 = v3 + 8;
            continue_b12:
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v11 = v1 + ((uint64_t)v2 << 3);
    if (v3 == v11) {
        sub_144d9dab0(a1); return;
    }
    v12 = (void *)a1->f0x28_64;
    v13 = a1->f0x24_32;
    v14 = v12 + (v13 << 3);
    if (v14 != v11) {
        v15 = v3;
        v16 = v11;
        do {
            v17 = *(uint64_u *)v15;
            v18 = *(uint64_u *)v16;
            if (v17 == v18) goto continue_b27;
            *(uint64_u *)v16 = 0;
            *(uint64_u *)v15 = v18;
            if (v17 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 8);
            }
        continue_b27:
            v16 = v16 + 8;
            v15 = v15 + 8;
        } while (v16 != v14);
        v12 = (void *)a1->f0x28_64;
        v13 = a1->f0x24_32;
    }
    v19 = (uint64_t)v11 - (uint64_t)v3;
    v20 = (v19 >> 3) & 0xffffffff;
    if (v20 == 0) {
        a1->f0x24_32 = (uint32_t)v13 - (uint32_t)(v19 >> 3);
        sub_144d9dab0(a1); return;
    }
    v21 = v12 + (v13 << 3);
    v22 = -(v20 << 3);
    do {
        v23 = *(uint64_u *)(v21 + v22);
        if (v23 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 8);
        }
        v22 = v22 + 8;
    } while (v22 != 0);
    v13 = a1->f0x24_32;
    a1->f0x24_32 = (uint32_t)v13 - (uint32_t)(v19 >> 3);
    sub_144d9dab0(a1); return;
}
