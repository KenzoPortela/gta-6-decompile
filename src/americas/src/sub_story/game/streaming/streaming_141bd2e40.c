#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd2e40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/audio/audio_1458bbc90.h"
#include "americas/src/sub_story/game/audio/audio_1458bbd20.h"

void sub_141bd2e40(struct class_14672f150 *a1, struct s_141bd2e40_1 *a2, struct s_141bd2e40_2 *a3, void *a4)
{
    struct s_141bd2e40_32 *v1, *v6, *v9;
    uint32_t v2, v11, v13;
    uint64_t v3, v4, v5, v7, v8, v10, v16, v17;
    void *v12, *v14, *v15, *v18;
    uint64_t local_68;
    uint8_t local_60[24];

    v1 = (struct s_141bd2e40_32 *)a1->f0x48_64;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = 0xffffffffffffffff;
    v2 = a3->f0x10_32 & 0x1f;
    if (v2 - 2 > 1) {
        if (v2 == 10) {
            sub_1458bbc90(local_60, a3->f0x20_64, &local_68);
            v1 = (struct s_141bd2e40_32 *)a1->f0x48_64;
            if (*(uint8_t *)local_60 == 1) {
                v3 = local_68;
                *(uint32_u *)local_60 = 4;
                *(uint64_u *)&local_60[8] = 0;
                *(uint64_u *)&local_60[16] = v3;
                v4 = sub_141b67720(local_60);
                *(uint64_u *)a4 = v4;
                v5 = (uint64_t)local_60;
                v6 = v1;
                goto L_b19;
            }
        }
        v4 = sub_141b67720((void *)a3 + 16);
        *(uint64_u *)a4 = v4;
        v5 = (uint64_t)&a3->f0x10_32;
        v6 = v1;
    L_b19:
        sub_1458bbd20(v1, (void *)a2 + 8, v5, v4);
        a2->f0x0_64 = (uint64_t)v6;
    } else {
        sub_140d3f3e0((void *)a3 + 16, local_60, &local_68);
        if (*(uint8_t *)local_60 != 1) {
            return;
        }
        v7 = local_68;
        *(uint32_u *)local_60 = 4;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)&local_60[16] = v7;
        v8 = sub_141b67720(local_60);
        *(uint64_u *)a4 = v8;
        v9 = (struct s_141bd2e40_32 *)a1->f0x48_64;
        if (v9->f0x8_32 == 0) {
            v10 = 0xffffffffffffffff;
        } else {
            v11 = v9->f0x30_32;
            v12 = (void *)v9->f0x38_64;
            v13 = (uint32_t)v8 & v11;
            v14 = v12 + ((uint64_t)v13 << 4);
            v10 = *(uint64_u *)v14;
            if (v10 != -1) {
                v15 = (void *)v9->f0x10_64;
                v16 = *(uint64_u *)(v15 + (v10 << 3));
                if (v13 != (v11 & (uint32_t)v16)) {
                    v10 = 0xffffffffffffffff;
                } else {
                    if (v16 == v8) {
                        if ((uint8_t)sub_141b42800((v10 << 5) + v9->f0x20_64, local_60) != 0) goto L_b14;
                    }
                    v17 = *(uint64_u *)(v14 + 8);
                    if (v17 == -1) {
                        v10 = 0xffffffffffffffff;
                    } else {
                        for (;;) {
                            v18 = v12 + (v17 << 4);
                            v10 = *(uint64_u *)v18;
                            if (*(uint64_u *)(v15 + (v10 << 3)) != v8) goto continue_b9;
                            if ((uint8_t)sub_141b42800((v10 << 5) + v9->f0x20_64, local_60) != 0) break;
                        continue_b9:
                            v17 = *(uint64_u *)(v18 + 8);
                            if (v17 == -1) {
                                v10 = 0xffffffffffffffff;
                                break;
                            }
                        }
                    }
                }
            }
        }
    L_b14:
        a2->f0x0_64 = (uint64_t)v9;
        a2->f0x8_64 = v10;
    }
    return;
}
