#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ddf240.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ddf240(struct s_141ddf240_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8, *v12, *v16;
    struct s_141ddf240_0 *v2;
    uint16_t v3, v7, v11, v15;
    uint64_t v5, v6, v9, v10, v13, v14, v17, v18;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 72;
    v2 = a1;
    do {
        v3 = v2->f0x42_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x38_64;
            v5 = (uint32_t)v3 << 4;
            v6 = 0;
            do {
                sub_140164010(*(uint64_u *)(v4 + v6 + 8));
                v6 = v6 + 16;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v7 = v2->f0x32_16;
        if (v7 != 0) {
            v8 = (void *)v2->f0x28_64;
            v9 = (uint32_t)v7 << 4;
            v10 = 0;
            do {
                sub_140164010(*(uint64_u *)(v8 + v10 + 8));
                v10 = v10 + 16;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        }
        v11 = v2->f0x22_16;
        if (v11 != 0) {
            v12 = (void *)v2->f0x18_64;
            v13 = (uint32_t)v11 << 4;
            v14 = 0;
            do {
                sub_140164010(*(uint64_u *)(v12 + v14 + 8));
                v14 = v14 + 16;
            } while (v13 != v14);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
        v15 = v2->f0x12_16;
        if (v15 == 0) goto continue_b22;
        v16 = (void *)v2->f0x8_64;
        v17 = (uint32_t)v15 << 4;
        v18 = 0;
        do {
            sub_140164010(*(uint64_u *)(v16 + v18 + 8));
            v18 = v18 + 16;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    continue_b22:
        v2 = (void *)v2 + 72;
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
