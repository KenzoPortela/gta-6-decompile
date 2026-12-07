#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554dca0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_141cf0e80.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/task/ai_142cbaf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a8df0.h"

void sub_14554dca0(struct s_14554dca0_0 *a1, struct s_14554dca0_1 *a2)
{
    uint16_t v1, v7, v9, v11, v18;
    void *v2, *v10, *v15, *v17;
    struct s_14554dca0_32 *v3;
    uint32_t v4;
    uint64_t v5, v8, v12, v14, v16;
    struct s_14554dca0_33 *v6;
    struct s_1400bf7d0_0 *v13;
    uint16_t local_62;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    if (a2->f0x18_16 == 0) {
        sub_141cf0e80(a1); return;
    }
    do {
        v1 = a1->f0x18_16;
        v2 = (void *)a1->f0x10_64;
        v3 = *(ptr_u *)a2->f0x10_64;
        if (v1 != 0) {
            v4 = v3->f0x8_32;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v2 + (v5 << 3));
                if (v4 != v6->f0x8_32) goto continue_14554dced;
                v7 = v3->f0x18_16;
                if (v7 != 0) {
                    local_60 = (uint64_t)v6 + 16;
                    v8 = 0;
                    v9 = v7;
                    do {
                        local_62 = v9;
                        v10 = (void *)(v8 * 72 + v3->f0x10_64);
                        sub_1400bf7d0(v10, local_58);
                        v11 = v6->f0x18_16;
                        *(uint64_u *)&local_58[8] = v11;
                        if (v11 != 0) {
                            v12 = *(uint64_u *)local_58;
                            v13 = *(ptr_u *)local_60;
                            do {
                                sub_1400bf7d0(v13, &local_48);
                                if (v12 == local_48) {
                                    v9 = local_62;
                                    goto continue_b19;
                                }
                                v14 = *(uint64_u *)&local_58[8];
                                *(uint64_u *)&local_58[8] = v14 - 1;
                                v13 = (void *)v13 + 72;
                            } while (v14 != 1);
                        }
                        sub_142cbaf00(local_60, v10);
                        v9 = v3->f0x18_16;
                    continue_b19:
                        v8 = v8 + 1;
                    } while (v8 < v9);
                }
                VCALL(v3, 0)(v3, 1);
                goto continue_b8;
            continue_14554dced:
                v5 = v5 + 1;
            } while (v1 != v5);
        }
        if (v1 == a1->f0x1a_16) {
            v15 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
            memcpy(v15, v2, (uint32_t)v1 << 3);
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            a1->f0x1a_16 = v1 + 16;
            a1->f0x10_64 = (uint64_t)v15;
            v16 = a1->f0x18_16;
            v2 = v15;
        } else {
            v16 = v1;
        }
        a1->f0x18_16 = v16 + 1;
        *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v16 << 3)) = v3;
    continue_b8:
        v17 = (void *)a2->f0x10_64;
        v18 = a2->f0x18_32 - 1;
        a2->f0x18_16 = v18;
        *(uint64_u *)v17 = *(uint64_u *)(v17 + ((uint64_t)v18 << 3));
    } while (v18 != 0);
    sub_141cf0e80(a1); return;
}
