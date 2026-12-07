#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/network/network_141ddfbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee39d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6550.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

struct s_1418d6930_0 *sub_1418d6930(struct s_1418d6930_0 *a1, struct s_1418d6930_1 *a2, struct s_1418d6930_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v14, *v26, *v35, *v36;
    uint32_t v2, v4, v7, v11, v15, v16, v27, v28, v31, v32, v33;
    uint64_t v5, v9, v10, v17, v18, v19, v20, v23, v25, v30, v34;
    struct s_1418d6930_32 *v6;
    struct s_1418d6930_33 *v8;
    struct s_1418d6930_34 *v12;
    int64_t v13;
    uint16_t v21;
    struct s_1418d6930_38 *v22, *v24;
    struct s_142ee39d0_0 *v29;
    uint8_t local_6c[44];

    *(uint64_u *)&local_6c[20] = a4;
    a1->f0x0_32 = 0;
    v1 = (void *)a1 + 8;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)a1 + 18) = 0;
    a1->f0x28_64 = (uint64_t)a2;
    *(uint128_u *)&a1->f0x30_32 = 0;
    v2 = a3->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v4 = a1->f0x34_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x38_64, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        }
        v5 = a1->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x38_64 = (uint64_t)v3;
        a1->f0x30_32 = v2;
    }
    v6 = (struct s_1418d6930_32 *)sub_140203e00();
    v7 = a3->f0xc_32;
    if (v7 == 0) {
        return a1;
    }
    *(ptr_u *)&local_6c[36] = v1;
    v8 = (struct s_1418d6930_33 *)a3->f0x10_64;
    *(ptr_u *)&local_6c[28] = (void *)a1 + 48;
    v9 = (uint64_t)v7 * 216 + (uint64_t)v8;
    v10 = (*(uint64_u *)&local_6c[20] + 15) & 0xfffffffffffffff0;
    do {
        *(uint32_u *)local_6c = a2->f0x8_32;
        v11 = v8->f0xd0_32;
        if (((v11 == 0) | (uint8_t)sub_1408fa140(v11, local_6c)) != 1) goto continue_b16;
        v12 = (struct s_1418d6930_34 *)v8->f0x60_64;
        if (v12 == NULL) goto continue_b16;
        v13 = v8->f0x20_64 - v8->f0x88_64;
        if (__builtin_expect(!!((uint8_t)sub_1418d6d20(v12->f0x8_32, v12->f0x10_32) != 0), 0)) {
            v14 = *(ptr_u *)&local_6c[36];
            *(uint64_u *)v14 = *(uint64_u *)v14 + v13;
            v15 = v8->f0x3c_32;
            *(uint32_u *)&local_6c[4] = v15;
            if (__builtin_expect(!!((uint8_t)sub_1418d6db0(v15) == 0), 0)) {
                if (v13 < 0) {
                    if ((uint8_t)sub_142ee6550(*(uint32_u *)&local_6c[4]) != 0) {
                        a1->f0x21_8 = 1;
                    }
                }
            } else {
                a1->f0x10_64 = a1->f0x10_64 + v13;
            }
            a1->f0x20_8 = 1;
        } else {
            if (__builtin_expect(!!(v13 >= 1), 0)) {
                sub_1418d6d50(v6->f0x120_64, v6->f0x128_16, local_6c, v12, a2);
                v16 = *(uint32_u *)local_6c;
                if (v16 == 0x2d7626ba) {
                    sub_143325f00(local_6c);
                } else if (v16 == 0xd2799c3b) {
                    sub_143325ee0(local_6c);
                } else {
                    if (v16 != 0xc12644a2) goto L_b13;
                    sub_143325ec0(local_6c);
                }
                *(uint32_u *)&local_6c[8] = *(uint32_u *)local_6c;
                *(uint32_u *)&local_6c[4] = v12->f0x8_32;
                if ((uint8_t)sub_14093e910() == 0) {
                    v17 = *(uint64_u *)&g_14abb9aa8;
                    *(uint64_u *)&local_6c[12] = v17;
                    if (v17 == 0) goto L_b13;
                } else {
                    v18 = sub_1433397d0(*(uint32_u *)&local_6c[4]);
                    v19 = *(uint64_u *)&g_14abb9aa8;
                    *(uint64_u *)&local_6c[12] = v19;
                    if (((v19 == 0) | (uint8_t)v18) != 0) goto L_b13;
                }
                if ((uint8_t)sub_14093e910() != 0) {
                    v20 = sub_1433397d0(*(uint32_u *)&local_6c[4]);
                    if (((*(uint64_u *)&local_6c[12] == 0) | (uint8_t)v20) != 0) goto L_b13;
                }
                v21 = *(uint16_u *)(*(uint64_u *)&local_6c[12] + 104);
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    v22 = *(ptr_u *)(*(uint64_u *)&local_6c[12] + 96);
                    v23 = v21;
                    v24 = v22;
                    do {
                        v25 = v23 >> 1;
                        v26 = (void *)v24 + v25 * 40;
                        v27 = *(uint32_u *)&local_6c[4];
                        v28 = *(uint32_u *)v26;
                        v23 = v28 >= v27 ? v25 : ~v25 + v23;
                        v24 = (struct s_1418d6930_38 *)(v28 < v27 ? (uint64_t)v26 + 40 : (uint64_t)v24);
                    } while ((int64_t)v23 > 0);
                    if ((uint64_t)v24 != (uint64_t)v22 + (uint64_t)v21 * 40 && v24->f0x0_32 == *(uint32_u *)&local_6c[4]) {
                        v29 = (struct s_142ee39d0_0 *)sub_143339930(v24->f0x18_64, v24->f0x20_16, *(uint32_u *)&local_6c[8]);
                        if (v29 != NULL) {
                            v30 = sub_142ee39d0(v29, v13);
                            a1->f0x18_64 = a1->f0x18_64 + v30;
                        }
                    }
                }
            }
        L_b13:
            sub_1418d6d50(v6->f0x100_64, v6->f0x108_16, local_6c, v12, a2);
            v31 = *(uint32_u *)local_6c;
            if (__builtin_expect(!!(v31 != 0), 0)) {
                v32 = a1->f0x0_32;
                if (v32 != 0xc3203b87 && v32 != 0xeef65fe1 && v32 != 0x74b31be3) {
                    a1->f0x0_32 = v31;
                }
            }
        }
        ((fn_t)*(uint64_u *)(*(uint64_u *)&local_6c[20] + 80))(v10, v8, a1);
        v33 = a1->f0x34_32;
        if (__builtin_expect(!!(v33 == a1->f0x30_32), 0)) {
            sub_145abfe50(*(uint64_u *)&local_6c[28], (v33 > 1 ? v33 >> 1 : 1) + v33);
            v34 = a1->f0x34_32;
        } else {
            v34 = v33;
        }
        v35 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v34 + 1;
        v36 = v35 + (uint64_t)(uint32_t)v34 * 24;
        *(uint32_u *)v36 = 0x69e6cd7e;
        *(ptr_u *)(v36 + 8) = v12;
        *(uint64_u *)(v36 + 16) = v13;
    continue_b16:
        v8 = (void *)v8 + 216;
    } while ((uint64_t)v8 != v9);
    return a1;
}

int8_t sub_1418d6d20(uint32_t a1, uint32_t a2)
{
    if (a2 == 0xbe9763a8) {
        return 1;
    }
    if (__builtin_expect(!!(a1 != 0xd29e0e2b && a1 != 0x4744b07 && a1 != 0x7c407083), 0)) {
        return 0;
    }
    return 1;
}

void sub_1418d6d50(struct s_143325b20_0 *a1, uint16_t a2, void *a3, struct s_143325b20_2 *a4, uint64_t a5)
{
    struct s_143325b20_3 *v1;
    uint64_t v2;

    v1 = (struct s_143325b20_3 *)a5;
    if (a2 != 0) {
        v2 = (uint64_t)((uint32_t)a2 << 4) * 5;
        do {
            sub_143325b20(a1, a3, a4, v1);
            if (*(uint32_u *)a3 != 0) {
                return;
            }
            a1 = (void *)a1 + 80;
            v2 = v2 - 80;
        } while (v2 != 0);
    }
    *(uint32_u *)a3 = 0;
    return;
}

int8_t sub_1418d6db0(uint32_t a1)
{
    struct s_1418d6db0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_1418d6db0_33 *v5;

    v1 = (struct s_1418d6db0_32 *)sub_143338d40(0x545aa73a);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = (struct s_1418d6db0_33 *)sub_143338db0(*(uint32_u *)(v3 + (v4 << 2)));
        if (v5 == NULL) goto continue_1418d6df8;
        v6 = (void *)v5->f0x8_64;
        if (__builtin_expect(!!(*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5->f0x10_16 - 1) << 3) + 4) == a1), 1)) {
            return 1;
        }
    continue_1418d6df8:
        v4 = v4 + 1;
    } while (v2 != v4);
    return 0;
}
