#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

int32_t sub_140d07760(struct s_140d07760_0 *a1, struct s_140d07760_1 *a2, void *a3)
{
    struct s_140d07760_0 *v1;
    struct s_140d07760_32 *v2;
    uint32_t v3, v4, v6, v9, v12;
    int64_t v5, v11;
    void *v7, *v8, *v10, *v13, *v14;
    struct s_1407d50f0_0 *v15;
    struct s_140d07710_0 *v16;

    if ((int32_t)a1->f0xe4_32 < 2) {
        sub_14515adb0((void *)a1 + 328);
        v1 = a1;
    } else {
        v1 = NULL;
    }
    v2 = (struct s_140d07760_32 *)a1->f0x170_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)a3;
        v5 = v2->f0x8_64;
        v6 = ((v4 >> 8) ^ v4) & (uint32_t)v5;
        v7 = (void *)v2 + ((uint64_t)v6 << 5);
        v8 = v7 + 16;
        if (*(uint64_u *)v8 == -2) {
            v3 = 0;
        } else {
            v9 = *(uint32_u *)(v7 + 24);
            if ((((v9 >> 8) ^ v9) & (uint32_t)v5) != v6) {
                v3 = 0;
            } else {
                v10 = (void *)v2 + 16;
                if (v9 != v4) {
                    do {
                        v11 = *(uint64_u *)v8;
                        if (v11 == -1) {
                            v3 = 0;
                            goto L_b14;
                        }
                        v8 = v10 + (v11 << 5);
                        v12 = *(uint32_u *)(v8 + 8);
                    } while (v12 != v4 || (((v12 >> 8) ^ v12) & (uint32_t)v5) != v6);
                    if (v11 <= -1) {
                        v3 = 0;
                        goto L_b14;
                    }
                } else {
                    v11 = v6;
                }
                if (v11 > v5) {
                    v3 = 0;
                } else {
                    v13 = v10 + (v11 << 5);
                    v14 = v13 + 16;
                    if (*(uint32_u *)v14 == 0) {
                        v15 = *(ptr_u *)(v13 + 24);
                        if (v15 != NULL) {
                            sub_1407d50f0(v15);
                        }
                    }
                    if (a2->f0x0_32 == 0) {
                        v16 = (struct s_140d07710_0 *)a2->f0x8_64;
                        if (v16 != NULL) {
                            sub_140d07710(v16);
                        }
                    }
                    a2->f0x0_32 = *(uint32_u *)v14;
                    a2->f0x8_64 = *(uint64_u *)(v13 + 24);
                    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
L_b14:
    if (v1 != NULL) {
        sub_14515ada0((void *)v1 + 328);
    }
    return v3;
}
