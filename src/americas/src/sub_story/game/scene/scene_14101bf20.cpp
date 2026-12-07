#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101bf20.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/task/ai_140626730.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_14101beb0.h"
#include "americas/src/sub_story/game/audio/audio_141077b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141093220.h"
#include "americas/src/sub_story/game/physics/physics_1416c3540.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf590.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14101bf20(struct s_14101bf20_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v4, *v5, *v6, *v12, *v15, *v20, *v23, *v28;
    bool v3;
    uint32_t v7, v8, v14, v16, v17, v18, v21, v22, v24, v27, v29, v30, v31, v32;
    uint64_t v9, v10, v11, v13, v19, v25, v26, v33;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_68[16];
    uint32_t local_54;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)local_88 = 0x2ff3fad5;
    v2 = (void *)VCALL(v1, 1)(v1, local_88);
    v3 = v2 == NULL;
    if (!v3) {
        VCALL(v2, 1)(v2);
    }
    v4 = (void *)a1->f0xa0_64;
    VCALL(v4, 6)(v4, local_88, ((char *)((void *)a1)) + 176, ((char *)((void *)a1)) + 192);
    VCALL(a1, 16)(a1);
    sub_141bdf590(a1);
    v5 = ((char *)((void *)a1)) + 224;
    local_b8 = *(uint128_t *)local_88;
    sub_1406becb0(v5, &local_b8);
    local_a8 = *(uint128_t *)local_88;
    sub_140626730(v5, &local_a8);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->ctor();
    local_78 = (uint64_t)&g_14658ff50;
    v6 = (void *)a1->f0xa0_64;
    VCALL(v6, 2)(v6, &local_78, local_50);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(&local_78))) != 0) {
        local_54 = 0;
        v7 = a1->f0x200_32;
        v8 = (uint32_t)sub_142a58930(((struct s_142a58930_0 *)(sub_140c1a840())), v7);
        v9 = (((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = (uint64_t)&local_b8 - v9;
        v11 = *(uint64_u *)local_50;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[8] = v10;
        *(uint32_u *)local_68 = v8;
        local_90 = v11;
        v12 = (void *)a1->f0x0_64;
        *(ptr_u *)(v10 - 16) = &local_54;
        v13 = VTCALL(v12, 19)(a1, &local_78, &local_90, local_68);
        a1->f0x34_32 = 0;
        *(uint8_t *)&local_50[15] = v13;
        if ((int32_t)local_54 <= 49) {
            v14 = a1->f0x20_32;
            v15 = (void *)a1->f0x28_64;
            v16 = v14 << 4;
            if (v16 == 0) {
                v17 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 1424 + (v17 & 0xf)))) break;
                    v18 = v17 + 1;
                    if (v16 == v18) {
                        v17 = v16;
                        break;
                    }
                    v17 = v18;
                }
            }
            v19 = (uint64_t)(v17 >> 4) * 1424 + (v17 & 0xf) * 88;
            if (v19 != (uint64_t)(v14 & 0xfffffff) * 1424) {
                v20 = ((char *)(v15)) + (v19 + 16);
                v21 = v16;
                do {
                    v22 = *(uint32_u *)&local_68[4];
                    if (v22 != 0) {
                        v23 = *(ptr_u *)&local_68[8];
                        v24 = *(uint32_u *)v20;
                        v25 = (uint64_t)v22 << 2;
                        v26 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v23)) + v26) != v24) goto continue_14101c168;
                            v27 = a1->f0x34_32;
                            v28 = (void *)a1->f0x38_64;
                            a1->f0x34_32 = v27 + 1;
                            *(ptr_u *)(((char *)(v28)) + ((uint64_t)v27 << 3)) = ((char *)(v20)) + 8;
                            if (v17 == v21) {
                                v21 = v17;
                                goto continue_b31;
                            }
                            for (;;) {
                                v29 = v17 + 1;
                                if (v29 >= v21) {
                                    if (v29 == v21) break;
                                    v17 = v29;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v29 >> 4) * 1424 + (v29 & 0xf)))) {
                                        v17 = v29;
                                        goto continue_b31;
                                    }
                                    v17 = v29;
                                }
                            }
                            v17 = v21;
                            goto continue_b31;
                        continue_14101c168:
                            v26 = v26 + 4;
                        } while (v25 != v26);
                    }
                    sub_141077b30(((struct s_141077b30_0 *)(((char *)(v20)) + 8)));
                    if (v17 != v21) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 1424 + (v17 & 0xf)))) break;
                            v30 = v17 + 1;
                            if (v21 == v30) {
                                v17 = v21;
                                break;
                            }
                            v17 = v30;
                        }
                    }
                    sub_1416c3540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v17);
                    v15 = (void *)a1->f0x28_64;
                    v31 = a1->f0x20_32 << 4;
                    if (v17 == v31) {
                        v21 = v17;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 1424 + (v17 & 0xf)))) {
                                v21 = v31;
                                break;
                            }
                            v32 = v17 + 1;
                            if (v31 == v32) {
                                v21 = v31;
                                v17 = v21;
                                break;
                            }
                            v17 = v32;
                        }
                    }
                continue_b31:
                    v33 = (uint64_t)(v17 & 0xf) * 88 + ((uint64_t)(v17 >> 4) * 1424 + (uint64_t)v15);
                    v20 = (void *)(v33 + 16);
                } while (v33 != (uint64_t)(a1->f0x20_32 & 0xfffffff) * 1424 + a1->f0x28_64);
            }
        }
        if (*(uint8_t *)&local_50[15] != 0) {
            sub_141093220(a1);
        }
    }
    a1->f0x9c_8 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->dtor();
    if (!v3) {
        VCALL(v2, 2)(v2);
    }
    return;
}
