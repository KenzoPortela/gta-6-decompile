#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145422630.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"

void sub_145422630(struct s_145422630_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    int64_t v2, v4, v6, v7, v8, v23, v24;
    bool v5, v9, v25;
    void *v10, *v17;
    uint8_t v11;
    struct s_140938380_0 *v12;
    struct s_145422630_34 *v13, *v15, *v16, *v19, *v22;
    uint64_t v14, v18;
    struct s_145422630_35 *v20, *v21;
    uint64_t local_38;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    v2 = a1->f0x8_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2 < 4294967296) {
            pause();
            v2 = a1->f0x8_64;
        } else {
            v4 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
            v5 = v2 == v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) goto L_b11;
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = a1->f0x8_64;
    local_38 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_38 == (uint64_t)v7) break;
            local_38 = v7;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_38) != 0) break;
            v7 = local_38;
        }
    }
L_b11:
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14a952378 + 192);
    if (v11 == 255) {
        v12 = NULL;
    } else {
        v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16);
    }
    v13 = (struct s_145422630_34 *)a1->f0x30_64;
    while (v13 != NULL) {
        v14 = VCALL(v13, 3)(v13);
        v15 = (struct s_145422630_34 *)a1->f0x30_64;
        if ((uint8_t)v14 == 0) {
            if (v15 == NULL) break;
            v16 = (struct s_145422630_34 *)v15->f0x8_64;
            if (v16 == NULL) break;
            v17 = (void *)v15 + 8;
            do {
                v18 = VCALL(v16, 3)(v16, a2);
                v19 = (struct s_145422630_34 *)v15->f0x8_64;
                if ((uint8_t)v18 != 0) {
                    sub_140938380(v12, v19);
                    v20 = *(ptr_u *)v17;
                    v21 = (struct s_145422630_35 *)v20->f0x8_64;
                    if (v20 != v21) {
                        v20->f0x8_64 = 0;
                        *(ptr_u *)v17 = v21;
                        VCALL(v20, 0)(v20, 1);
                    }
                } else {
                    v15 = v19;
                }
                v16 = (struct s_145422630_34 *)v15->f0x8_64;
                v17 = (void *)v15 + 8;
            } while (v16 != NULL);
            break;
        }
        sub_140938380(v12, v15);
        v13 = (struct s_145422630_34 *)a1->f0x30_64;
        v22 = (struct s_145422630_34 *)v13->f0x8_64;
        if (v13 != v22) {
            v13->f0x8_64 = 0;
            a1->f0x30_64 = (uint64_t)v22;
            VCALL(v13, 0)(v13, 1);
            v13 = (struct s_145422630_34 *)a1->f0x30_64;
        }
    }
    v23 = a1->f0x8_64;
    for (;;) {
        local_38 = v23;
        for (; v23 < 0; v23 = local_38) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, 1, &local_38) != 0) {
                return;
            }
        }
        v24 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v23, (uint64_t)(v23 + 4294967296));
        v25 = v23 == v24;
        v23 = v25 ? v23 : v24;
        if (local_38 == (uint64_t)v23) break;
    }
    return;
}
