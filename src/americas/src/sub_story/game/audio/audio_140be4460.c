#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be4460.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_140be4460(struct s_140be4460_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v10;
    void *v3, *v4, *v9, *v13, *v15;
    struct s_140be4460_32 *v6;
    struct s_140be4460_33 *v7;
    int32_t v8, v12, v14;
    struct s_140be4460_34 *v11;
    int64_t v16;
    uint32_t v17;

    v1 = a1->f0x38_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x2d_8 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = v3 + ((uint64_t)v1 << 3);
    do {
        v5 = *(uint64_u *)a1->f0x10_64 + ((uint64_t)*(uint32_u *)v3 << 4);
        v6 = *(ptr_u *)v5;
        *(uint64_u *)v5 = 0;
        v7 = (struct s_140be4460_33 *)a1->f0x8_64;
        if ((v7->f0x6c_8 & 4) == 0) {
            v8 = v7->f0x50_32;
            if (v8 >= 1) {
                v9 = (void *)v7->f0x48_64;
                v10 = 0;
                for (;;) {
                    v11 = *(ptr_u *)(v9 + (v10 << 3));
                    if (v11 != NULL) {
                        v12 = v8;
                        break;
                    }
                    v10 = v10 + 1;
                    if ((uint64_t)v8 == v10) goto L_b3;
                }
                do {
                    v13 = (void *)v11->f0x8_64;
                    if (v13 != NULL) {
                        VCALL(v13, 39)(v13);
                        v12 = v7->f0x50_32;
                    }
                    v11 = (struct s_140be4460_34 *)v11->f0x10_64;
                    if (v11 != NULL) continue;
                    v14 = v10 + 1;
                    if (v14 >= v12) continue;
                    v15 = (void *)v7->f0x48_64;
                    v16 = (int64_t)v14 + 1;
                    for (;;) {
                        v11 = *(ptr_u *)(v15 + (v16 << 3) - 8);
                        if (v11 != NULL) break;
                        if (v16 < v12) {
                            v16 = v16 + 1;
                        } else {
                            break;
                        }
                    }
                    v10 = v16 - 1;
                } while (v11 != NULL);
            }
        }
    L_b3:
        if (v6 == NULL) goto continue_b5;
        v17 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b5:
        v2 = sub_144fefc30(v3 + 4);
        v3 = v3 + 8;
    } while (v3 != v4);
    a1->f0x2d_8 = 0;
    return v2;
}
