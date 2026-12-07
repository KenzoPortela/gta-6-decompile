#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14044b4e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/network/network_141ddfbf0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3190.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3690.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4580.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/system/system_143314e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145a820c0.h"

void sub_1433253f0(struct s_1433253f0_0 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v4, v5, v13;
    uint32_t v2, v9, v12;
    void *v3, *v6;
    struct s_1433253f0_32 *v7;
    int64_t v8;
    struct s_143325b20_2 *v10;
    struct s_1433253f0_34 *v11;
    uint8_t local_c8[64];
    uint32_t local_88;
    uint8_t local_79[89];

    *(ptr_u *)&local_79[65] = (void *)sub_140004380;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_1418d6930(((struct s_1418d6930_0 *)(local_c8)), ((struct s_140014c20_0 *)(a1)), a2, ((uint64_t)(&local_88)));
    v1 = *(uint64_u *)&local_79[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    sub_140b7c840(((struct s_140b7c840_0 *)(local_c8)));
    v2 = *(uint32_u *)&local_c8[52];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_c8[56];
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(int64_u *)(((char *)(v6)) + 16) > -1) goto continue_b9;
            v7 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)(v6)) + 8)));
            if (v7->f0x10_32 != 0xdd245b9c) goto continue_b9;
            v8 = *(uint64_u *)&local_c8[8];
            if (v8 < 1) goto continue_b9;
            v9 = *(uint32_u *)(*(uint64_u *)&local_c8[40] + 276);
            if (v9 != 0) {
                sub_143327f30(v7->f0x8_32, v8, v9);
            }
        continue_b9:
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    v10 = (struct s_143325b20_2 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x180_32);
    if (v10 != NULL) {
        v11 = (struct s_1433253f0_34 *)sub_140203e00();
        sub_1418d6d50(((struct s_143325b20_0 *)(v11->f0x170_64)), v11->f0x178_16, &local_88, v10, ((uint64_t)(a1)));
        v12 = local_88;
        if (v12 != 0) {
            sub_143326c40(v12, a1->f0x178_64);
        }
    }
    *(uint32_u *)&local_c8[52] = 0;
    v13 = *(uint64_u *)&local_c8[56];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_143325530(struct s_143325530_0 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v6, v9, v10;
    struct s_143325530_32 *v2;
    struct s_143325b20_2 *v3;
    uint32_t v4, v5;
    int64_t v7, v8;
    uint8_t local_c8[64];
    uint32_t local_88;
    uint8_t local_79[89];

    *(ptr_u *)&local_79[65] = (void *)sub_140004380;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_1418d6930(((struct s_1418d6930_0 *)(local_c8)), ((struct s_140014c20_0 *)(a1)), a2, ((uint64_t)(&local_88)));
    v1 = *(uint64_u *)&local_79[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v2 = (struct s_143325530_32 *)sub_140203e00();
    v3 = (struct s_143325b20_2 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1->f0x168_32);
    if (v3 == NULL) {
        sub_140b7c840(((struct s_140b7c840_0 *)(local_c8)));
    } else {
        sub_1418d6d50(((struct s_143325b20_0 *)(v2->f0xd0_64)), v2->f0xd8_16, &local_88, v3, ((uint64_t)(a1)));
        v4 = local_88;
        if (v4 == 0) {
            sub_1418d6d50(((struct s_143325b20_0 *)(v2->f0x110_64)), v2->f0x118_16, &local_88, v3, ((uint64_t)(a1)));
            v5 = local_88;
            if (v5 != 0) {
                *(uint32_u *)local_c8 = v5;
            }
            sub_143327280(v3, ((struct s_143326d90_0 *)(local_c8)));
            sub_140b7c840(((struct s_140b7c840_0 *)(local_c8)));
        } else {
            v6 = *(uint64_u *)&local_c8[16];
            if (v6 != 0) {
                sub_1433283b0(-v6, 0x3eb4e114);
            }
            v7 = *(uint64_u *)&local_c8[8];
            if (v7 != 0) {
                v8 = *(uint64_u *)&local_c8[16];
                v9 = v8 - v7;
                if (v8 > v7) {
                    sub_1433283b0(v9, 0xa20abac2);
                    v7 = *(uint64_u *)&local_c8[8];
                }
                sub_1433283b0(-v7, v4);
            }
        }
    }
    *(uint32_u *)&local_c8[52] = 0;
    v10 = *(uint64_u *)&local_c8[56];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}

void sub_143325690(struct s_1418d6930_1 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v2, v5;
    struct s_143325690_32 *v3;
    uint32_t v4;
    uint8_t local_c0[64];
    uint32_t local_80;
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_143328390;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_1418d6930(((struct s_1418d6930_0 *)(local_c0)), a1, a2, ((uint64_t)(&local_80)));
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    v3 = (struct s_143325690_32 *)sub_140203e00();
    sub_143326250(((void *)(v3->f0xe0_64)), v3->f0xe8_16, &local_80, ((char *)((void *)a1)) + 360);
    v4 = local_80;
    if (v4 != 0) {
        sub_143327530(v4, *(uint64_u *)&local_c0[8]);
    }
    sub_140b7c840(((struct s_140b7c840_0 *)(local_c0)));
    *(uint32_u *)&local_c0[52] = 0;
    v5 = *(uint64_u *)&local_c0[56];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}

void sub_143325760(struct s_143325760_0 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v9;
    struct s_143325760_32 *v2;
    uint32_t v3, v4, v7;
    struct s_143325760_33 *v5;
    struct s_143325760_34 *v6;
    int64_t v8;
    uint8_t local_c0[64];
    uint32_t local_80;
    uint8_t local_71[89];

    *(ptr_u *)&local_71[65] = (void *)sub_140004380;
    *(ptr_u *)&local_71[73] = (void *)sub_140004380;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_1418d6930(((struct s_1418d6930_0 *)(local_c0)), ((struct s_140014c20_0 *)(a1)), a2, ((uint64_t)(&local_80)));
    v1 = *(uint64_u *)&local_71[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    v2 = ((struct s_143325760_32 *)(*(ptr_u *)&local_c0[40]));
    v3 = a1->f0x168_32;
    if (v3 == 0x19c586b4 || v3 == 0x652bb85a) {
        v4 = v2->f0x11c_32;
        if (v4 != 0) {
            v5 = (struct s_143325760_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v4);
            if (v5 != NULL) {
                v6 = (struct s_143325760_34 *)sub_140203e00();
                sub_1418d6d50(((struct s_143325b20_0 *)(v6->f0x120_64)), v6->f0x128_16, &local_80, v5, ((uint64_t)(a1)));
                v7 = local_80;
                *(uint32_u *)local_c0 = v7;
                if (__builtin_expect(!!(v7 == 0x74b31be3), 1)) {
                    v8 = *(uint64_u *)&local_c0[8];
                    if (v8 >= 1) {
                        sub_143327f30(v5->f0x8_32, v8, v2->f0x114_32);
                        sub_143327f80(v5->f0x8_32, *(uint64_u *)(*(uint64_u *)&local_c0[40] + 80));
                    }
                }
            }
        }
    } else if (v3 != 0x70b4654d) {
        sub_141ddfbf0(((struct s_141ddfbf0_0 *)(v2)), v3, a2);
    } else {
        sub_1433262b0(0xb0acd115, *(uint64_u *)&local_c0[8], 0, 0);
    }
    sub_140b7c840(((struct s_140b7c840_0 *)(local_c0)));
    *(uint32_u *)&local_c0[52] = 0;
    v9 = *(uint64_u *)&local_c0[56];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_1433258c0(struct s_1418d6930_1 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_b8[64];
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_143326d70;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_1418d6930(((struct s_1418d6930_0 *)(local_b8)), a1, a2, ((uint64_t)(local_78)));
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    sub_140b7c840(((struct s_140b7c840_0 *)(local_b8)));
    *(uint32_u *)&local_b8[52] = 0;
    v3 = *(uint64_u *)&local_b8[56];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_143325950(struct s_1418d6930_1 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_c0[64];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
        *(ptr_u *)(v1 + 8) = a2;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_143326b10;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_1418d6930(((struct s_1418d6930_0 *)(local_c0)), a1, a2, ((uint64_t)(local_80)));
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_c0[32] == 1), 0)) {
        sub_145a820c0(((struct class_146393b60 *)(*(uint64_u *)(*(uint64_u *)&local_c0[40] + 80))));
        v3 = sub_140b7c910();
        v4 = sub_140b7c990();
        v5 = sub_140b7c9e0();
        sub_140b7ca60(sub_140b7ca30(), v5, v4, v3);
        if (*(uint8_t *)&local_c0[33] == 1) {
            sub_140b7cca0(((struct s_140b7c840_0 *)(local_c0)));
        }
    }
    *(uint32_u *)&local_c0[52] = 0;
    v6 = *(uint64_u *)&local_c0[56];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_143325a30(void *a1)
{
    struct s_143325a30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee3c0 *)((struct class_1463ee3c0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee3c0 *class_1463ee3c0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ee3c0_vtbl *)((void *)&g_1463ee3c0));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee3c0__vf0(void)
{
    return *(uint32_u *)&g_1485692dc;
}

void sub_143325b20(struct s_143325b20_0 *a1, void *a2, struct s_143325b20_2 *a3, struct s_143325b20_3 *a4)
{
    uint32_t v1, v2, v3, v12, v19, v23, v26, v29, v32, v34, v35, v36, v39, v40, v42, v46, v51, v55;
    bool v4;
    uint8_t v5, v6, v44;
    uint16_t v7, v8, v14, v15, v45, v50, v54;
    void *v9, *v10, *v11, *v16, *v17, *v18, *v21, *v24, *v25, *v30, *v31, *v47;
    uint64_t v13, v20, v28, v33, v37, v38, v48, v49, v53, v57;
    struct s_143325b20_32 *v22;
    struct s_143325b20_33 *v27;
    struct s_143325b20_34 *v41;
    struct s_143325b20_35 *v43;
    struct s_143325e30_0 *v52, *v56;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a3->f0x10_32;
    v4 = v1 == 0;
    v5 = v1 == v3;
    if (__builtin_expect(!!(((v2 == a3->f0xc_32) | (v2 == 0)) != 1 || (v4 | v5) == 0), 0)) {
        v6 = 0;
    } else {
        v7 = a1->f0x28_16;
        if (v7 != 0) {
            v8 = a3->f0x38_16;
            if (v8 == 0) {
                v6 = 0;
                goto L_b19;
            }
            v9 = (void *)a1->f0x20_64;
            v10 = (void *)a3->f0x30_64;
            v11 = ((char *)(v9)) + ((uint64_t)v7 << 2);
            for (;;) {
                v12 = *(uint32_u *)v9;
                v13 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v10)) + (v13 << 3)) == v12) goto break_b10;
                    v13 = v13 + 1;
                } while (v8 != v13);
                v9 = ((char *)(v9)) + 4;
                if (v9 == v11) {
                    v6 = 0;
                    goto L_b19;
                }
            }
        }
    break_b10:
        v14 = a1->f0x38_16;
        if (v14 == 0) {
            v6 = 1;
        } else {
            v15 = a3->f0x38_16;
            if (v15 == 0) {
                v6 = 1;
            } else {
                v16 = (void *)a1->f0x30_64;
                v17 = (void *)a3->f0x30_64;
                v18 = ((char *)(v16)) + ((uint64_t)v14 << 2);
                do {
                    v19 = *(uint32_u *)v16;
                    v20 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v17)) + (v20 << 3)) == v19) {
                            v6 = 0;
                            goto L_b19;
                        }
                        v20 = v20 + 1;
                    } while (v15 != v20);
                    v16 = ((char *)(v16)) + 4;
                } while (v16 != v18);
                v6 = 1;
            }
        }
    }
L_b19:
    if (a1->f0x8_32 != 0) {
        if (!(v3 == 0xe68a4a98)) {
            if (v3 != 0x125b4637) {
                *(uint32_u *)a2 = 0;
                return;
            }
            v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
            v23 = a3->f0x8_32;
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v24 = (void *)v22->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = *(uint32_u *)v24;
                v27 = ((struct s_141a049a0_35 *)(((char *)(v25)) + v26));
                if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) != v23) {
                    v28 = 4;
                if (__builtin_expect(!!(*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) != v23), 0)) {
                        v29 = *(uint32_u *)(((char *)(v24)) + v28);
                        v27 = ((struct s_141a049a0_35 *)(((char *)(v25)) + v29));
                        v28 = v28 + 4;
                    } while (*(uint32_u *)((v29 != 0 ? (uint64_t)v27 : (uint64_t)v29) + 32) != v23);
                }
            } else {
                v30 = (void *)v22->f0x18_64;
                v32 = v22->f0x14_32 - 1;
                v31 = *(ptr_u *)&g_14ab83ec0;
                v33 = v32 >> 1;
                v34 = *(uint32_u *)(((char *)(v30)) + (v33 << 2));
                v27 = ((struct s_141a049a0_35 *)(((char *)(v31)) + v34));
                v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                v36 = v35;
                v37 = 0;
                v38 = v32;
                while (v36 != v23) {
                    if (v36 > v23) {
                        v38 = (uint32_t)v33 - 1;
                    } else {
                        v37 = (uint32_t)v33 + 1;
                    }
                    v33 = (uint32_t)(v37 + v38) >> 1;
                    v39 = *(uint32_u *)(((char *)(v30)) + (v33 << 2));
                    v27 = ((struct s_141a049a0_35 *)(((char *)(v31)) + v39));
                    v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v27 : (uint64_t)v39) + 32);
                    v36 = v40;
                }
            }
            v21 = (void *)(*(uint64_u *)((v27->f0x19_8 != 0 ? (uint64_t)v27 : 0) + 16) + 36);
        } else {
            v21 = ((char *)((void *)a3)) + 8;
        }
        v41 = (struct s_143325b20_34 *)sub_1411ffe60(*(uint32_u *)v21);
        if (v41 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
        if (v41->f0x118_16 == 0) {
            v42 = 0;
        } else {
            v43 = ((struct s_143325b20_35 *)(*(ptr_u *)v41->f0x110_64));
            if (v43 == NULL) {
                v42 = 0;
            } else {
                v42 = *(uint32_u *)(v43->f0x10_64 + 28);
            }
        }
        if (!((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v42 >> 5) << 2) + 8) >> (v42 & 0x1f)) & 1)) {
            *(uint32_u *)a2 = 0;
            return;
        }
    }
    v44 = (a4 != NULL) & v6;
    if (v44 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 18))(a4, 0x61e068df)   != 0) {
            v45 = a1->f0x18_16;
            if (v45 != 0) {
                v46 = a4->f0x16c_32;
                if (v46 != 0) {
                    v47 = (void *)a1->f0x10_64;
                    v48 = (uint32_t)v45 << 2;
                    v49 = 0;
                    while (*(uint32_u *)(((char *)(v47)) + v49) != v46) {
                        v49 = v49 + 4;
                        if (v48 == v49) {
                            *(uint32_u *)a2 = 0;
                            return;
                        }
                    }
                    if (v44 == 0) goto L_b55;
                }
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 18))(a4, 0x33535186)   != 0) {
            v50 = a1->f0x48_16;
            if (v50 != 0) {
                v52 = (struct s_143325e30_0 *)a1->f0x40_64;
                v51 = a4->f0x168_32;
                v53 = (uint64_t)v50 * 56;
                do {
                    sub_143325e30(v52, &local_44, v51);
                    if (local_44 != 0) {
                        *(uint32_u *)a2 = 0;
                        return;
                    }
                    v52 = ((struct s_143325e30_0 *)(((char *)((void *)v52)) + 56));
                    v53 = v53 - 56;
                } while (v53 != 0);
            }
        }
    }
L_b55:
    if (v6 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v54 = a1->f0x48_16;
    if (v54 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v56 = (struct s_143325e30_0 *)a1->f0x40_64;
    v55 = a3->f0x8_32;
    v57 = (uint64_t)v54 * 56;
    for (;;) {
        sub_143325e60(v56, a2, v55);
        if (*(uint32_u *)a2 != 0) {
            return;
        }
        if (v57 == 56) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v56 = ((struct s_143325e30_0 *)(((char *)((void *)v56)) + 56));
        v57 = v57 - 56;
    }
}

void sub_143325e30(struct s_143325e30_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = (uint32_t)v1 << 2;
    v5 = 0;
    while (*(uint32_u *)(((char *)(v3)) + v5) != a3) {
        v5 = v5 + 4;
        if (v4 == v5) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v2 = a1->f0x0_32;
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_143325e60(struct s_143325e60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143325e90(((void *)(a1->f0x8_64)), a1->f0x10_16, a3);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x0_32;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

int8_t sub_143325e90(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a2 == 0) {
        return 1;
    }
    v1 = ((uint64_t)a2 << 2) - 4;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return v3;
}

void sub_143325ec0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14856bd98;
    *(uint32_u *)a1 = v1 != 0 ? v1 : 0x30aa1cf3;
    return;
}

void sub_143325ee0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14856bd9c;
    *(uint32_u *)a1 = v1 != 0 ? v1 : 0x30aa1cf3;
    return;
}

void sub_143325f00(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14856bda0;
    *(uint32_u *)a1 = v1 != 0 ? v1 : 0x30aa1cf3;
    return;
}

void sub_143325f20(struct s_143325f20_0 *a1)
{
    struct s_143325f20_32 *v1;
    uint32_t v2, v6, v7, v11, v13, v14, v19;
    uint64_t v3, v8, v18;
    struct s_143325f20_33 *v4, *v9, *v15, *v16;
    void *v5, *v10;
    uint8_t v12;
    struct s_143325f20_37 *v17;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!((int64_t)a1->f0x8_64 >= 0), 1)) {
        return;
    }
    v1 = (struct s_143325f20_32 *)sub_140203e00();
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_143325f20_33 *)a1->f0x28_64;
        v3 = *(uint32_u *)(VCALL(v4, 13)(v4, __noarg, __noarg, v2)   + 12);
    }
    v5 = (void *)v1->f0x138_64;
    sub_143314e90(v1->f0x130_32, v5, &local_2c, v3, 0);
    v6 = local_2c;
    if (v6 != 0) {
        sub_1433264c0(v6, -a1->f0x8_64);
    } else {
        v7 = a1->f0x0_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            v9 = (struct s_143325f20_33 *)a1->f0x28_64;
            v8 = *(uint32_u *)(VCALL(v9, 13)(v9, v5, &local_2c, v7)   + 12);
        }
        v10 = (void *)v1->f0x148_64;
        sub_143314e90(v1->f0x140_32, v10, &local_30, v8, 0);
        v11 = local_30;
        if (v11 != 0) {
            if (v11 != 0xf78d360) {
                v12 = 0;
            } else {
                v13 = a1->f0x0_32;
                if (v13 != 0) {
                    v14 = v13;
                } else {
                    v15 = (struct s_143325f20_33 *)a1->f0x28_64;
                    v14 = *(uint32_u *)(VCALL(v15, 13)(v15, v10, &local_30, v8)   + 12);
                }
                v12 = v14 == 0xda9f6448;
            }
            v16 = (struct s_143325f20_33 *)a1->f0x28_64;
            v17 = (struct s_143325f20_37 *)sub_140203e00();
            v18 = ((uint64_t)(sub_1433264f0(((void *)(v17->f0x340_64)), v17->f0x348_32, v16->f0x11c_32)));
            if (v18 == 0) {
                v19 = 0;
            } else {
                v19 = *(uint32_u *)v18;
            }
            ((void (*)(FD_ANYARGS))sub_143326550)(-a1->f0x8_64, v11 == 0x7a5e4819, v11 == 0xf78d360, v12, v11 == 0xeef65fe1, v19);
        }
    }
    sub_1433265b0(-a1->f0x8_64);
    sub_145a820c0(((struct class_146393b60 *)(*(uint64_u *)(a1->f0x28_64 + 80))));
    return;
}

void sub_143326090(uint32_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t stack_arg_1[8];

    v1 = a5;
    local_14 = a4;
    local_8 = a3;
    local_10 = a2;
    local_19 = v1;
    local_18 = a1;
    sub_1433260f0(&local_18, &local_10, &local_8, &local_14, ((uint64_t)(&local_19)), ((uint64_t)(stack_arg_1)));
    return;
}

void sub_1433260f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v12;
    struct s_1433260f0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_32 == v3->f0x10_32) {
        return;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463edd00 *)((struct class_1463edd00 *)v12))->ctor(*(uint32_u *)a1, *(uint64_u *)a2, *(uint64_u *)a3, *(uint32_u *)a4, *(uint8_t *)v1, *(uint32_u *)v2);
            sub_141158ad0(((struct s_140086830_43 *)(v12))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_1463edd00 *class_1463edd00::ctor(uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    this->vt = ((struct class_1463edd00_vtbl *)((void *)&g_1463edd00));
    this->f0x10_32 = v1;
    this->f0x18_64 = a3;
    this->f0x20_64 = a4;
    this->f0x28_32 = a2;
    this->f0x2c_32 = v2;
    this->f0x30_8 = v3;
    this->f0x8_8 = 1;
    return this;
}

void sub_143326250(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
        v2 = 0;
        do {
            v3 = ((char *)(a1)) + v2;
            sub_143326410(((struct s_143326460_0 *)(*(uint64_u *)(((char *)(v3)) + 64))), *(uint16_u *)(((char *)(v3)) + 72), a3, *(uint32_u *)a4);
            if (*(uint32_u *)a3 != 0) {
                return;
            }
            v2 = v2 + 80;
        } while (v1 != v2);
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_1433262b0(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;

    local_14 = a4;
    local_c = a1;
    local_10 = a3;
    local_8 = a2;
    sub_1433262f0(&local_c, &local_8, &local_10, &local_14);
    return;
}

void sub_1433262f0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_1433262f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463edd60 *)((struct class_1463edd60 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463edd60 *class_1463edd60::ctor(uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->vt = ((struct class_1463edd60_vtbl *)((void *)&g_1463edd60));
    this->f0x10_32 = a2;
    this->f0x14_32 = a4;
    this->f0x18_32 = v1;
    this->f0x20_64 = a3;
    this->f0x8_8 = 1;
    return this;
}

void sub_143326410(struct s_143326460_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 56;
        do {
            sub_143326460(a1, a3, a4);
            if (*(uint32_u *)a3 != 0) {
                return;
            }
            a1 = ((struct s_143326460_0 *)(((char *)((void *)a1)) + 56));
            v1 = v1 - 56;
        } while (v1 != 0);
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_143326460(struct s_143326460_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    uint32_t v5;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4) == a3) {
                v5 = 0;
                *(uint32_u *)a2 = v5;
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v6 = a1->f0x20_16;
    if (v6 == 0) {
        v5 = 0;
        *(uint32_u *)a2 = v5;
        return;
    }
    v7 = (void *)a1->f0x18_64;
    v8 = (uint32_t)v6 << 2;
    v9 = 0;
    while (*(uint32_u *)(((char *)(v7)) + v9) != a3) {
        v9 = v9 + 4;
        if (v8 == v9) {
            v5 = 0;
            *(uint32_u *)a2 = v5;
            return;
        }
    }
    v5 = a1->f0x0_32;
    *(uint32_u *)a2 = v5;
    return;
}

void sub_1433264c0(uint32_t a1, uint64_t a2)
{
    uint32_t local_c;
    uint64_t local_8;

    local_c = a1;
    local_8 = a2;
    sub_143326850(&local_c, &local_8);
    return;
}

void *sub_1433264f0(void *a1, int32_t a2, uint32_t a3)
{
    int64_t v1, v2, v5;
    struct s_1433264f0_32 *v3;
    struct s_1433264f0_33 *v4;

    if (a2 < 1) {
        return NULL;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1433264f0_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 == NULL) goto continue_143326504;
        for (;;) {
            v4 = (struct s_1433264f0_33 *)v3->f0x8_64;
            if (v4 != NULL && v4->f0x8_32 == a3) break;
            v3 = (struct s_1433264f0_32 *)v3->f0x10_64;
            if (v3 != NULL) continue;
            v5 = (int32_t)v2;
            do {
                v2 = v5 + 1;
                if (v2 >= v1) {
                    return NULL;
                }
                v3 = ((struct s_1433264f0_32 *)(*(ptr_u *)(((char *)(a1)) + (v5 << 3) + 8)));
                v5 = v2;
            } while (v3 == NULL);
        }
        break;
    continue_143326504:
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            v4 = NULL;
            break;
        }
    }
    return (void *)v4;
}

void sub_143326550(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t local_c;
    uint8_t local_b;
    uint8_t local_a;
    uint8_t local_9;
    uint64_t local_8;
    uint8_t stack_arg_1[8];

    local_9 = a5;
    local_a = a4;
    local_b = a3;
    local_c = a2;
    local_8 = a1;
    sub_1433266c0(&local_8, &local_c, &local_b, &local_a, ((uint64_t)(&local_9)), ((uint64_t)(stack_arg_1)));
    return;
}

void sub_1433265b0(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_1433265d0(&local_8);
    return;
}

void sub_1433265d0(void *a1)
{
    struct s_1433265d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ede80 *)((struct class_1463ede80 *)v10))->ctor(*(uint64_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ede80 *class_1463ede80::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463ede80_vtbl *)((void *)&g_1463ede80));
    this->f0x10_64 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ede80__vf0(void)
{
    return *(uint32_u *)&g_14856a99c;
}

void sub_1433266c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v12;
    struct s_1433266c0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_32 == v3->f0x10_32) {
        return;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463ede20 *)((struct class_1463ede20 *)v12))->ctor(*(uint64_u *)a1, *(uint8_t *)a2, *(uint8_t *)a3, *(uint8_t *)a4, *(uint8_t *)v1, *(uint32_u *)v2);
            sub_141158ad0(((struct s_140086830_43 *)(v12))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_1463ede20 *class_1463ede20::ctor(uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t r10;
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    this->vt = ((struct class_1463ede20_vtbl *)((void *)&g_1463ede20));
    this->f0x10_64 = a2;
    this->f0x18_32 = v2;
    this->f0x1c_8 = (a4 << 1) | a3 | (uint8_t)(((r10 & 0xffffffffffffff00) | v3) << 2) | ((~v3 & a4) << 3) | (v1 << 4) | (this->f0x1c_8 & 0xe0);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ede20__vf0(void)
{
    return *(uint32_u *)&g_14856b8b4;
}

void sub_143326850(void *a1, void *a2)
{
    struct s_143326850_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eddc0 *)((struct class_1463eddc0 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eddc0 *class_1463eddc0::ctor(uint32_t a2, uint64_t a3)
{
    this->vt = ((struct class_1463eddc0_vtbl *)((void *)&g_1463eddc0));
    this->f0x10_32 = a2;
    this->f0x18_64 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463eddc0__vf0(void)
{
    return *(uint32_u *)&g_14856b87c;
}

void sub_143326950(void *a1, uint32_t a2)
{
    struct s_143326950_32 *v1;

    v1 = (struct s_143326950_32 *)sub_140203e00();
    sub_143326ab0(((void *)(v1->f0x238_64)), v1->f0x240_16, a1, a2); return;
}

void sub_143326980(uint32_t a1, uint32_t a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a1;
    local_8 = a2;
    sub_1433269b0(&local_4, &local_8);
    return;
}

void sub_1433269b0(void *a1, void *a2)
{
    struct s_1433269b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed7c0 *)((struct class_1463ed7c0 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ed7c0 *class_1463ed7c0::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_1463ed7c0_vtbl *)((void *)&g_1463ed7c0));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ed7c0__vf0(void)
{
    return *(uint32_u *)&g_14856a61c;
}

void sub_143326ab0(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        *(uint32_u *)a3 = a4;
        return;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 2));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= (uint32_t)a4 ? v4 : ~v4 + v2;
        v3 = v6 < (uint32_t)a4 ? (uint64_t)v5 + 12 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + v1 * 12 && *(uint32_u *)v3 == (uint32_t)a4) {
        a4 = *(uint32_u *)(v3 + 4);
    }
    *(uint32_u *)a3 = a4;
    return;
}

void sub_143326b10(struct s_143326b10_0 *a1, struct s_143326b10_1 *a2)
{
    struct s_143326b10_32 *v1, *v10;
    uint32_t v2;
    struct s_143326b10_34 *v3, *v11;
    int64_t v4;
    struct s_143326b10_37 *v5;
    struct s_143326b10_38 *v6;
    uint16_t v7;
    void *v8;
    uint64_t v9;
    struct s_143326b10_39 *v12;
    uint32_t v13;
    uint32_t local_1c;

    v1 = (struct s_143326b10_32 *)a1->f0x0_64;
    v2 = *(uint32_u *)(VCALL(v1, 13)(v1)   + 16);
    if (v2 > 533983850) {
        if (v2 != 2132011850 && v2 != 533983851) goto L_b16;
    } else if (v2 != -1886986673 && v2 != -542257229) goto L_b16;
    v3 = (struct s_143326b10_34 *)a2->f0x60_64;
    if (v3 != NULL) {
        v4 = a2->f0x20_64 - a2->f0x88_64;
        if (((v4 > 0) & (uint8_t)sub_1418d6d20(v3->f0x8_32, v3->f0x10_32)) == 1) {
            v5 = (struct s_143326b10_37 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16))), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 16)));
            if (v5 != NULL) {
                v6 = (struct s_143326b10_38 *)v5->f0x38_64;
                if (v6 != NULL) {
                    v7 = v6->f0x38_16;
                    if (v7 != 0) {
                        v8 = (void *)v6->f0x30_64;
                        v9 = 0;
                        while (*(uint32_u *)(((char *)(v8)) + (v9 << 3)) != 0xc13fdecb) {
                            v9 = v9 + 1;
                            if (v7 == v9) goto L_b16;
                        }
                        v10 = (struct s_143326b10_32 *)a1->f0x0_64;
                        sub_1433262b0(0xd0bc4475, v4, v10->f0x114_32, v10->f0x118_32);
                    }
                }
            }
        }
    }
L_b16:
    v11 = (struct s_143326b10_34 *)a2->f0x60_64;
    if (v11 != NULL) {
        v12 = (struct s_143326b10_39 *)sub_140203e00();
        if ((int64_t)a2->f0x20_64 >= 1) {
            sub_1418d6d50(((struct s_143325b20_0 *)(v12->f0x1e0_64)), v12->f0x1e8_16, &local_1c, v11, a1->f0x0_64);
            v13 = local_1c;
            if (v13 != 0) {
                sub_143326c40(v13, a2->f0x20_64);
            }
        }
    }
    return;
}

void sub_143326c40(uint32_t a1, uint64_t a2)
{
    uint32_t local_c;
    uint64_t local_8;

    local_c = a1;
    local_8 = a2;
    sub_143326c70(&local_c, &local_8);
    return;
}

void sub_143326c70(void *a1, void *a2)
{
    struct s_143326c70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ef500 *)((struct class_1463ef500 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ef500 *class_1463ef500::ctor(uint32_t a2, uint64_t a3)
{
    this->vt = ((struct class_1463ef500_vtbl *)((void *)&g_1463ef500));
    this->f0x10_32 = a2;
    this->f0x18_64 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef500__vf0(void)
{
    return *(uint32_u *)&g_14856b48c;
}

void sub_143326d70(void *a1, struct s_143326d90_2 *a2, struct s_143326d90_0 *a3)
{
    sub_143326d90(a3, ((struct s_143326d90_1 *)(*(uint64_u *)a1)), a2, 0); return;
}

void sub_143326d90(struct s_143326d90_0 *a1, struct s_143326d90_1 *a2, struct s_143326d90_2 *a3, uint64_t a4)
{
    struct s_143326d90_32 *v1;
    uint64_t v2, v3, v16, v17, v18, v19, v24, v26, v28, v30, v31, v32, v34, v36, v37;
    uint32_t v4, v9, v11, v12, v14, v33;
    uint8_t v5;
    uint64_t v6;
    bool v7, v20;
    struct s_143326d90_1 *v8;
    void *v10, *v15;
    struct s_143326d90_33 *v13;
    struct s_143326d90_36 *v21;
    struct s_143326d90_37 *v22;
    struct s_143326d90_38 *v23, *v25;
    struct s_143326d90_39 *v27, *v29;
    struct s_143326d90_41 *v35;
    uint32_t local_58;
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = (struct s_143326d90_32 *)a3->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x20_64;
    v3 = a3->f0x88_64;
    v4 = v1->f0x10_32;
    v5 = a4;
    *(uint64_u *)&local_54[4] = v3;
    v6 = v2 - v3;
    v7 = v4 == 0xc38fd3ef;
    if (v7 || v4 == 0x2740fceb || v4 == 0xe68a4a98) {
        sub_141ddfbf0(((struct s_141ddfbf0_0 *)(a1->f0x28_64)), v1->f0x2c_32, ((struct s_1418d6930_2 *)(a2)));
        if (!(v7 || v4 == 0x2740fceb)) {
            if (v4 != 0xe68a4a98) goto L_b9;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                if (v2 == *(uint64_u *)&local_54[4] || v5 == 0) {
                    return;
                }
                sub_143327280(v1, a1); return;
            }
            v33 = v1->f0x8_32;
            v5 = (uint8_t)a4 & ~(uint8_t)sub_1433270c0(a1->f0x34_32, ((void *)(a1->f0x38_64)), v33);
            v9 = v33;
        } else {
            v8 = (struct s_143326d90_1 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(((char *)((void *)a3)) + 16)));
            if (v8 == NULL) {
                v9 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x4dd307d3)   == 0 || a3->f0x88_64 != 0) {
                a2 = v8;
                v9 = 0;
            } else {
                v10 = (void *)v8->f0x38_64;
                a2 = v8;
                v9 = *(uint32_u *)(v10 != NULL ? (uint64_t)v10 + 8 : (uint64_t)&g_14671a1d0);
            }
            if (v6 >= 1) {
                v11 = a1->f0x0_32;
                if (v11 != 0) {
                    v12 = v11;
                } else {
                    v13 = (struct s_143326d90_33 *)a1->f0x28_64;
                    v12 = *(uint32_u *)(VCALL(v13, 13)(v13)   + 12);
                }
                if (v12 != 0xc3203b87) {
                    v14 = a1->f0x34_32;
                    if (v14 == 0) {
                        a2 = NULL;
                    } else {
                        v15 = (void *)a1->f0x38_64;
                        v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                        v17 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v15)) + v17) == 0xde5ca14f) goto L_b40;
                            v17 = v17 + 24;
                            if (v16 == v17) {
                                v18 = (uint64_t)v14 * 24 - 24;
                                v19 = 0;
                                for (;;) {
                                    v20 = *(uint32_u *)(((char *)(v15)) + v19) == 0x47ae252b;
                                    a2 = (struct s_143326d90_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v20);
                                    if (v20) goto break_b28;
                                    if (v18 == v19) goto break_b28;
                                    v19 = v19 + 24;
                                }
                            }
                        }
                    }
                break_b28:
                    v21 = (struct s_143326d90_36 *)sub_140d302c0(((struct class_146393b60 *)(*(uint64_u *)(a1->f0x28_64 + 80))), v1->f0x8_32, &g_14abb6900, 0xa1212100);
                    if (v21 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 0))(v21, 0x1aca70e)   != 0) {
                            v22 = (struct s_143326d90_37 *)sub_142ee4580(v21);
                            if (v22 != NULL) {
                                v23 = (struct s_143326d90_38 *)v22->f0x78_64;
                                if (v23 != NULL) {
                                    if ((uint8_t)(uint64_t)a2 == 0) {
                                        v24 = a1->f0x8_64;
                                        sub_140f0d1b0(((struct s_1401d85a0_36 *)(v23->f0x10_64)), local_54);
                                        sub_143327100(*(uint32_u *)local_54, v24);
                                        v9 = v9;
                                    }
                                    if (v1->f0x10_32 == 0x2740fceb) {
                                        v25 = (struct s_143326d90_38 *)v22->f0x78_64;
                                        if (v25 == NULL) {
                                            sub_140f0d1b0(((struct s_1401d85a0_36 *)(v23->f0x10_64)), &local_58);
                                            v26 = local_58;
                                            v27 = NULL;
                                            v28 = 0;
                                            sub_143327130(v26, v27, v28);
                                        } else {
                                            v29 = (struct s_143326d90_39 *)v25->f0x28_64;
                                            if (__builtin_expect(!!(v29 == NULL), 0)) {
                                                sub_140f0d1b0(((struct s_1401d85a0_36 *)(v23->f0x10_64)), &local_58);
                                                v30 = local_58;
                                                v29 = NULL;
                                                v31 = 0;
                                            } else {
                                                v32 = sub_143327160(*(uint32_u *)(v29->f0x10_64 + 48));
                                                sub_140f0d1b0(((struct s_1401d85a0_36 *)(v23->f0x10_64)), &local_58);
                                                v30 = local_58;
                                                v31 = (uint32_t)v32;
                                            }
                                            sub_143327130(v30, v29, v31);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b40:
        if (v5 == 0) {
            if (v2 == *(uint64_u *)&local_54[4] || v5 == 0) {
                return;
            }
            sub_143327280(v1, a1); return;
        }
        if (v9 == 0) {
            if (v2 == *(uint64_u *)&local_54[4] || v5 == 0) {
                return;
            }
            sub_143327280(v1, a1); return;
        }
        v34 = sub_1433270c0(a1->f0x34_32, ((void *)(a1->f0x38_64)), v9);
        v5 = 1;
        if ((uint8_t)v34 == 0) {
            v35 = (struct s_143326d90_41 *)sub_140081790(v9);
            if (v35 != NULL) {
                v37 = a1->f0x8_64;
                v36 = v35->f0x28_64;
                sub_140f0d1b0(((struct s_1401d85a0_36 *)(v35->f0x10_64)), &local_44);
                sub_143327240(local_44, v36, v37);
            }
        }
        if (v2 == *(uint64_u *)&local_54[4] || v5 == 0) {
            return;
        }
        sub_143327280(v1, a1); return;
    }
L_b9:
    if (((v6 > 0) & (v1->f0xc_32 == 0x6d0143f0)) == 1) {
        sub_1433271c0(((void *)(v1->f0x30_64)), v1->f0x38_16);
    }
    if (__builtin_expect(!!(v2 != *(uint64_u *)&local_54[4] && v5 != 0), 1)) {
        sub_143327280(v1, a1); return;
    }
    return;
}

int8_t sub_1433270c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 24 - 24;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v2 + 8) + 8) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 24;
        } else {
            break;
        }
    }
    return v3;
}

void sub_143327100(uint32_t a1, uint64_t a2)
{
    uint32_t local_c;
    uint64_t local_8;

    local_c = a1;
    if (a1 != 0) {
        local_8 = -a2;
        sub_143327e30(&local_c, &local_8);
    }
    return;
}

void sub_143327130(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t local_10;
    uint32_t local_c;
    uint64_t local_8;

    local_c = a1;
    local_10 = a3;
    local_8 = (uint64_t)a2;
    sub_143327d30(&local_c, &local_8, &local_10);
    return;
}

int32_t sub_143327160(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1410d5ce0() == 0) {
        v1 = 0;
    } else {
        v2 = sub_143327790(a1, ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000002))));
        v1 = (uint32_t)sub_143327790(a1, ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000003)))) + (uint32_t)v2;
    }
    return v1;
}

void sub_1433271c0(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t local_20[12];
    uint8_t local_14[12];

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    while (*(uint32_u *)(((char *)(a1)) + (v1 << 3)) != 0xbcb1b9bb) {
        v1 = v1 + 1;
        if (a2 == v1) {
            return;
        }
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_14)), 0x72cdfd39, 0, 0);
    v2 = *(ptr_u *)&g_1492e0470;
    v3 = *(uint32_u *)&local_14[8];
    *(uint32_u *)&local_20[8] = v3;
    *(uint64_u *)local_20 = *(uint64_u *)local_14;
    sub_145458010(((struct s_140a7bec0_0 *)(((char *)(v2)) + 80)), ((struct s_1401807d0_0 *)(local_20)), 2, 0x100000001);
    return;
}

void sub_143327240(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_15;
    uint32_t local_14;
    uint64_t local_10;
    uint64_t local_8;

    local_14 = a1;
    local_8 = a2;
    local_15 = 1;
    local_10 = -a3;
    sub_143327660(&local_14, &local_8, &local_10, &local_15);
    return;
}

void sub_143327280(struct s_143325b20_2 *a1, struct s_143327280_1 *a2)
{
    struct s_143327280_32 *v1;
    uint64_t v2, v4;
    struct s_143327280_33 *v3, *v5;
    uint32_t v6, v7, v8;
    uint32_t local_84;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (struct s_143327280_32 *)sub_140203e00();
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a2;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_143327370;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_143327380(((struct s_143325b20_0 *)(v1->f0xe0_64)), v1->f0xe8_16, a1, ((struct s_141ddfbf0_0 *)(a2->f0x28_64)), ((uint64_t)(local_80)));
    v3 = (struct s_143327280_33 *)a2->f0x28_64;
    v4 = VCALL(v3, 18)(v3, 0x61e068df);
    v5 = (struct s_143327280_33 *)a2->f0x28_64;
    if ((uint8_t)v4 != 0 && v5->f0x16c_32 == 0x82f1e033) {
        v6 = a2->f0x0_32;
        if (v6 != 0) {
            v7 = v6;
        } else {
            v7 = *(uint32_u *)(VCALL(v5, 13)(v5)   + 12);
        }
        if (v7 != 0xeef65fe1) {
            return;
        }
        v5 = (struct s_143327280_33 *)a2->f0x28_64;
    }
    sub_1418d6d50(((struct s_143325b20_0 *)(v1->f0x1c0_64)), v1->f0x1c8_16, &local_84, a1, ((uint64_t)(v5)));
    v8 = local_84;
    if (v8 == 0) {
        return;
    }
    sub_143327420(v8);
    return;
}

void sub_143327370(void *a1, uint32_t a2)
{
    sub_143327530(a2, *(uint64_u *)(*(uint64_u *)a1 + 8)); return;
}

void sub_143327380(struct s_143325b20_0 *a1, uint16_t a2, struct s_143325b20_2 *a3, struct s_143325b20_3 *a4, uint64_t a5)
{
    struct s_143327380_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t v5;
    uint32_t local_3c;

    v1 = (struct s_143327380_32 *)a5;
    if (a2 == 0) {
        v2 = v1->f0x60_64;
        if (v2 == 0) {
            return;
        }
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0); return;
    }
    v3 = (void *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    v4 = (uint64_t)((uint32_t)a2 << 4) * 5;
    do {
        sub_143325b20(a1, &local_3c, a3, a4);
        v5 = local_3c;
        if (v5 != 0) {
            ((fn_t)v1->f0x50_64)(v3, v5);
        }
        a1 = ((struct s_143325b20_0 *)(((char *)((void *)a1)) + 80));
        v4 = v4 - 80;
    } while (v4 != 0);
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0); return;
}

void sub_143327420(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_143327440(&local_4);
    return;
}

void sub_143327440(void *a1)
{
    struct s_143327440_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee360 *)((struct class_1463ee360 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee360 *class_1463ee360::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ee360_vtbl *)((void *)&g_1463ee360));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee360__vf0(void)
{
    return *(uint32_u *)&g_1485692a4;
}

void sub_143327530(uint32_t a1, uint64_t a2)
{
    uint32_t local_c;
    uint64_t local_8;

    local_c = a1;
    local_8 = -a2;
    sub_143327560(&local_c, &local_8);
    return;
}

void sub_143327560(void *a1, void *a2)
{
    struct s_143327560_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee300 *)((struct class_1463ee300 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee300 *class_1463ee300::ctor(uint32_t a2, uint64_t a3)
{
    this->vt = ((struct class_1463ee300_vtbl *)((void *)&g_1463ee300));
    this->f0x10_32 = a2;
    this->f0x18_64 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee300__vf0(void)
{
    return *(uint32_u *)&g_14856926c;
}

void sub_143327660(void *a1, void *a2, void *a3, void *a4)
{
    struct s_143327660_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee180 *)((struct class_1463ee180 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2, *(uint64_u *)a3, *(uint8_t *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee180 *class_1463ee180::ctor(uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    this->vt = ((struct class_1463ee180_vtbl *)((void *)&g_1463ee180));
    this->f0x10_32 = a2;
    this->f0x18_64 = a3;
    this->f0x20_64 = a4;
    this->f0x28_8 = v1;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee180__vf0(void)
{
    return *(uint32_u *)&g_14856918c;
}

int32_t sub_143327790(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v4, v8, v10, v11, v14, v18, v20, v21, v22, v23, v24, v25, v31, v32, v33, v37, v39, v40;
    struct s_143327790_45 *v2;
    uint64_t v3, v9, v12, v13, v17, v26, v28, v36, v41, v42, v43, v44, v45, v46;
    struct s_143327790_34 *v5;
    struct s_143327790_35 *v6;
    struct s_143327790_36 *v7;
    struct s_143327790_38 *v15;
    void *v16, *v35;
    struct s_143327790_39 *v19;
    struct s_143327790_41 *v27;
    struct s_143327790_42 *v29;
    bool v30;
    struct s_143327790_43 *v34;
    struct s_143327790_44 *v38;
    uint8_t local_428[64];
    uint128_t local_3e8;
    uint8_t local_3d8[112];
    uint8_t local_368[32];
    uint128_t local_348;
    uint8_t local_329[89];
    uint8_t local_2d0[16];
    uint128_t local_2c0;
    uint8_t local_2a1[89];
    uint8_t local_248[31];
    uint8_t local_229[89];
    uint8_t local_1a8[31];
    uint8_t local_189[89];
    uint8_t local_108[31];
    uint8_t local_e9[89];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        *(uint32_u *)local_368 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_368[4] = 0xffffffff;
            if (v2->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_368[4] = 0xffffffff;
        }
        *(uint64_u *)&local_368[8] = 0xffffffff;
        sub_144f97310(((struct s_1400fb0d0_1 *)(local_248)), a2, ((struct s_141322e40_0 *)(local_368)), 0);
        sub_142ec60a0(((struct s_1400fb230_1 *)(local_248)), ((struct s_1400fb230_1 *)(local_1a8)));
        v3 = *(uint64_u *)&local_229[81];
        if (v3 != 0) {
            ((fn_t)v3)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
        sub_1400fb180(((struct s_1400fb180_0 *)(local_1a8)), ((struct s_1400fb0d0_1 *)(local_248)));
        sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_1a8)), ((struct s_1400fb0d0_1 *)(local_108)));
        *(uint64_u *)&local_428[40] = (uint64_t)local_2a1 & 0xfffffffffffffff0;
        *(uint64_u *)&local_3d8[104] = (uint64_t)local_329 & 0xfffffffffffffff0;
        v4 = a1;
        v1 = 0;
        for (;;) {
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_248)), ((struct s_144f971b0_0 *)(local_108))) == 0) break;
            v5 = (struct s_143327790_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_248)));
            v6 = (struct s_143327790_35 *)v5->f0x78_64;
            if (v6 == NULL) goto continue_b62;
            v7 = (struct s_143327790_36 *)v6->f0x28_64;
            if (v7 == NULL) goto continue_b62;
            if (*(uint32_u *)(v7->f0x10_64 + 48) != v4) goto continue_b62;
            sub_142ee2d20(((struct s_142ee2d20_0 *)(local_2d0)), ((struct s_1400682f0_33 *)(v5)));
            v8 = *(uint32_u *)&local_2d0[12];
            *(uint64_u *)&local_428[48] = 0xffffffff;
            *(uint64_u *)&local_428[56] = 2;
            if (v8 != 0) {
                if (v8 > 2) {
                    *(uint32_u *)&local_428[56] = v8;
                } else if (v8 == 2) {
                    local_3e8 = local_2c0;
                    goto L_b14;
                }
                memcpy(&local_3e8, &local_2c0, (uint64_t)v8 << 3);
            L_b14:
                *(uint32_u *)&local_428[60] = v8;
            }
            v9 = *(uint64_u *)&local_2a1[73];
            if (v9 == 0) {
                v10 = 0;
                v11 = v8;
            } else {
                ((fn_t)v9)(local_3d8, *(uint64_u *)&local_428[40]);
                v10 = *(uint32_u *)&local_428[52];
                v11 = *(uint32_u *)&local_428[60];
            }
            v12 = *(uint64_u *)&local_2a1[81];
            *(uint64_u *)&local_3d8[80] = *(uint64_u *)&local_2a1[65];
            *(uint64_u *)&local_3d8[88] = v9;
            v4 = v4;
            *(uint64_u *)&local_3d8[96] = v12;
            if (v10 < v11) {
                v13 = *(uint32_u *)&local_428[48];
                do {
                    v14 = v13 + 1;
                    *(uint32_u *)&local_428[48] = v14;
                    if ((int32_t)v13 >= -1) {
                        v15 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_428 + ((uint64_t)v10 << 3) + 64)));
                        if (v15 != NULL && v14 < v15->f0x10_16) {
                            v16 = *(ptr_u *)(v15->f0x8_64 + ((uint64_t)v14 << 3));
                            if (v16 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x1aca70e)   != 0) {
                                    v17 = *(uint64_u *)&local_3d8[80];
                                    if (v17 == 0) break;
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v17))(local_3d8, v16)   != 0) break;
                                }
                            }
                        }
                    }
                    v18 = *(uint32_u *)&local_428[52];
                    v19 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_428 + ((uint64_t)v18 << 3) + 64)));
                    if (v19 != NULL) {
                        v20 = *(uint32_u *)&local_428[48];
                        if (v20 < v19->f0x10_16) {
                            v10 = v18;
                            v13 = v20;
                            continue;
                        }
                    }
                    v21 = v18 + 1;
                    *(uint32_u *)&local_428[52] = v21;
                    *(uint32_u *)&local_428[48] = 0xffffffff;
                    v10 = v21;
                    v13 = 0xffffffff;
                } while (v10 < *(uint32_u *)&local_428[60]);
            }
            v22 = *(uint32_u *)&local_2d0[12];
            *(uint32_u *)&local_368[16] = 0xffffffff;
            *(uint64_u *)&local_368[24] = 2;
            if (v22 != 0) {
                if (v22 > 2) {
                    *(uint32_u *)&local_368[24] = v22;
                } else if (v22 == 2) {
                    local_348 = local_2c0;
                    goto L_b35;
                }
                memcpy(&local_348, &local_2c0, (uint64_t)v22 << 3);
            L_b35:
                *(uint32_u *)&local_368[28] = v22;
            }
            v23 = *(uint32_u *)&local_428[48];
            v24 = *(uint32_u *)&local_428[52];
            *(uint128_u *)&local_329[65] = 0;
            *(uint32_u *)&local_368[20] = v22;
            *(uint64_u *)&local_329[81] = 0;
            if ((~v23 | (v24 ^ v22)) != 0) {
                v25 = v24;
                v26 = v23;
                do {
                    v27 = ((struct s_143327790_41 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_428 + ((uint64_t)v25 << 3) + 64) + 8) + ((uint64_t)(uint32_t)v26 << 3))));
                    VCALL(v27, 0)(v27, 0x1aca70e);
                    v28 = *(uint64_u *)&local_3d8[80];
                    if (v28 != 0) {
                        ((fn_t)v28)(local_3d8, v27);
                    }
                    v29 = (struct s_143327790_42 *)v27->f0x38_64;
                    if (v29 != NULL) {
                        v30 = v29->f0x10_32 == 0x2740fceb;
                        v1 = v1 + v30;
                        if (v30) break;
                    }
                    v26 = *(uint32_u *)&local_428[48];
                    v31 = *(uint32_u *)&local_428[52];
                    if (v31 >= *(uint32_u *)&local_428[60]) {
                        v25 = v31;
                        continue;
                    }
                    v32 = v31;
                    do {
                        v33 = v26 + 1;
                        *(uint32_u *)&local_428[48] = v33;
                        if ((int32_t)v26 >= -1) {
                            v34 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_428 + ((uint64_t)v32 << 3) + 64)));
                            if (v34 != NULL && v33 < v34->f0x10_16) {
                                v35 = *(ptr_u *)(v34->f0x8_64 + ((uint64_t)v33 << 3));
                                if (v35 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 0x1aca70e)   != 0) {
                                        v36 = *(uint64_u *)&local_3d8[80];
                                        if (v36 == 0) break;
                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v36))(local_3d8, v35)   != 0) break;
                                    }
                                }
                            }
                        }
                        v37 = *(uint32_u *)&local_428[52];
                        v38 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_428 + ((uint64_t)v37 << 3) + 64)));
                        if (v38 != NULL) {
                            v39 = *(uint32_u *)&local_428[48];
                            if (v39 < v38->f0x10_16) {
                                v32 = v37;
                                v26 = v39;
                                continue;
                            }
                        }
                        v40 = v37 + 1;
                        *(uint32_u *)&local_428[52] = v40;
                        *(uint32_u *)&local_428[48] = 0xffffffff;
                        v32 = v40;
                        v26 = 0xffffffff;
                    } while (v32 < *(uint32_u *)&local_428[60]);
                    v25 = *(uint32_u *)&local_428[52];
                    v26 = *(uint32_u *)&local_428[48];
                } while (v25 != *(uint32_u *)&local_368[20] || (uint32_t)v26 != *(uint32_u *)&local_368[16]);
                v41 = *(uint64_u *)&local_329[81];
                if (v41 != 0) {
                    ((fn_t)v41)(*(uint64_u *)&local_3d8[104]);
                }
            }
            v42 = *(uint64_u *)&local_3d8[96];
            if (v42 != 0) {
                ((fn_t)v42)(local_3d8);
            }
            v43 = *(uint64_u *)&local_2a1[81];
            if (v43 != 0) {
                ((fn_t)v43)(*(uint64_u *)&local_428[40]);
            }
        continue_b62:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_248)));
        }
        v44 = *(uint64_u *)&local_e9[81];
        if (v44 != 0) {
            ((fn_t)v44)((uint64_t)local_e9 & 0xfffffffffffffff0);
        }
        v45 = *(uint64_u *)&local_229[81];
        if (v45 != 0) {
            ((fn_t)v45)((uint64_t)local_229 & 0xfffffffffffffff0);
        }
        v46 = *(uint64_u *)&local_189[81];
        if (v46 != 0) {
            ((fn_t)v46)((uint64_t)local_189 & 0xfffffffffffffff0);
        }
    }
    return v1;
}

void sub_143327d30(void *a1, void *a2, void *a3)
{
    struct s_143327d30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee1e0 *)((struct class_1463ee1e0 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee1e0 *class_1463ee1e0::ctor(uint32_t a2, uint64_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ee1e0_vtbl *)((void *)&g_1463ee1e0));
    this->f0x10_32 = a2;
    this->f0x18_64 = a3;
    this->f0x20_32 = a4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee1e0__vf0(void)
{
    return *(uint32_u *)&g_1485691c4;
}

void sub_143327e30(void *a1, void *a2)
{
    struct s_143327e30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ebe40 *)((struct class_1463ebe40 *)v10))->ctor(*(uint32_u *)a1, *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ebe40 *class_1463ebe40::ctor(uint32_t a2, uint64_t a3)
{
    this->vt = ((struct class_1463ebe40_vtbl *)((void *)&g_1463ebe40));
    this->f0x10_32 = a2;
    this->f0x18_64 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ebe40__vf0(void)
{
    return *(uint32_u *)&g_148569774;
}

void sub_143327f30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_28[4];
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a1;
    local_20 = a3;
    local_24 = a2;
    sub_143328150(local_28, &local_1c);
    sub_143328290(local_28, &local_24, &local_20);
    return;
}

void sub_143327f80(uint32_t a1, uint64_t a2)
{
    struct s_143327f80_34 *v1;
    uint32_t v2, v4, v8;
    uint64_t v3, v7, v9, v10, v11;
    struct s_143327f80_36 *v5;
    void *v6;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc[12];
    uint8_t local_1d0[16];
    uint8_t local_1b1[89];
    uint8_t local_148[31];
    uint8_t local_129[89];
    uint8_t local_c0[31];
    uint8_t local_a1[89];

    local_1e0 = a1;
    *(uint32_u *)local_1dc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_1dc[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_1dc[4] = 0xffffffff;
    }
    *(uint32_u *)&local_1dc[8] = 0xffffffff;
    sub_142ee3560(((struct s_142ee3560_0 *)(local_148)), a2, ((struct s_140005a50_0 *)(local_1dc)));
    sub_142ee3690(((struct s_142ee3690_0 *)(local_148)), ((struct s_142ee3560_0 *)(local_1d0)));
    sub_142ee37d0(((struct s_142ee37d0_0 *)(local_148)), ((struct s_142ee3560_0 *)(local_c0)));
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if ((uint8_t)sub_142ee38c0(*(uint32_u *)local_1d0, ((void *)(*(uint64_u *)&local_1d0[8])), ((struct s_1400262f0_0 *)(local_c0))) == 0) break;
        v5 = (struct s_143327f80_36 *)sub_142ee3870(*(uint32_u *)local_1d0, ((struct s_14003eee0_32 *)(*(uint64_u *)(*(uint64_u *)&local_1d0[8] + 1296))));
        if (v5 == NULL) goto continue_b11;
        v6 = (void *)v5->f0x38_64;
        if (*(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8) != a1) goto continue_b11;
        if (v5->f0x80_8 != 1) {
            v7 = sub_142ee3530(((struct s_14001a900_33 *)(v5)));
            v8 = v3 + 1;
            v3 = (uint8_t)v7 != 0 ? (uint32_t)v3 : v8;
            v4 = (uint8_t)v7 == 0 ? v8 : v4;
        } else {
            v2 = v2 + 1;
        }
    continue_b11:
        sub_142ee38d0(((struct s_142ee3560_0 *)(local_1d0)));
    }
    v9 = *(uint64_u *)&local_a1[81];
    local_1e4 = v4;
    local_1e8 = v2;
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_1b1[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_1b1 & 0xfffffffffffffff0);
    }
    v11 = *(uint64_u *)&local_129[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_129 & 0xfffffffffffffff0);
    }
    sub_143328150(local_148, &local_1e0);
    sub_143328190(local_148, &local_1e8, &local_1e4);
    return;
}

void sub_143328150(void *a1, void *a2)
{
    struct s_143328150_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143328150_32 *)sub_140203e00();
    v2 = ((uint64_t)(sub_1433264f0(((void *)(v1->f0x340_64)), v1->f0x348_32, *(uint32_u *)a2)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2;
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_143328190(void *a1, void *a2, void *a3)
{
    struct s_143328190_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee240 *)((struct class_1463ee240 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ee240 *class_1463ee240::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ee240_vtbl *)((void *)&g_1463ee240));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee240__vf0(void)
{
    return *(uint32_u *)&g_1485691fc;
}

void sub_143328290(void *a1, void *a2, void *a3)
{
    struct s_143328290_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ef4a0 *)((struct class_1463ef4a0 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ef4a0 *class_1463ef4a0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    this->vt = ((struct class_1463ef4a0_vtbl *)((void *)&g_1463ef4a0));
    this->f0x10_32 = a3;
    this->f0x14_32 = a2;
    this->f0x18_32 = a4;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef4a0__vf0(void)
{
    return *(uint32_u *)&g_14856b454;
}

void sub_143328390(void *a1, struct s_143326d90_2 *a2, struct s_143326d90_0 *a3)
{
    sub_143326d90(a3, ((struct s_143326d90_1 *)(*(uint64_u *)a1)), a2, 1); return;
}

void sub_1433283b0(uint64_t a1, uint32_t a2)
{
    uint32_t local_c;
    uint64_t local_8;

    local_c = a2;
    local_8 = a1;
    sub_1433283e0(&local_8, &local_c);
    return;
}

void sub_1433283e0(void *a1, void *a2)
{
    struct s_1433283e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463edee0 *)((struct class_1463edee0 *)v10))->ctor(*(uint64_u *)a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463edee0 *class_1463edee0::ctor(uint64_t a2, uint32_t a3)
{
    this->vt = ((struct class_1463edee0_vtbl *)((void *)&g_1463edee0));
    this->f0x10_64 = a2;
    this->f0x18_32 = a3;
    this->f0x8_8 = 1;
    return this;
}
