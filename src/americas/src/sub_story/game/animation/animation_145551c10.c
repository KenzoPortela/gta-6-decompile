#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145551c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"
#include "americas/src/sub_story/game/network/network_140bc6420.h"
#include "americas/src/sub_story/game/animation/animation_141dde340.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd7c0.h"

void sub_145551c10(struct s_145551c10_0 *a1)
{
    void *v1, *v4, *v10, *v13;
    struct s_145551c10_32 *v2;
    uint32_t v3, v5, v6, v7, v12, v14, v15, v16, v21, v24;
    uint64_t v8, v17, v19, v20, v22, v25;
    struct s_145551c10_33 *v9;
    struct s_145551c10_34 *v11;
    struct s_145551c10_35 *v18;
    float v23;

    v1 = (void *)a1 + 152;
    sub_141ddebc0(v1, (void *)a1 + 40);
    v2 = (struct s_145551c10_32 *)sub_140bc6420(v1);
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 2960 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 2960 + (v6 & 0xf) * 184;
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 2960) {
        return;
    }
    v9 = v4 + (v8 + 16);
    do {
        if (v9->f0x24_32 != 0) {
            v10 = (void *)v9 + 8;
            v11 = (struct s_145551c10_34 *)v9->f0x28_64;
            do {
                v12 = a1->f0x8_32;
                v13 = (void *)a1->f0x10_64;
                v14 = v12 << 4;
                if (v14 == 0) {
                    v15 = 0;
                } else {
                    v15 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 2064 + (v15 & 0xf)))) break;
                        v16 = v15 + 1;
                        if (v14 == v16) {
                            v15 = v14;
                            break;
                        }
                        v15 = v16;
                    }
                }
                v17 = (uint64_t)(v15 >> 4) * 2064 + ((v15 & 0xf) << 7);
                if (v17 != (uint64_t)(v12 & 0xfffffff) * 2064) {
                    v18 = v13 + (v17 + 16);
                    do {
                        v19 = v18->f0x30_64;
                        if ((v18->f0x40_64 | v19) != 0) {
                            v20 = v18->f0x48_64;
                            if (v20 != (uint64_t)sub_145bbd7c0) {
                                ((fn_t)v20)((void *)v18 + 48, v10, v11);
                            } else {
                                ((fn_t)v19)(v10, v11, v17, v20);
                            }
                        }
                        if (v15 == v14) {
                            v21 = v14;
                            goto continue_b20;
                        }
                        v21 = v15 + 1;
                        for (;;) {
                            if (v21 >= v14) {
                                if (v21 == v14) {
                                    v21 = v14;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v21 >> 4) * 2064 + (v21 & 0xf)))) break;
                            v21 = v21 + 1;
                        }
                    continue_b20:
                        v17 = (v21 & 0xf) << 7;
                        v22 = v17 + ((uint64_t)(v21 >> 4) * 2064 + (uint64_t)v13);
                        v18 = (struct s_145551c10_35 *)(v22 + 16);
                        v15 = v21;
                    } while (v22 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 2064 + a1->f0x10_64);
                }
                v23 = v11->f0x8_f32;
                if (v23 == 3.4028235e38f) {
                    sub_1406edf20(v11, 1000.0f, 0);
                }
                v11 = (void *)v11 + 152;
            } while ((uint64_t)v11 != (uint64_t)v9->f0x24_32 * 152 + v9->f0x28_64);
        }
        if (v6 == v5) {
            v24 = v5;
            goto continue_b34;
        }
        v24 = v6 + 1;
        for (;;) {
            if (v24 >= v5) {
                if (v24 == v5) {
                    v24 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v24 >> 4) * 2960 + (v24 & 0xf)))) break;
            v24 = v24 + 1;
        }
    continue_b34:
        v25 = (uint64_t)(v24 & 0xf) * 184 + ((uint64_t)(v24 >> 4) * 2960 + (uint64_t)v4);
        v9 = (struct s_145551c10_33 *)(v25 + 16);
        v6 = v24;
    } while (v25 != (uint64_t)(v2->f0x0_32 & 0xfffffff) * 2960 + v2->f0x8_64);
    return;
}
