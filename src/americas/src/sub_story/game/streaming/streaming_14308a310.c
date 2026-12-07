#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a310.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

void sub_14308a310(struct s_14308a310_0 *a1, void *a2)
{
    uint64_t v1, v8, v11, v15;
    struct s_14308a310_35 *v2;
    uint32_t v3, v4, v16;
    struct s_14308a310_32 *v5;
    uint16_t v6, v13;
    struct s_14308a310_33 *v7, *v9;
    int64_t v10;
    void *v12;
    struct s_14308a310_34 *v14;

    v1 = sub_140a09c10(a1);
    if ((uint32_t)v1 == 0) {
        v2 = (struct s_14308a310_35 *)a1->f0x3f0_64;
        if (v2 != NULL) {
            v3 = v2->f0x140_32;
            if (v3 != 0) {
                v4 = v3;
                *(uint32_u *)a2 = v4;
                return;
            }
        }
        v4 = 0;
    } else {
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0((uint32_t)v1) != 0) {
                v4 = v1;
                *(uint32_u *)a2 = v4;
                return;
            }
        }
        v5 = *(ptr_u *)&g_14abb75a0;
        if (v5 == NULL) {
            v4 = v1;
        } else {
            v6 = v5->f0x118_16;
            if (v6 == 0) {
                v4 = v1;
            } else {
                v7 = (struct s_14308a310_33 *)v5->f0x110_64;
                v8 = v6;
                v9 = v7;
                v10 = v6;
                do {
                    v11 = v8 >> 1;
                    v12 = (void *)v9 + ((v11 + (v8 & 0xfffffffffffffffe)) << 4);
                    if (*(uint32_u *)v12 >= (uint32_t)v1) {
                        v8 = v11;
                    } else {
                        v8 = ~v11 + v10;
                        v9 = v12 + 48;
                    }
                    v10 = v8;
                } while (v10 > 0);
                if ((uint64_t)v9 == (uint64_t)v7 + ((uint32_t)((uint64_t)v6 * 3) << 4) || v9->f0x0_32 != (uint32_t)v1) {
                    v4 = v1;
                } else {
                    v13 = v9->f0x18_16;
                    if (v13 == 0) {
                        v4 = v1;
                    } else {
                        v14 = (struct s_14308a310_34 *)(v9->f0x10_64 + 8);
                        v4 = 0;
                        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
                        for (;;) {
                            if (v14->f0x8_16 == 0) goto continue_b17;
                            v16 = *(uint32_u *)((void *)v14 - 8);
                            if (((v16 ^ 0x73186832) | v4) != 0) {
                                if (v16 == 0xdca6e6) {
                                    v4 = *(uint32_u *)v14->f0x0_64;
                                    break;
                                }
                            } else {
                                v4 = *(uint32_u *)v14->f0x0_64;
                            }
                        continue_b17:
                            if (v15 == 24) break;
                            v14 = (void *)v14 + 24;
                            v15 = v15 - 24;
                        }
                        if (v4 == 0) {
                            v4 = v1;
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)a2 = v4;
    return;
}
