#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142966530.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142966530(struct s_142966530_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v20;
    uint64_t v5, v6, v9, v10, v12, v13, v15, v16, v17, v18, v21, v22;
    void *v8, *v11, *v14, *v19, *v23;

    v1 = a1->f0x30_32;
    v2 = a1->f0x34_32;
    if (v2 >= a2) {
        v3 = v1;
    } else {
        if (v1 >= a2) {
            v4 = v2;
            v5 = a2;
            v6 = a1->f0x38_64;
            v3 = v1;
        } else {
            v5 = a2;
            v6 = sub_144d9c140(8, (v5 << 3) + (v5 << 4));
            v7 = a1->f0x34_32;
            v8 = (void *)a1->f0x38_64;
            if (v7 != 0) {
                v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
                v10 = 0;
                do {
                    v11 = (void *)(v6 + v10);
                    if (v11 != NULL) {
                        *(uint128_u *)v11 = 0;
                        *(uint32_u *)(v11 + 16) = *(uint32_u *)(v8 + v10 + 16);
                    }
                    v10 = v10 + 24;
                } while (v9 != v10);
            }
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            a1->f0x38_64 = v6;
            a1->f0x30_32 = a2;
            v4 = a1->f0x34_32;
            v3 = v5;
        }
        if (v4 != a2) {
            v12 = v4;
            v13 = (v12 << 3) + (v12 << 4);
            v14 = (void *)(v6 + v13);
            v15 = (v5 << 3) + (v5 << 4) - v13;
            do {
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    *(uint32_u *)(v14 + 16) = 0;
                }
                v14 = v14 + 24;
                v15 = v15 - 24;
            } while (v15 != 0);
            v3 = a1->f0x30_32;
        }
    }
    a1->f0x34_32 = a2;
    if (v3 <= a2) {
        return;
    }
    if (a2 == 0) {
        v16 = a1->f0x38_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x38_64 = 0;
    } else {
        v17 = a2;
        v18 = sub_144d9c140(8, (v17 << 3) + (v17 << 4));
        v19 = (void *)a1->f0x38_64;
        v20 = a1->f0x34_32;
        if (v20 != 0) {
            v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
            v22 = 0;
            do {
                v23 = (void *)(v18 + v22);
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    *(uint32_u *)(v23 + 16) = *(uint32_u *)(v19 + v22 + 16);
                }
                v22 = v22 + 24;
            } while (v21 != v22);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        a1->f0x38_64 = v18;
    }
    a1->f0x30_32 = a2;
    return;
}
