#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/peds/peds_140de3af0.h"
#include "americas/src/sub_story/game/audio/audio_141fc0de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int32_t class_146683cc8__vf1(struct class_146683cc8 *self, int32_t a2, struct s_14068bbd0_2 *a3)
{
    uint64_t v1, v3, v6, v7, v10, v13, v15, v19, v22;
    uint32_t v2, v17;
    uint16_t v4, v9, v11, v21, v23;
    void *v5, *v12, *v14, *v16, *v18;
    struct s_14068bbd0_32 *v8;
    struct s_14068bbd0_33 *v20;
    uint32_t local_4c;
    uint8_t local_48[12];

    sub_144e65ca0(&local_4c, 0xffffffff);
    if (a2 > 15) {
        if (a2 == 16) {
            v1 = a3->f0x2_32;
            sub_145367850(local_48, v1);
            v2 = *(uint32_u *)local_48;
        } else if (a2 == 21) {
            *(uint64_u *)local_48 = 2;
            sub_140de3af0(a3, local_48);
            v2 = *(uint32_u *)&local_48[8];
        } else {
            v2 = local_4c;
        }
    } else if (a2 == 12) {
        v3 = a3->f0x0_32;
        sub_145367850(local_48, v3);
        v2 = *(uint32_u *)local_48;
    } else if (a2 == 4) {
        self->f0x8_8 = 1;
        v2 = local_4c;
    } else if (a2 != 8) {
        v2 = local_4c;
    } else {
        self->f0x9_8 = 1;
        v2 = local_4c;
    }
    if (v2 >= 0xfffffffe) {
        return 0;
    }
    v4 = self->f0x18_16;
    if (v4 != 0) {
        v5 = (void *)self->f0x10_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(v5 + (v6 << 2)) == v2) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    v7 = sub_144fc21d0(sub_140048d80(v2), 0);
    v8 = *(ptr_u *)&g_149e728a0;
    v9 = v8->f0x4_16;
    if (v9 != 0) {
        v10 = 0;
        do {
            if (*(uint32_u *)((void *)v8 + (v10 << 3) + 8) != (uint32_t)v7) goto continue_14068bc8d;
            v11 = self->f0x18_16;
            v12 = (void *)self->f0x10_64;
            if (v11 != self->f0x1a_16) {
                v13 = v11;
                v14 = v12;
                goto L_b36;
            }
            v15 = (uint64_t)v11 << 2;
            v14 = (void *)sub_144d9c140(4, v15 + 64);
            if (v11 != 0) {
                memcpy(v14, v12, v15);
            }
            v16 = v14 + v15;
            if (v14 != NULL) {
                sub_144e65ca0(v16, 0xffffffff);
            }
            sub_144e65ca0(v16 + 4, 0xffffffff);
            sub_144e65ca0(v16 + 8, 0xffffffff);
            sub_144e65ca0(v16 + 12, 0xffffffff);
            sub_144e65ca0(v16 + 16, 0xffffffff);
            sub_144e65ca0(v16 + 20, 0xffffffff);
            sub_144e65ca0(v16 + 24, 0xffffffff);
            sub_144e65ca0(v16 + 28, 0xffffffff);
            sub_144e65ca0(v16 + 32, 0xffffffff);
            sub_144e65ca0(v16 + 36, 0xffffffff);
            sub_144e65ca0(v16 + 40, 0xffffffff);
            sub_144e65ca0(v16 + 44, 0xffffffff);
            sub_144e65ca0(v16 + 48, 0xffffffff);
            sub_144e65ca0(v16 + 52, 0xffffffff);
            sub_144e65ca0(v16 + 56, 0xffffffff);
            sub_144e65ca0(v16 + 60, 0xffffffff);
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            self->f0x1a_16 = v11 + 16;
            self->f0x10_64 = (uint64_t)v14;
            v13 = self->f0x18_16;
            goto L_b36;
        continue_14068bc8d:
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v17 = *(uint32_u *)&g_149e728ac;
    if (v17 == 0) {
        return 0;
    }
    v18 = *(ptr_u *)&g_149e728b0;
    v19 = 0;
    for (;;) {
        v20 = *(ptr_u *)(v18 + (v19 << 4));
        v21 = v20->f0x4_16;
        if (v21 != 0) {
            v22 = 0;
            do {
                if (*(uint32_u *)((void *)v20 + (v22 << 3) + 8) != (uint32_t)v7) goto continue_14068bccc;
                v23 = self->f0x18_16;
                if (v23 != self->f0x1a_16) {
                    v13 = v23;
                } else {
                    sub_141fc0de0((void *)self + 16, (uint64_t)v23 + 16, v23);
                    v13 = self->f0x18_16;
                }
                v14 = (void *)self->f0x10_64;
                goto L_b36;
            continue_14068bccc:
                v22 = v22 + 1;
            } while (v21 != v22);
        }
        v19 = v19 + 1;
        if (v19 == v17) {
            return 0;
        }
    }
L_b36:
    self->f0x18_16 = v13 + 1;
    *(uint32_u *)(v14 + ((uint64_t)(uint16_t)v13 << 2)) = v2;
    return 0;
}
