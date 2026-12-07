#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d95f0.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_1451d9750.h"

void sub_1451d95f0(struct s_1451d95f0_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v5, *v17, *v19;
    uint64_t v4, v11, v12, v15, v20, v22;
    uint32_t v6, v7, v8, v9, v10, v13, v16, v18, v21;
    uint8_t v14;

    if ((a1->f0xbd9_8 & 8) != 0) {
        return;
    }
    if (a1->f0x5c4_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 1488;
    v2 = a2 + 8;
    v3 = a2 + 68;
    v4 = 0;
    for (;;) {
        v5 = v1 + v4 * 80;
        if ((uint8_t)sub_1451d9750(*(uint64_u *)(v5 + 40)) != 0) {
            v6 = *(uint32_u *)a2;
            if (v6 != 0) {
                v7 = *(uint32_u *)(v5 + 48);
                if (v7 != 0) {
                    v8 = v6 - 1;
                    v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = ((v10 >> 16) ^ v10) & v8;
                    v12 = v11 * 60;
                    v13 = *(uint32_u *)(a2 + v12 + 8);
                    v14 = v13 != 0;
                    if (v13 != 0 && v13 != v7) {
                        do {
                            v11 = ((uint32_t)((v11 * 60 + (uint64_t)v3 - (uint64_t)v2) >> 2) * 0xeeeeeeef) & v8;
                            v15 = v11 * 60;
                            v16 = *(uint32_u *)(v2 + v15);
                            v14 = v16 != 0;
                        } while (v16 != 0 && v16 != v7);
                    }
                    if (v14 != 0) {
                        v17 = v2 + v11 * 60;
                        v18 = *(uint32_u *)(v17 + 8);
                        if (v18 != 0) {
                            v19 = v17 + 4;
                            v20 = 0;
                            do {
                                v21 = *(uint32_u *)(v19 + (v20 << 2) + 8);
                                v20 = v20 + 1;
                                v22 = ((uint64_t)(v21 >> 5) << 2) + (uint64_t)g_149e52270;
                                *(uint32_u *)v22 = *(uint32_u *)v22 & rol32(0xfffffffe, (uint8_t)v21 & 0x1f);
                            } while (v18 != v20);
                        }
                    }
                }
            }
        }
        v4 = v4 + 1;
        if (v4 >= a1->f0x5c4_32) break;
    }
    return;
}
