#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559d7b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/animation/animation_141116690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14559d7b0(struct s_14559d7b0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v12, v14, v15, v16;
    uint64_t v3, v5, v6, v11, v20;
    void *v4, *v7;
    struct s_14559d7b0_33 *v8, *v9, *v18;
    struct s_14559d7b0_34 *v10;
    bool v13, v17, v19;
    uint32_t local_70;

    v1 = a6;
    v2 = a5;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1 + 32;
        v3 = 0;
        v5 = 0;
        do {
            v6 = (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)a2 + (v5 << 3)) + 10) << 4;
            v7 = (void *)(a1->f0x12d0_64 + v6);
            v8 = *(ptr_u *)v7;
            v3 = (uint32_t)v3;
            for (;;) {
                if (v8 != NULL && v3 <= 1199) {
                    v9 = v8;
                    for (;;) {
                        v10 = (struct s_14559d7b0_34 *)v9->f0x8_64;
                        if (v10->f0x8_16 != 0 || a4 - v10->f0x0_32 < a1->f0x5e58_32) goto continue_b11;
                        v11 = a1->f0x12d0_64 + v6 + 8;
                        v12 = atomic_cas32(v11, 0, 1);
                        v13 = v12 == 0;
                        if ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1) {
                            v14 = 8;
                            for (;;) {
                                local_70 = 0;
                                v15 = 0;
                                for (;;) {
                                    if (v15 >= v14) break;
                                    v15 = v15 + 1;
                                    local_70 = v15;
                                }
                                v16 = atomic_cas32(v11, 0, 1);
                                v17 = v16 == 0;
                                v14 = shl32(v14, (uint8_t)(v14 < 1024));
                                if ((uint32_t)(v17 ? 0 : (uint64_t)v16) != 1) break;
                            }
                        }
                        if (*(uint16_u *)(v9->f0x8_64 + 8) == 0) break;
                        *(uint32_u *)v11 = 0;
                    continue_b11:
                        v18 = (struct s_14559d7b0_33 *)v9->f0x10_64;
                        if (v18 == NULL) goto L_b17;
                        v7 = (void *)v9 + 16;
                        v9 = v18;
                    }
                    *(uint64_u *)v7 = v9->f0x10_64;
                    *(uint32_u *)v11 = 0;
                    v19 = v2 < 1200;
                    if (v19) {
                        v8 = (struct s_14559d7b0_33 *)v9->f0x10_64;
                    } else {
                        v8 = v9;
                    }
                    v20 = v3 << 3;
                    *(uint64_u *)(*(uint64_u *)a2 + v20) = v9->f0x8_64;
                    if (v1 == 0) {
                        *(ptr_u *)(*(uint64_u *)a3 + v20) = v9;
                        goto continue_b16;
                    }
                    sub_140004b40(v4);
                    *(ptr_u *)(*(uint64_u *)a3 + v20) = v9;
                    sub_144d9dab0(v4);
                    goto continue_b16;
                }
            L_b17:
                if (v3 <= 1199) break;
                return v3;
            continue_b16:
                v3 = v3 + 1;
                if (!v19) goto L_b17;
            }
            v5 = v5 + 1;
        } while (v5 != v2);
    }
    return v3;
}
