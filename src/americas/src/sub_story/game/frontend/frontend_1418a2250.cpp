#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418a2250.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

uint64_t class_1466366f0::vf27(void *a2)
{
    struct s_140d07710_0 *v1;
    struct s_1418a2250_34 *v2, *v3;
    struct s_1418a2250_35 *v4, *v12;
    uint64_t v5, v15, v16, v19;
    int64_t v6, v9, v10, v11;
    void *v7, *v13;
    struct s_1418a2250_36 *v8;
    struct s_1418a2250_32 *v14;
    struct s_1407d50f0_0 *v17;
    struct s_140d07710_0 *v18;
    uint8_t local_58[16];

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = ((struct s_1418a2250_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
        if ((int32_t)v2->f0xe4_32 < 2) {
            sub_14515adb0(((struct s_140004b40_0 *)(((char *)((void *)v2)) + 328)));
            v3 = v2;
            v2 = ((struct s_1418a2250_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x60_64 + 24) + 64)));
        } else {
            v3 = NULL;
        }
        v4 = (struct s_1418a2250_35 *)v2->f0x178_64;
        if (v4 == NULL) {
            v1 = NULL;
        } else {
            v5 = sub_1454c8ab0(a2, strlen(a2));
            v6 = v5 & v4->f0x8_64;
            v7 = ((char *)((void *)v4)) + v6 * 40;
            v8 = ((struct s_140014c50_0 *)(((char *)(v7)) + 16));
            if (v8->f0x0_64 == -2) {
                v1 = NULL;
            } else if (*(uint64_u *)(((char *)(v7)) + 24) != (uint64_t)v6) {
                v1 = NULL;
            } else {
                v9 = v6;
                v10 = v6;
                for (;;) {
                    if (v9 == v6) {
                        if ((uint32_t)sub_140b83810(((void *)((v8->f0x10_64 & 0xfffffffffffffffc) + 12)), a2) == 0) {
                            v11 = v10 < 1 ? 0 : v10;
                            if (v10 < 0) {
                                v1 = NULL;
                                break;
                            }
                            v12 = (struct s_1418a2250_35 *)v2->f0x178_64;
                            if (v12 == NULL) {
                                v1 = NULL;
                                break;
                            }
                            if (v11 > (int64_t)v12->f0x8_64) {
                                v1 = NULL;
                                break;
                            }
                            v13 = ((char *)((void *)v12)) + v11 * 40;
                            if (*(uint32_u *)(((char *)(v13)) + 40) == 0) {
                                v1 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v13)) + 48)));
                                break;
                            }
                            v14 = (struct s_1418a2250_32 *)this->f0x60_64;
                            *(uint128_t *)local_58 = 0;
                            v15 = *(uint64_u *)(((char *)(v13)) + 48);
                            if ((v14->f0x68_8 & 1) == 0) {
                                sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v14)) + 48)), ((struct s_140d097d0_1 *)(local_58)), v15);
                                v16 = (uint64_t)local_58;
                            } else if (v14->f0x38_32 <= (uint32_t)v15) {
                                sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v14)) + 48)), ((struct s_140d097d0_1 *)(local_58)), v15);
                                v16 = (uint64_t)local_58;
                            } else {
                                v16 = v14->f0x40_64 + ((uint64_t)(uint32_t)v15 << 4);
                                v17 = ((struct class_146568df0 *)(*(ptr_u *)v16));
                                if (v17 != NULL) {
                                    sub_1407d50f0(v17);
                                }
                                v18 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                                if (v18 != NULL) {
                                    sub_140d07710(v18);
                                }
                            }
                            v1 = ((struct class_146568df0 *)(*(ptr_u *)v16));
                            if (v1 == NULL) break;
                            sub_140d07710(v1);
                            break;
                        }
                    }
                    v10 = v8->f0x0_64;
                    if (v10 == -1) {
                        v1 = NULL;
                        break;
                    }
                    v19 = v2->f0x178_64 + v10 * 40;
                    v9 = *(uint64_u *)(v19 + 24);
                    v8 = (struct s_1418a2250_36 *)(v19 + 16);
                }
            }
        }
        if (v3 != NULL) {
            sub_14515ada0(((struct s_140004b40_0 *)(((char *)((void *)v3)) + 328)));
        }
    }
    return (uint64_t)v1;
}
