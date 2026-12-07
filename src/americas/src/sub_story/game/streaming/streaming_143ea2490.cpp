#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef630.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c5de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_141477560.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0330.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee76b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7840.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_14580ffc0.h"
#include "americas/src/sub_story/game/physics/physics_145eff280.h"

void sub_143ea2490(struct s_143ea2490_0 *a1, struct s_143ea2490_1 *a2)
{
    void *v1, *v12, *v15, *v16, *v20, *v21, *v29, *v35, *v36;
    uint32_t v2, v4, v6, v13, v17, v23, v24, v27, v28, v37;
    uint64_t v3, v7, v8, v9, v10, v14, v18, v19, v22, v25, v26, v30, v33, v34, v38;
    struct s_143ea2490_32 *v5;
    struct s_143ea2490_33 *v11;
    struct s_142ee76b0_0 *v31;
    struct s_142ee76b0_1 *v32;
    struct s_142ed43a0_1 *v39;
    struct s_142ed43a0_0 *v40;
    uint64_t local_e8;
    uint8_t local_e0[12];
    uint8_t local_d0[16];
    uint8_t local_c0[20];
    uint8_t local_a8[36];
    uint8_t local_80[33];

    VCALL(a2, 1)(a2);
    sub_143ea2930(((struct s_143ea2930_0 *)(a1)), a2);
    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = (void *)a2->f0x1c0_64;
    v2 = a2->f0x1bc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a2->f0x1c0_64;
    }
    a2->f0x1bc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x1c0_64 = 0;
    a2->f0x1b8_32 = 0;
    *(ptr_u *)local_e0 = (void *)&g_14655d108;
    *(uint128_u *)local_d0 = 0;
    *(uint32_u *)&local_e0[8] = a1->f0x48_32;
    v4 = *(uint32_u *)(a1->f0x40_64 + 8);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        sub_142ee7840(((struct s_142ee7840_0 *)(local_d0)), v4);
        v5 = (struct s_143ea2490_32 *)a1->f0x40_64;
        if (v5->f0x8_32 != 0) {
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)((void *)v5)) + v5->f0x10_32 * v6 + 40);
                v8 = *(uint64_u *)&g_14abce178;
                local_e8 = v7;
                if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
                    v9 = *(uint64_u *)&g_14abce1e8;
                    v10 = (uint64_t)&local_e8 - v9;
                    if (((v10 > 0xffffff) | ((uint64_t)&local_e8 < v9)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                        v7 = local_e8;
                    }
                }
                if (v7 == 0) goto continue_b29;
                v11 = ((struct s_140001830_35 *)(*(ptr_u *)v7));
                if (v11 == NULL || v11->f0x10_64 != 0x6c8cea5d167f1958) goto continue_b29;
                *(uint64_u *)local_c0 = 0xa121210000000000;
                *(uint64_u *)&local_c0[8] = 0;
                *(uint32_u *)&local_c0[16] = 0;
                ((struct class_14655d110 *)((struct class_14655d110 *)local_a8))->ctor_3(0, 0);
                v12 = (void *)local_e8;
                *(uint32_u *)&local_a8[32] = 0;
                *(uint8_t *)&local_80[32] = 0;
                *(v256_u *)local_80 = v256(0, 0, 0, 0);
                sub_143ea2cc0(((struct s_143ea2cc0_0 *)(((char *)(v12)) + 8)), ((struct s_142ee03e0_0 *)(local_c0)));
                v13 = *(uint32_u *)&local_d0[4];
                if (v13 != *(uint32_u *)local_d0) {
                    v14 = v13;
                } else {
                    sub_142ee7840(((struct s_142ee7840_0 *)(local_d0)), (v13 < 2 ? 1 : v13 >> 1) + v13);
                    v14 = *(uint32_u *)&local_d0[4];
                }
                v15 = *(ptr_u *)&local_d0[8];
                *(uint32_u *)&local_d0[4] = v14 + 1;
                if (v15 != NULL) {
                    sub_142ed43a0(((struct s_142ed43a0_0 *)(((char *)(v15)) + (uint64_t)(uint32_t)v14 * 104)), ((struct s_142ed43a0_0 *)(local_c0)));
                }
                v16 = *(ptr_u *)&local_80[24];
                v17 = *(uint32_u *)&local_80[20];
                if (__builtin_expect(!!(v17 != 0), 1)) {
                    v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
                    v19 = 0;
                    do {
                        v20 = ((char *)(v16)) + v19;
                        *(uint32_u *)(((char *)(v20)) + 12) = 0;
                        v21 = ((char *)(v20)) + 16;
                        v22 = *(uint64_u *)v21;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        *(uint32_u *)(((char *)(v20)) + 8) = 0;
                        *(uint64_u *)v21 = 0;
                        v19 = v19 + 24;
                    } while (v18 != v19);
                    v16 = *(ptr_u *)&local_80[24];
                }
                *(uint32_u *)&local_80[20] = 0;
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
                *(uint32_u *)&local_80[16] = 0;
                *(uint64_u *)&local_80[24] = 0;
                sub_142ed4670(((struct s_142ed4670_0 *)(local_80)));
                ((struct class_14655d110 *)((struct class_14655d110 *)local_a8))->dtor();
            continue_b29:
                v5 = (struct s_143ea2490_32 *)a1->f0x40_64;
                v23 = v6 + 1;
                v6 = v23;
            } while (v6 < v5->f0x8_32);
        }
    }
    v24 = a2->f0x1bc_32;
    if (v24 != a2->f0x1b8_32) {
        v25 = v24;
        v26 = a2->f0x1c0_64;
    } else {
        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        v26 = sub_144d9c140(8, (uint64_t)v27 << 5);
        v28 = a2->f0x1bc_32;
        if (v28 != 0) {
            v29 = (void *)a2->f0x1c0_64;
            v30 = (uint64_t)v28 << 5;
            v31 = (struct s_142ee76b0_0 *)(v26 + 16);
            v32 = ((struct s_142ee76b0_1 *)(((char *)(v29)) + 16));
            v33 = v30;
            do {
                if ((uint64_t)v31 != 16) {
                    *(uint32_u *)(((char *)((void *)v31)) - 8) = *(uint32_u *)(((char *)((void *)v32)) - 8);
                    *(ptr_u *)(((char *)((void *)v31)) - 16) = (void *)&g_14655d108;
                    *(uint128_u *)v31 = 0;
                    sub_142ee76b0(v31, v32);
                }
                v31 = ((struct s_142ee76b0_0 *)(((char *)((void *)v31)) + 32));
                v32 = ((struct s_142ee76b0_1 *)(((char *)((void *)v32)) + 32));
                v33 = v33 - 32;
            } while (v33 != 0);
            do {
                VCALL(v29, 0)(v29, 0);
                v29 = ((char *)(v29)) + 32;
                v30 = v30 - 32;
            } while (v30 != 0);
        }
        v34 = a2->f0x1c0_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        a2->f0x1c0_64 = v26;
        a2->f0x1b8_32 = v27;
        v25 = a2->f0x1bc_32;
    }
    a2->f0x1bc_32 = v25 + 1;
    if (v26 != 0) {
        v35 = (void *)(v26 + ((uint64_t)(uint32_t)v25 << 5));
        *(uint32_u *)(((char *)(v35)) + 8) = *(uint32_u *)&local_e0[8];
        *(ptr_u *)v35 = (void *)&g_14655d108;
        v36 = ((char *)(v35)) + 16;
        *(uint128_u *)v36 = 0;
        v37 = *(uint32_u *)&local_d0[4];
        if (v37 != 0) {
            v38 = (uint64_t)v37 * 104;
            v39 = ((struct s_142ed43a0_0 *)(*(ptr_u *)&local_d0[8]));
            v40 = (struct s_142ed43a0_0 *)sub_144d9c140(8, v38);
            *(ptr_u *)(((char *)(v35)) + 24) = v40;
            if (v40 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v36 = v37;
            do {
                if (v40 != NULL) {
                    sub_142ed43a0(v40, v39);
                }
                v40 = ((struct s_142ed43a0_0 *)(((char *)((void *)v40)) + 104));
                v39 = ((struct s_142ed43a0_0 *)(((char *)((void *)v39)) + 104));
                v38 = v38 - 104;
            } while (v38 != 0);
            *(uint32_u *)(((char *)(v35)) + 20) = v37;
        }
    }
    *(ptr_u *)local_e0 = (void *)&g_14655d108;
    sub_142ed4580(((struct class_14655d108 *)(local_e0)));
    sub_142ed4670(((struct s_142ed4670_0 *)(local_d0)));
    return;
}

void sub_143ea2930(struct s_143ea2930_0 *a1, struct s_143ea2930_1 *a2)
{
    uint32_t v1, v2, v5, v6, v20, v22, v27, v29, v31;
    uint64_t v3, v4, v8, v11, v12, v19, v25, v30;
    void *v7, *v13, *v14, *v21, *v23, *v33;
    struct s_142ee76b0_0 *v9;
    struct s_142ee76b0_1 *v10;
    struct s_143ea2930_32 *v15;
    struct s_143ea2930_33 *v16;
    struct s_143ea2930_34 *v17;
    struct s_143ea3890_0 *v18;
    struct s_143ea2930_36 *v24;
    int64_t v26;
    struct s_143ea2930_37 *v28;
    struct s_143ea2930_39 *v32;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];
    uint8_t local_68[16];

    VCALL(a2, 1)(a2);
    v1 = a1->f0x0_32;
    local_a0 = (uint64_t)a2;
    a2->f0x10_32 = v1;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    a2->f0x18_32 = a1->f0xc_32;
    a2->f0x20_64 = (int32_t)a1->f0x10_32;
    a2->f0x1c_32 = a1->f0x14_32;
    a2->f0x1c8_32 = a1->f0x4_32;
    a2->f0x28_32 = a1->f0x18_32;
    *(uint32_u *)&local_90[8] = 0;
    *(ptr_u *)local_90 = (void *)&g_14655d108;
    *(uint128_u *)&local_90[16] = 0;
    v2 = a2->f0x1bc_32;
    if (v2 != a2->f0x1b8_32) {
        v3 = v2;
        v4 = a2->f0x1c0_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = sub_144d9c140(8, (uint64_t)v5 << 5);
        v6 = a2->f0x1bc_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x1c0_64;
            local_98 = v4;
            v8 = (uint64_t)v6 << 5;
            v9 = (struct s_142ee76b0_0 *)(v4 + 16);
            v10 = ((struct s_142ee76b0_1 *)(((char *)(v7)) + 16));
            v11 = v8;
            do {
                if ((uint64_t)v9 != 16) {
                    *(uint32_u *)(((char *)((void *)v9)) - 8) = *(uint32_u *)(((char *)((void *)v10)) - 8);
                    *(ptr_u *)(((char *)((void *)v9)) - 16) = (void *)&g_14655d108;
                    *(uint128_u *)v9 = 0;
                    sub_142ee76b0(v9, v10);
                }
                v9 = ((struct s_142ee76b0_0 *)(((char *)((void *)v9)) + 32));
                v10 = ((struct s_142ee76b0_1 *)(((char *)((void *)v10)) + 32));
                v11 = v11 - 32;
            } while (v11 != 0);
            a2 = (struct s_143ea2930_1 *)local_a0;
            v4 = local_98;
            do {
                VCALL(v7, 0)(v7, 0);
                v7 = ((char *)(v7)) + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        v12 = a2->f0x1c0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x1c0_64 = v4;
        a2->f0x1b8_32 = v5;
        v3 = a2->f0x1bc_32;
    }
    a2->f0x1bc_32 = v3 + 1;
    if (v4 != 0) {
        v13 = (void *)(v4 + ((uint64_t)(uint32_t)v3 << 5));
        v14 = ((char *)(v13)) + 16;
        *(uint32_u *)(((char *)(v13)) + 8) = 0;
        *(ptr_u *)v13 = (void *)&g_14655d108;
        *(uint128_u *)v14 = 0;
        sub_142ee76b0(((struct s_142ee76b0_0 *)(v14)), ((struct s_142ee76b0_1 *)(&local_90[16])));
    }
    *(ptr_u *)local_90 = (void *)&g_14655d108;
    sub_142ed4580(((struct class_14655d108 *)(local_90)));
    sub_142ed4670(((struct s_142ed4670_0 *)(&local_90[16])));
    a2->f0x1cc_8 = sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb9aa8)), a1->f0xc_32) != 0;
    v15 = (struct s_143ea2930_32 *)a1->f0x20_64;
    if (v15 == NULL || v15->f0x8_32 == 0) {
        v16 = (struct s_143ea2930_33 *)a1->f0x28_64;
        if (v16 != NULL && v16->f0x8_32 != 0) {
            sub_143ea3740(v16, ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 288)));
        }
    } else {
        sub_143ea34a0(v15, ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 48)));
    }
    v17 = (struct s_143ea2930_34 *)a1->f0x30_64;
    if (v17 != NULL) {
        v18 = (struct s_143ea3890_0 *)sub_143339860(a1->f0xc_32, *(uint32_u *)(local_a0 + 28));
        if (v17->f0x8_32 != 0) {
            v19 = local_a0;
            *(ptr_u *)&local_90[32] = v18;
            local_98 = v19 + 416;
            v20 = 0;
            do {
                v21 = ((char *)((void *)v17)) + v17->f0x10_32 * v20;
                v22 = *(uint32_u *)(((char *)(v21)) + 40);
                *(uint32_u *)local_90 = v22;
                *(uint128_u *)&local_90[8] = 0;
                v23 = ((char *)(v21)) + 48;
                v24 = ((struct s_140014c20_0 *)(*(ptr_u *)v23));
                if (v24 == NULL) {
                    v25 = v22;
                    v26 = 0;
                } else if (v24->f0x8_32 == 0) {
                    v25 = v22;
                    v26 = 0;
                } else {
                    v27 = 0;
                    do {
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
                        v28 = ((struct s_140003340_34 *)(*(ptr_u *)v23));
                        sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v28)) + v28->f0x10_32 * v27 + 40)), ((struct s_1405f0ff0_0 *)(local_68)));
                        sub_142ed3a30(((struct s_14076b190_32 *)(local_90)), local_68);
                        v29 = v27 + 1;
                        v27 = v29;
                    } while (v27 < *(uint32_u *)(*(uint64_u *)v23 + 8));
                    v18 = ((struct s_140073030_34 *)(*(ptr_u *)&local_90[32]));
                    v25 = *(uint32_u *)local_90;
                    v26 = *(uint32_u *)&local_90[12];
                }
                if ((uint8_t)sub_143ea3890(v18, v25, v26) != 0) {
                    sub_142ed3bb0(((struct s_142ed3bb0_0 *)(local_98)), ((struct s_1401808c0_33 *)(local_90)));
                }
                v30 = *(uint64_u *)&local_90[16];
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                v17 = (struct s_143ea2930_34 *)a1->f0x30_64;
                v31 = v20 + 1;
                v20 = v31;
            } while (v20 < v17->f0x8_32);
        }
    }
    v32 = (struct s_143ea2930_39 *)a1->f0x38_64;
    if (v32 == NULL || v32->f0x8_32 == 0) {
        v33 = (void *)(local_a0 + 400);
        ((struct class_14655d110 *)((struct class_14655d110 *)local_90))->ctor_3(0, 0);
        sub_143ea3bf0(((struct s_143ea38e0_1 *)(v33)), ((struct s_1410c5de0_1 *)(local_90)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_90))->dtor();
    } else {
        sub_143ea38e0(v32, ((struct s_143ea38e0_1 *)(local_a0 + 400)));
    }
    return;
}

void sub_143ea2cc0(struct s_143ea2cc0_0 *a1, struct s_143ea2cc0_1 *a2)
{
    uint32_t v1, v3, v7, v9, v11, v14, v21, v25, v31;
    struct s_143ea2cc0_32 *v2;
    void *v4, *v5, *v23, *v24, *v28, *v29;
    struct s_143ea2cc0_33 *v6;
    struct s_143ea2cc0_34 *v8;
    uint64_t v10, v15, v16, v17, v18, v20, v22, v26, v27, v30;
    struct s_143ea2cc0_36 *v12;
    struct s_143ea2cc0_37 *v13;
    struct s_143ea2cc0_38 *v19;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c0[24];
    uint8_t local_a8[36];
    uint8_t local_80[33];

    sub_142ee03e0(a2);
    sub_143ea3030(((struct s_143ea3030_0 *)(a1)), ((struct s_1409ef420_0 *)(a2)));
    v1 = a1->f0x18_32;
    local_d8 = (uint64_t)a2;
    a2->f0x38_32 = v1;
    v2 = (struct s_143ea2cc0_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 != 0) {
            local_e0 = local_d8 + 80;
            v3 = 0;
            do {
                v4 = ((char *)((void *)v2)) + v2->f0x10_32 * v3;
                *(uint32_u *)local_c0 = *(uint32_u *)(((char *)(v4)) + 40);
                *(uint128_u *)&local_c0[8] = 0;
                v5 = ((char *)(v4)) + 48;
                v6 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                if (v6 == NULL || v6->f0x8_32 == 0) {
                    sub_142ed3bb0(((struct s_142ed3bb0_0 *)(local_e0)), ((struct s_1401808c0_33 *)(local_c0)));
                } else {
                    v7 = 0;
                    do {
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_d0)), 0);
                        v8 = ((struct s_140003340_34 *)(*(ptr_u *)v5));
                        sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v8)) + v8->f0x10_32 * v7 + 40)), ((struct s_1405f0ff0_0 *)(&local_d0)));
                        sub_142ed3a30(((struct s_14076b190_32 *)(local_c0)), &local_d0);
                        v9 = v7 + 1;
                        v7 = v9;
                    } while (v7 < *(uint32_u *)(*(uint64_u *)v5 + 8));
                    v10 = *(uint64_u *)&local_c0[16];
                    sub_142ed3bb0(((struct s_142ed3bb0_0 *)(local_e0)), ((struct s_1401808c0_33 *)(local_c0)));
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                v2 = (struct s_143ea2cc0_32 *)a1->f0x20_64;
                v11 = v3 + 1;
                v3 = v11;
            } while (v3 < v2->f0x8_32);
        }
    }
    v12 = (struct s_143ea2cc0_36 *)a1->f0x28_64;
    v13 = (struct s_143ea2cc0_37 *)local_d8;
    if (v12 == NULL) {
        return;
    }
    if (v12->f0x8_32 == 0) {
        return;
    }
    local_e0 = (uint64_t)&v13->f0x40_32;
    v14 = 0;
    do {
        v15 = *(uint64_u *)(((char *)((void *)v12)) + v12->f0x10_32 * v14 + 40);
        v16 = *(uint64_u *)&g_14abce178;
        local_d0 = v15;
        if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
            v17 = *(uint64_u *)&g_14abce1e8;
            v18 = (uint64_t)&local_d0 - v17;
            if (((v18 > 0xffffff) | ((uint64_t)&local_d0 < v17)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                v15 = local_d0;
            }
        }
        if (v15 == 0) goto continue_b33;
        v19 = ((struct s_140001830_35 *)(*(ptr_u *)v15));
        if (v19 == NULL || v19->f0x10_64 != 0x6c8cea5d167f1958) goto continue_b33;
        *(uint64_u *)local_c0 = 0xa121210000000000;
        *(uint64_u *)&local_c0[8] = 0;
        *(uint32_u *)&local_c0[16] = 0;
        ((struct class_14655d110 *)((struct class_14655d110 *)local_a8))->ctor_3(0, 0);
        v20 = local_d0;
        *(uint32_u *)&local_a8[32] = 0;
        *(uint8_t *)&local_80[32] = 0;
        *(v256_u *)local_80 = v256(0, 0, 0, 0);
        sub_143ea2cc0(((struct s_143ea2cc0_0 *)(v20 + 8)), ((struct s_142ee03e0_0 *)(local_c0)));
        v21 = v13->f0x44_32;
        if (__builtin_expect(!!(v21 != v13->f0x40_32), 0)) {
            v22 = v21;
        } else {
            sub_142ee7840(((struct s_142ee7840_0 *)(local_e0)), (v21 < 2 ? 1 : v21 >> 1) + v21);
            v22 = v13->f0x44_32;
        }
        v23 = (void *)v13->f0x48_64;
        v13->f0x44_32 = v22 + 1;
        if (__builtin_expect(!!(v23 != NULL), 1)) {
            sub_142ed43a0(((struct s_142ed43a0_0 *)(((char *)(v23)) + (uint64_t)(uint32_t)v22 * 104)), ((struct s_142ed43a0_0 *)(local_c0)));
        }
        v24 = *(ptr_u *)&local_80[24];
        v25 = *(uint32_u *)&local_80[20];
        if (v25 != 0) {
            v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
            v27 = 0;
            do {
                v28 = ((char *)(v24)) + v27;
                *(uint32_u *)(((char *)(v28)) + 12) = 0;
                v29 = ((char *)(v28)) + 16;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v28)) + 8) = 0;
                *(uint64_u *)v29 = 0;
                v27 = v27 + 24;
            } while (v26 != v27);
            v24 = *(ptr_u *)&local_80[24];
            v13 = (struct s_143ea2cc0_37 *)local_d8;
        }
        *(uint32_u *)&local_80[20] = 0;
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        *(uint32_u *)&local_80[16] = 0;
        *(uint64_u *)&local_80[24] = 0;
        sub_142ed4670(((struct s_142ed4670_0 *)(local_80)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_a8))->dtor();
    continue_b33:
        v12 = (struct s_143ea2cc0_36 *)a1->f0x28_64;
        v31 = v14 + 1;
        v14 = v31;
    } while (v14 < v12->f0x8_32);
    return;
}

void sub_143ea3030(struct s_143ea3030_0 *a1, struct s_143ea3030_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x8_64 = (int32_t)a1->f0x4_32;
    a2->f0x10_32 = a1->f0x8_32;
    sub_141477560(a2);
    a2->f0x28_8 = a1->f0xc_8;
    v1 = a1->f0x10_64;
    if (v1 == 0 || *(uint64_u *)v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = ((char *)((void *)a2)) + 24;
    if ((uint8_t)sub_143ea3220(((struct class_14655d110 *)(v5)), &local_18) != 0) {
        return;
    }
    v6 = a1->f0x10_64;
    v7 = *(uint64_u *)&g_14abce178;
    local_20 = v6;
    if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_20 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_20 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ea32c0(((struct class_14655d110 *)(v5)), &local_20) != 0) {
        return;
    }
    v10 = a1->f0x10_64;
    v11 = *(uint64_u *)&g_14abce178;
    local_28 = v10;
    if (((v11 + 0x1fffff >= v10) & (v11 <= v10)) == 1) {
        v12 = *(uint64_u *)&g_14abce1e8;
        v13 = (uint64_t)&local_28 - v12;
        if (((v13 > 0xffffff) | ((uint64_t)&local_28 < v12)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ea3340(((struct class_14655d110 *)(v5)), &local_28) != 0) {
        return;
    }
    v14 = a1->f0x10_64;
    v15 = *(uint64_u *)&g_14abce178;
    local_30 = v14;
    if (((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)&local_30 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)&local_30 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
        }
    }
    sub_143ea3400(((struct class_14655d110 *)(v5)), &local_30);
    return;
}

int8_t sub_143ea3220(struct s_143ea3220_0 *a1, void *a2)
{
    struct class_14655d070 *v1, *v2;
    struct s_143ea3220_34 *v3;
    void *v4;

    if (*(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16) != 0x707879c1c878e24f) {
        return 0;
    }
    v1 = (struct class_14655d070 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct class_14655d070 *)sub_144f97130(72);
        if (v2 != NULL) {
            v2->vt = ((struct class_14655d070_vtbl *)((void *)&g_14655d070));
            sub_1408fa010(v2, ((void *)("UNNAMED_CHARACTER")));
        }
        a1->f0x18_64 = (uint64_t)v2;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))v1->vt->vf2)(v1)   != 0x4f31c2d3) {
            return 0;
        }
        v2 = (struct class_14655d070 *)a1->f0x18_64;
    }
    v3 = ((struct s_140450a80_32 *)(*(ptr_u *)(*(uint64_u *)a2 + 8)));
    if (__builtin_expect(!!((v3->f0x14_8 & 4) != 0), 0)) {
        v4 = (void *)v3->f0x28_64;
    } else {
        v4 = ((char *)((void *)v3)) + 40;
    }
    sub_1408fa010(v2, v4);
    return 1;
}

int8_t sub_143ea32c0(struct s_143ea32c0_0 *a1, void *a2)
{
    struct s_143ea32c0_32 *v1;
    struct class_146396800 *v2, *v3;
    uint64_t v4;

    v1 = ((struct s_143ea32c0_32 *)(*(ptr_u *)a2));
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0x352d510bccdee26d) {
        return 0;
    }
    v2 = (struct class_146396800 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct class_146396800 *)sub_144f97130(16);
        if (v3 != NULL) {
            ((struct class_146396800 *)(v3))->ctor();
        }
        a1->f0x18_64 = (uint64_t)v3;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))v2->vt->vf2)(v2)   != 0xc2286f01) {
            return 0;
        }
        v1 = ((struct s_143ea32c0_32 *)(*(ptr_u *)a2));
        v3 = (struct class_146396800 *)a1->f0x18_64;
    }
    v4 = v1->f0x8_64;
    v3->f0x8_64 = v4;
    return 1;
}

int8_t sub_143ea3340(struct s_143ea3340_0 *a1, void *a2)
{
    struct class_146396a20 *v1, *v2;
    struct s_143ea3340_32 *v3;
    uint64_t v4;
    uint8_t v5, v6;

    if (*(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16) != 0xc71d41d80ab4970c) {
        return 0;
    }
    v1 = (struct class_146396a20 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct class_146396a20 *)sub_144f97130(32);
        if (v2 != NULL) {
            ((struct class_146396a20 *)(v2))->ctor();
        }
        a1->f0x18_64 = (uint64_t)v2;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))v1->vt->vf2)(v1)   != 0xe68a4a98) {
            return 0;
        }
        v2 = (struct class_146396a20 *)a1->f0x18_64;
    }
    v3 = ((struct s_143ea3340_32 *)(*(ptr_u *)a2));
    v2->f0x1c_8 = f32_to_i32_trunc(v3->f0x1c_f32 * 255.0f);
    v4 = v3->f0x8_64;
    v5 = (v2->f0x1d_8 & 0xfe) | v3->f0x24_8;
    v2->f0x1d_8 = v5;
    v6 = (v3->f0x25_8 << 1) | (v5 & 0xfd);
    v2->f0x1d_8 = v6;
    *(uint64_u *)(((char *)((void *)v2)) + 8) = v4;
    *(uint64_u *)(((char *)((void *)v2)) + 16) = v3->f0x10_64;
    v2->f0x1d_8 = (v6 & 0xfb) | (v3->f0x26_8 << 2);
    return 1;
}

__regs_t sub_143ea3400(struct s_143ea3400_0 *a1, void *a2)
{
    uint128_t xmm0;
    void *v1;
    struct s_143ea3400_32 *v2;
    struct class_14655d0b0 *v3, *v4;

    v1 = *(ptr_u *)a2;
    v2 = ((struct s_140001830_35 *)(*(ptr_u *)v1));
    if (v2->f0x10_64 != 0x97d4e296cbede33a) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct class_14655d0b0 *)a1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct class_14655d0b0 *)sub_144f97130(64);
        if (v4 != NULL) {
            *(uint128_t *)(((char *)((void *)v4)) + 48) = 0;
            v4->vt = ((struct class_14655d0b0_vtbl *)((void *)&g_14655d0b0));
            *(v256_u *)(((char *)((void *)v4)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 25) = v256(0, 0, 0, 0);
        }
        a1->f0x18_64 = (uint64_t)v4;
    } else {
        v2 = (struct s_143ea3400_32 *)v3->vt->vf2(v3,   &xmm0);
        if ((uint32_t)(uint64_t)v2 != 0xdd245b9c) {
            return __regs(  (uint64_t)v2,   xmm0);
        }
        v1 = *(ptr_u *)a2;
        v4 = (struct class_14655d0b0 *)a1->f0x18_64;
    }
    return __tailcall(sub_145810040(((struct s_145810040_0 *)(((char *)(v1)) + 8)), v4));
}

void sub_143ea34a0(struct s_143ea34a0_0 *a1, struct s_143ea34a0_1 *a2)
{
    void *v1, *v3, *v7, *v10, *v12, *v13, *v15, *v16, *v17, *v19, *v21, *v24, *v25, *v26;
    uint32_t v2, v5, v8, v9, v18, v20, v22, v27, v29;
    struct s_143ea34a0_32 *v4;
    uint64_t v6, v11, v14, v23, v28;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    local_80 = (uint64_t)a2;
    local_88 = (uint64_t)a1;
    local_90 = (uint64_t)v1;
    v2 = 0;
    do {
        *(ptr_u *)local_78 = (void *)&g_14671a208;
        *(ptr_u *)&local_68[8] = local_58;
        *(uint64_u *)local_68 = 1;
        v3 = ((char *)((void *)a1)) + a1->f0x10_32 * v2;
        *(uint32_u *)&local_78[8] = *(uint32_u *)(((char *)(v3)) + 40);
        v4 = ((struct s_14020a340_34 *)(*(ptr_u *)(((char *)(v3)) + 48)));
        if (__builtin_expect(!!(v4 != NULL && v4->f0x8_32 != 0), 1)) {
            sub_143ea3cf0(v4, ((struct s_140003fc0_0 *)(local_68)));
        }
        v5 = a2->f0x4_32;
        if (v5 != a2->f0x0_32) {
            v6 = v5;
            v7 = (void *)a2->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            if (v8 < 5) {
                v9 = v5;
                v7 = v1;
            } else {
                v7 = (void *)sub_144d9c140(8, (uint64_t)v8 * 56);
                v9 = a2->f0x4_32;
            }
            local_94 = v8;
            v10 = (void *)a2->f0x8_64;
            if (v9 != 0) {
                v11 = (uint64_t)v9 * 56;
                v12 = ((char *)(v7)) + 32;
                v13 = ((char *)(v10)) + 32;
                v14 = v11;
                do {
                    if ((uint64_t)v12 == 32) goto continue_b17;
                    *(uint32_u *)(((char *)(v12)) - 24) = *(uint32_u *)(((char *)(v13)) - 24);
                    *(ptr_u *)(((char *)(v12)) - 32) = (void *)&g_14671a208;
                    v15 = ((char *)(v12)) - 8;
                    *(ptr_u *)v15 = v12;
                    v16 = ((char *)(v12)) - 16;
                    *(uint64_u *)v16 = 1;
                    v17 = ((char *)(v13)) - 16;
                    v18 = *(uint32_u *)v17;
                    v19 = ((char *)(v13)) - 12;
                    v20 = *(uint32_u *)v19;
                    if (__builtin_expect(!!(v20 == 0 || v18 > 1), 0)) {
                        *(uint32_u *)v16 = v18;
                        *(uint32_u *)(((char *)(v12)) - 12) = v20;
                        *(uint32_u *)v19 = 0;
                    } else {
                        if (__builtin_expect(!!(v20 > 1), 0)) {
                            v21 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4));
                            if (v21 == NULL) {
                                v21 = v12;
                            }
                            *(ptr_u *)v15 = v21;
                            *(uint32_u *)v16 = v20;
                            v22 = *(uint32_u *)v19;
                        } else {
                            v22 = 1;
                            v21 = v12;
                        }
                        v23 = v22;
                        memcpy(v21, ((void *)(*(uint64_u *)(((char *)(v13)) - 8))), (v23 << 3) + (v23 << 4));
                        v24 = *(ptr_u *)v15;
                        *(uint64_u *)v16 = *(uint64_u *)v17;
                        *(uint64_u *)v17 = 0;
                        if (v12 != v24 && v24 != NULL) {
                            sub_144d9c130(((uint64_t)(v24)));
                        }
                    }
                    *(ptr_u *)v15 = v12;
                    v25 = ((char *)(v13)) - 8;
                    v26 = *(ptr_u *)v25;
                    if (v13 != v26) {
                        *(ptr_u *)v15 = v26;
                        *(ptr_u *)v25 = v13;
                    }
                    *(uint32_u *)v17 = 1;
                continue_b17:
                    v12 = ((char *)(v12)) + 56;
                    v13 = ((char *)(v13)) + 56;
                    v14 = v14 - 56;
                } while (v14 != 0);
                v1 = (void *)local_90;
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 56;
                    v11 = v11 - 56;
                } while (v11 != 0);
                a2 = (struct s_143ea34a0_1 *)local_80;
                v10 = (void *)a2->f0x8_64;
                a1 = (struct s_143ea34a0_0 *)local_88;
            }
            if (((v10 == NULL) | (v1 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v27 = local_94;
            a2->f0x8_64 = (uint64_t)v7;
            a2->f0x0_32 = v27;
            v6 = a2->f0x4_32;
        }
        a2->f0x4_32 = v6 + 1;
        if (v7 != NULL) {
            ((struct class_14671a208 *)((struct class_14671a208 *)((uint64_t)v7 + (uint64_t)(uint32_t)v6 * 56)))->ctor(((struct class_14671a208 *)(local_78)));
        }
        *(ptr_u *)local_78 = (void *)&g_14671a208;
        *(uint32_u *)&local_68[4] = 0;
        v28 = *(uint64_u *)&local_68[8];
        if ((uint64_t)local_58 != v28 && v28 != 0) {
            sub_144d9c130(v28);
        }
        v29 = v2 + 1;
        v2 = v29;
    } while (v2 < a1->f0x8_32);
    return;
}

void sub_143ea3740(struct s_143ea3740_0 *a1, struct s_143ea3740_1 *a2)
{
    void *v1, *v3, *v8, *v11, *v15, *v16, *v17;
    uint32_t v2, v4, v5, v6, v9, v10, v18;
    uint64_t v7, v12, v13, v14;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + a1->f0x10_32 * v2;
        v4 = *(uint32_u *)(((char *)(v3)) + 40);
        v5 = *(uint32_u *)(((char *)(v3)) + 44);
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            if (v9 < 5) {
                v10 = v6;
                v8 = v1;
            } else {
                v8 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
                v10 = a2->f0x4_32;
            }
            v11 = (void *)a2->f0x8_64;
            if (v10 != 0) {
                v12 = v10;
                v13 = (v12 << 3) + (v12 << 4);
                v14 = 0;
                do {
                    v15 = ((char *)(v8)) + v14;
                    if (v15 != NULL) {
                        v16 = ((char *)(v11)) + v14;
                        *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
                        *(ptr_u *)v15 = (void *)&g_1462feb60;
                        *(uint32_u *)(((char *)(v15)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
                    }
                    v14 = v14 + 24;
                } while (v13 != v14);
                do {
                    VCALL(v11, 0)(v11, 0);
                    v11 = ((char *)(v11)) + 24;
                    v13 = v13 - 24;
                } while (v13 != 0);
                v11 = (void *)a2->f0x8_64;
            }
            if (((v11 == NULL) | (v1 == v11)) == 0) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        if (v8 != NULL) {
            v17 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
            *(uint32_u *)(((char *)(v17)) + 8) = v4;
            *(ptr_u *)v17 = (void *)&g_1462feb60;
            *(uint32_u *)(((char *)(v17)) + 16) = v5;
        }
        v18 = v2 + 1;
        v2 = v18;
    } while (v2 < a1->f0x8_32);
    return;
}

int8_t sub_143ea3890(struct s_143ea3890_0 *a1, uint32_t a2, int32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(((a3 > 0) & (a1 != NULL)) != 1), 0)) {
        return 1;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 8) {
            return 1;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    if (*(uint32_u *)(((char *)(v2)) + 4) == 0) {
        return 0;
    }
    return 1;
}

void sub_143ea38e0(struct s_143ea38e0_0 *a1, struct s_143ea38e0_1 *a2)
{
    uint32_t v1, v20, v23, v24, v31;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v26, v29,
        v30;
    struct s_143ea38e0_32 *v22, *v25, *v27, *v28;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    if (a1->f0x8_32 == 0) {
        return;
    }
    *(ptr_u *)&local_78[16] = a2;
    *(ptr_u *)&local_78[8] = a1;
    v1 = 0;
    do {
        *(ptr_u *)local_60 = (void *)&g_14655d110;
        *(uint64_u *)&local_60[24] = 0;
        v2 = ((char *)((void *)a1)) + a1->f0x10_32 * v1;
        *(uint32_u *)&local_60[8] = *(uint32_u *)(((char *)(v2)) + 40);
        *(uint8_t *)&local_60[16] = *(uint8_t *)(((char *)(v2)) + 44);
        v3 = ((char *)(v2)) + 48;
        v4 = *(uint64_u *)v3;
        if (v4 != 0 && *(uint64_u *)v4 != 0) {
            v5 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_78 = v4;
            if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                v6 = *(uint64_u *)&g_14abce1e8;
                v7 = (uint64_t)local_78 - v6;
                if (((v7 > 0xffffff) | ((uint64_t)local_78 < v6)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                }
            }
            if ((uint8_t)sub_143ea3220(((struct class_14655d110 *)(local_60)), local_78) == 0) {
                v8 = *(uint64_u *)v3;
                v9 = *(uint64_u *)&g_14abce178;
                local_80 = v8;
                if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
                    v10 = *(uint64_u *)&g_14abce1e8;
                    v11 = (uint64_t)&local_80 - v10;
                    if (((v11 > 0xffffff) | ((uint64_t)&local_80 < v10)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                    }
                }
                if ((uint8_t)sub_143ea32c0(((struct class_14655d110 *)(local_60)), &local_80) == 0) {
                    v12 = *(uint64_u *)v3;
                    v13 = *(uint64_u *)&g_14abce178;
                    local_88 = v12;
                    if (((v13 + 0x1fffff >= v12) & (v13 <= v12)) == 1) {
                        v14 = *(uint64_u *)&g_14abce1e8;
                        v15 = (uint64_t)&local_88 - v14;
                        if (((v15 > 0xffffff) | ((uint64_t)&local_88 < v14)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
                        }
                    }
                    if ((uint8_t)sub_143ea3340(((struct class_14655d110 *)(local_60)), &local_88) == 0) {
                        v16 = *(uint64_u *)v3;
                        v17 = *(uint64_u *)&g_14abce178;
                        local_90 = v16;
                        if (((v17 + 0x1fffff >= v16) & (v17 <= v16)) == 1) {
                            v18 = *(uint64_u *)&g_14abce1e8;
                            v19 = (uint64_t)&local_90 - v18;
                            if (((v19 > 0xffffff) | ((uint64_t)&local_90 < v18)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
                            }
                        }
                        sub_143ea3400(((struct class_14655d110 *)(local_60)), &local_90);
                    }
                }
            }
        }
        v20 = a2->f0x4_32;
        if (__builtin_expect(!!(v20 != a2->f0x0_32), 0)) {
            v21 = v20;
            v22 = (struct s_143ea38e0_32 *)a2->f0x8_64;
        } else {
            v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v22 = (struct s_143ea38e0_32 *)sub_144d9c140(8, (uint64_t)v23 << 5);
            v24 = a2->f0x4_32;
            if (v24 != 0) {
                v25 = (struct s_143ea38e0_32 *)a2->f0x8_64;
                v26 = (uint64_t)v24 << 5;
                v27 = v22;
                v28 = v25;
                v29 = v26;
                do {
                    if (v27 != NULL) {
                        ((struct class_14655d110 *)((struct class_14655d110 *)v27))->ctor_2(((struct s_1410c5de0_1 *)(v28)));
                    }
                    v27 = ((struct class_14655d110 *)(((char *)((void *)v27)) + 32));
                    v28 = ((struct class_14655d110 *)(((char *)((void *)v28)) + 32));
                    v29 = v29 - 32;
                } while (v29 != 0);
                a2 = ((struct s_143ea38e0_1 *)(*(ptr_u *)&local_78[16]));
                a1 = ((struct s_14020a340_34 *)(*(ptr_u *)&local_78[8]));
                do {
                    VCALL(v25, 0)(v25, 0);
                    v25 = ((struct class_14655d110 *)(((char *)((void *)v25)) + 32));
                    v26 = v26 - 32;
                } while (v26 != 0);
            }
            v30 = a2->f0x8_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            a2->f0x8_64 = (uint64_t)v22;
            a2->f0x0_32 = v23;
            v21 = a2->f0x4_32;
        }
        a2->f0x4_32 = v21 + 1;
        if (v22 != NULL) {
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v22 + ((uint64_t)(uint32_t)v21 << 5))))->ctor(((struct s_1409ef5e0_1 *)(local_60)));
        }
        ((struct class_14655d110 *)((struct class_14655d110 *)local_60))->dtor();
        v31 = v1 + 1;
        v1 = v31;
    } while (v1 < a1->f0x8_32);
    return;
}

void sub_143ea3bf0(struct s_143ea3bf0_0 *a1, struct s_1410c5de0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct s_143ea3bf0_32 *v3, *v6, *v8, *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_143ea3bf0_32 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_143ea3bf0_32 *)sub_144d9c140(8, (uint64_t)v4 << 5);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_143ea3bf0_32 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 5;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_14655d110 *)((struct class_14655d110 *)v8))->ctor_2(((struct s_1410c5de0_1 *)(v9)));
                }
                v8 = ((struct class_14655d110 *)(((char *)((void *)v8)) + 32));
                v9 = ((struct class_14655d110 *)(((char *)((void *)v9)) + 32));
                v10 = v10 - 32;
            } while (v10 != 0);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((struct class_14655d110 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 + ((uint64_t)(uint32_t)v2 << 5))))->ctor_2(a2); return;
}

void sub_143ea3cf0(struct s_143ea3cf0_0 *a1, struct s_143ea3cf0_1 *a2)
{
    void *v1, *v2, *v5, *v8, *v12, *v14;
    uint32_t v3, v6, v9, v10, v13;
    uint64_t v4, v7, v11;
    uint8_t local_68[24];
    uint8_t local_50[16];

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 40;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = 0;
    do {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
        *(uint32_u *)&local_68[16] = 0xa1212100;
        v4 = a1->f0x10_32 * v3;
        v5 = ((char *)(v1)) + v4;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_50)), 0);
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(v5)), ((struct s_1405f0ff0_0 *)(local_68)));
        *(uint32_u *)&local_68[16] = *(uint32_u *)(((char *)((void *)a1)) + v4 + 56);
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            if (v9 < 2) {
                v10 = v6;
                v8 = v2;
            } else {
                v8 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
                v10 = a2->f0x4_32;
            }
            if (v10 != 0) {
                v11 = v10;
                memcpy(v8, ((void *)(a2->f0x8_64)), (v11 << 3) + (v11 << 4));
            }
            v12 = (void *)a2->f0x8_64;
            if (((v12 == NULL) | (v2 == v12)) == 0) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        v13 = v3 + 1;
        a2->f0x4_32 = v7 + 1;
        v14 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
        *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)&local_68[16];
        *(uint128_u *)v14 = *(uint128_u *)local_68;
        v3 = v13;
    } while (v3 < a1->f0x8_32);
    return;
}

void sub_143ea3e20(struct s_143ea3e20_0 *a1, struct s_143ea3e20_1 *a2)
{
    uint64_t v1, v4, v9, v10, v11, v19, v24, v25, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v59, v64;
    uint32_t v2, v3, v6, v7, v17, v18, v21, v22, v30, v54, v56, v61, v63, v65;
    void *v5, *v8, *v12, *v13, *v14, *v15, *v20, *v23, *v26, *v27, *v28, *v29, *v31, *v32, *v34, *v53,
        *v55, *v57;
    uint128_t v16;
    struct s_143ea3e20_32 *v51;
    struct s_143ea3890_0 *v52;
    struct s_143ea3e20_33 *v58;
    int64_t v60;
    struct s_143ea3e20_34 *v62;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[32];
    uint8_t local_90[20];
    uint8_t local_78[16];
    uint8_t local_68[16];

    VCALL(a2, 1)(a2);
    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    a2->f0x18_32 = a1->f0xc_32;
    a2->f0x20_64 = (int32_t)a1->f0x24_32;
    a2->f0x1c_32 = a1->f0x28_32;
    a2->f0x1c8_32 = a1->f0x4_32;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_78)), 0);
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 16)), ((struct s_1405f0ff0_0 *)(local_78)));
    v1 = *(uint64_u *)local_78;
    local_d8 = (uint64_t)a1;
    if (v1 == 0 || *(uint64_u *)&local_78[8] == 0) {
        v2 = a1->f0x2c_32;
        v3 = a2->f0x124_32;
        if (v3 != a2->f0x120_32) {
            v4 = v3;
            v5 = (void *)a2->f0x128_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            if (v6 < 5) {
                v7 = v3;
                v5 = ((char *)((void *)a2)) + 304;
            } else {
                v5 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
                v7 = a2->f0x124_32;
            }
            if (v7 != 0) {
                v8 = (void *)a2->f0x128_64;
                v9 = v7;
                v10 = (v9 << 3) + (v9 << 4);
                v11 = 0;
                do {
                    v12 = ((char *)(v5)) + v11;
                    if (v12 != NULL) {
                        v13 = ((char *)(v8)) + v11;
                        *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)(((char *)(v13)) + 8);
                        *(ptr_u *)v12 = (void *)&g_1462feb60;
                        *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v13)) + 16);
                    }
                    v11 = v11 + 24;
                } while (v10 != v11);
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = ((char *)(v8)) + 24;
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v14 = (void *)a2->f0x128_64;
            if (((v14 == NULL) | ((uint64_t)a2 + 304 == (uint64_t)v14)) == 0) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            a2->f0x128_64 = (uint64_t)v5;
            a2->f0x120_32 = v6;
            v4 = a2->f0x124_32;
        }
        a2->f0x124_32 = v4 + 1;
        if (v5 != NULL) {
            v15 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 24;
            *(uint32_u *)(((char *)(v15)) + 8) = 0;
            *(ptr_u *)v15 = (void *)&g_1462feb60;
            *(uint32_u *)(((char *)(v15)) + 16) = v2;
        }
    } else {
        v16 = *(uint128_u *)local_78;
        v17 = a1->f0x20_32;
        *(uint32_u *)&local_b0[8] = 0;
        *(ptr_u *)local_b0 = (void *)&g_14671a208;
        *(uint128_u *)local_90 = v16;
        *(ptr_u *)&local_b0[24] = local_90;
        *(uint64_u *)&local_b0[16] = 0x100000001;
        *(uint32_u *)&local_90[16] = v17;
        v18 = a2->f0x34_32;
        if (v18 != a2->f0x30_32) {
            v19 = v18;
            v20 = (void *)a2->f0x38_64;
        } else {
            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            if (v21 < 5) {
                v22 = v18;
                v20 = ((char *)((void *)a2)) + 64;
            } else {
                v20 = (void *)sub_144d9c140(8, (uint64_t)v21 * 56);
                v22 = a2->f0x34_32;
            }
            if (__builtin_expect(!!(v22 != 0), 1)) {
                v23 = (void *)a2->f0x38_64;
                v24 = (uint64_t)v22 * 56;
                v25 = 0;
                do {
                    v26 = ((char *)(v20)) + v25;
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        v27 = ((char *)(v23)) + v25;
                        v28 = ((char *)(v26)) + 16;
                        *(uint32_u *)(((char *)(v26)) + 8) = *(uint32_u *)(((char *)(v27)) + 8);
                        *(ptr_u *)v26 = (void *)&g_14671a208;
                        *(ptr_u *)(((char *)(v26)) + 24) = ((char *)(v26)) + 32;
                        *(uint64_u *)v28 = 1;
                        sub_1410c6260(((struct s_140253d00_0 *)(v28)), ((struct s_140058f30_0 *)(((char *)(v27)) + 16)));
                    }
                    v25 = v25 + 56;
                } while (v24 != v25);
                do {
                    VCALL(v23, 0)(v23, 0);
                    v23 = ((char *)(v23)) + 56;
                    v24 = v24 - 56;
                } while (v24 != 0);
            }
            v29 = (void *)a2->f0x38_64;
            if (((v29 == NULL) | ((uint64_t)a2 + 64 == (uint64_t)v29)) == 0) {
                sub_144d9c130(((uint64_t)(v29)));
            }
            a2->f0x38_64 = (uint64_t)v20;
            a2->f0x30_32 = v21;
            v19 = a2->f0x34_32;
        }
        a2->f0x34_32 = v19 + 1;
        if (v20 != NULL) {
            v30 = *(uint32_u *)&local_b0[8];
            v31 = ((char *)(v20)) + (uint64_t)(uint32_t)v19 * 56;
            v32 = ((char *)(v31)) + 16;
            *(uint32_u *)(((char *)(v31)) + 8) = v30;
            *(ptr_u *)v31 = (void *)&g_14671a208;
            *(ptr_u *)(((char *)(v31)) + 24) = ((char *)(v31)) + 32;
            *(uint64_u *)v32 = 1;
            ((void (*)(FD_ANYARGS))sub_1410c6260)(v32, &local_b0[16], v30);
        }
        *(ptr_u *)local_b0 = (void *)&g_14671a208;
        *(uint32_u *)&local_b0[20] = 0;
        v33 = *(uint64_u *)&local_b0[24];
        if (__builtin_expect(!!((uint64_t)local_90 != v33 && v33 != 0), 0)) {
            sub_144d9c130(v33);
        }
        a1 = (struct s_143ea3e20_0 *)local_d8;
    }
    v34 = ((char *)((void *)a2)) + 400;
    ((struct class_14655d110 *)((struct class_14655d110 *)local_b0))->ctor_3(a1->f0x30_8, 0);
    sub_143ea3bf0(((struct s_143ea38e0_1 *)(v34)), ((struct s_1410c5de0_1 *)(local_b0)));
    ((struct class_14655d110 *)((struct class_14655d110 *)local_b0))->dtor();
    v35 = a1->f0x40_64;
    if (v35 != 0 && *(uint64_u *)v35 != 0) {
        v36 = *(uint64_u *)&g_14abce178;
        local_b8 = v35;
        if (((v36 + 0x1fffff >= v35) & (v36 <= v35)) == 1) {
            v37 = *(uint64_u *)&g_14abce1e8;
            v38 = (uint64_t)&local_b8 - v37;
            if (((v38 > 0xffffff) | ((uint64_t)&local_b8 < v37)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v38 >> 9)) = 1;
            }
        }
        if ((uint8_t)sub_143ea3220(((struct class_14655d110 *)(a2->f0x198_64)), &local_b8) == 0) {
            v39 = a1->f0x40_64;
            v40 = *(uint64_u *)&g_14abce178;
            local_c0 = v39;
            if (((v40 + 0x1fffff >= v39) & (v40 <= v39)) == 1) {
                v41 = *(uint64_u *)&g_14abce1e8;
                v42 = (uint64_t)&local_c0 - v41;
                if (((v42 > 0xffffff) | ((uint64_t)&local_c0 < v41)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v42 >> 9)) = 1;
                }
            }
            if ((uint8_t)sub_143ea32c0(((struct class_14655d110 *)(a2->f0x198_64)), &local_c0) == 0) {
                v43 = a1->f0x40_64;
                v44 = *(uint64_u *)&g_14abce178;
                local_c8 = v43;
                if (((v44 + 0x1fffff >= v43) & (v44 <= v43)) == 1) {
                    v45 = *(uint64_u *)&g_14abce1e8;
                    v46 = (uint64_t)&local_c8 - v45;
                    if (((v46 > 0xffffff) | ((uint64_t)&local_c8 < v45)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v46 >> 9)) = 1;
                    }
                }
                if ((uint8_t)sub_143ea3340(((struct class_14655d110 *)(a2->f0x198_64)), &local_c8) == 0) {
                    v47 = a1->f0x40_64;
                    v48 = *(uint64_u *)&g_14abce178;
                    local_d0 = v47;
                    if (((v48 + 0x1fffff >= v47) & (v48 <= v47)) == 1) {
                        v49 = *(uint64_u *)&g_14abce1e8;
                        v50 = (uint64_t)&local_d0 - v49;
                        if (((v50 > 0xffffff) | ((uint64_t)&local_d0 < v49)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v50 >> 9)) = 1;
                        }
                    }
                    sub_143ea3400(((struct class_14655d110 *)(a2->f0x198_64)), &local_d0);
                }
            }
        }
    }
    v51 = (struct s_143ea3e20_32 *)a1->f0x38_64;
    if (v51 == NULL) {
        return;
    }
    v52 = (struct s_143ea3890_0 *)sub_143339860(a2->f0x18_32, a2->f0x1c_32);
    if (v51->f0x8_32 == 0) {
        return;
    }
    v53 = ((char *)((void *)a2)) + 416;
    v54 = 0;
    do {
        v55 = ((char *)((void *)v51)) + v51->f0x10_32 * v54;
        v56 = *(uint32_u *)(((char *)(v55)) + 40);
        *(uint32_u *)local_b0 = v56;
        *(uint128_u *)&local_b0[8] = 0;
        v57 = ((char *)(v55)) + 48;
        v58 = ((struct s_140014c20_0 *)(*(ptr_u *)v57));
        if (v58 == NULL) {
            v59 = v56;
            v60 = 0;
        } else if (v58->f0x8_32 == 0) {
            v59 = v56;
            v60 = 0;
        } else {
            v61 = 0;
            do {
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
                v62 = ((struct s_140003340_34 *)(*(ptr_u *)v57));
                sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v62)) + v62->f0x10_32 * v61 + 40)), ((struct s_1405f0ff0_0 *)(local_68)));
                sub_142ed3a30(((struct s_14076b190_32 *)(local_b0)), local_68);
                v63 = v61 + 1;
                v61 = v63;
            } while (v61 < *(uint32_u *)(*(uint64_u *)v57 + 8));
            v59 = *(uint32_u *)local_b0;
            v60 = *(uint32_u *)&local_b0[12];
            a1 = (struct s_143ea3e20_0 *)local_d8;
        }
        if ((uint8_t)sub_143ea3890(v52, v59, v60) != 0) {
            sub_142ed3bb0(((struct s_142ed3bb0_0 *)(v53)), ((struct s_1401808c0_33 *)(local_b0)));
        }
        v64 = *(uint64_u *)&local_b0[16];
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        v51 = (struct s_143ea3e20_32 *)a1->f0x38_64;
        v65 = v54 + 1;
        v54 = v65;
    } while (v54 < v51->f0x8_32);
    return;
}

void sub_143ea4480(struct s_143ea4480_0 *a1, struct class_14671a1e0 *a2)
{
    struct s_143ea4480_32 *v1;
    uint32_t v2, v9, v13;
    uint64_t v3, v4, v5, v6, v10;
    struct s_143ea4480_33 *v7;
    void *v8, *v11, *v12;
    uint8_t local_c8[24];
    uint8_t local_b0[20];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    sub_143ea46a0(((struct s_143ea46a0_0 *)(a1)), a2);
    v1 = (struct s_143ea4480_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_32 == 0) {
        return;
    }
    *(ptr_u *)&local_c8[16] = a1;
    *(ptr_u *)&local_c8[8] = ((char *)((void *)a2)) + 72;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)((void *)v1)) + v1->f0x10_32 * v2 + 40);
        v4 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_c8 = v3;
        if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)local_c8 - v5;
            if (((v6 > 0xffffff) | ((uint64_t)local_c8 < v5)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                v3 = *(uint64_u *)local_c8;
            }
        }
        if (v3 == 0) goto continue_b13;
        v7 = ((struct s_140001830_35 *)(*(ptr_u *)v3));
        if (v7 == NULL || v7->f0x10_64 != 0x58ed84b70d8370a) goto continue_b13;
        *(uint64_u *)local_b0 = 0xa121210000000000;
        *(uint64_u *)&local_b0[8] = 0;
        *(uint32_u *)&local_b0[16] = 0;
        ((struct class_14655d110 *)((struct class_14655d110 *)local_98))->ctor_3(0, 0);
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_78)), 0);
        v8 = *(ptr_u *)local_c8;
        local_68 = 0;
        sub_143ea48e0(((struct s_143ea48e0_0 *)(((char *)(v8)) + 8)), ((struct s_1400910d0_0 *)(local_b0)));
        a2->f0x40_32 = a1->f0x50_32;
        v9 = a2->f0x4c_32;
        if (__builtin_expect(!!(v9 == a2->f0x48_32), 0)) {
            sub_1409ef630(((struct s_140058f30_0 *)(*(uint64_u *)&local_c8[8])), (v9 < 2 ? 1 : v9 >> 1) + v9);
            v10 = a2->f0x4c_32;
        } else {
            v10 = v9;
        }
        v11 = (void *)a2->f0x50_64;
        a2->f0x4c_32 = v10 + 1;
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 88;
            sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v12)), ((struct s_1409ef5a0_0 *)(local_b0)));
            a1 = ((struct s_143ea4480_0 *)(*(ptr_u *)&local_c8[16]));
            *(uint128_u *)(((char *)(v12)) + 56) = local_78;
            sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v12)) + 72)), ((struct s_1400095e0_32 *)(&local_68)));
        }
        sub_140bfec60(((struct s_140058f30_0 *)(&local_68)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_98))->dtor();
    continue_b13:
        v1 = (struct s_143ea4480_32 *)a1->f0x48_64;
        v13 = v2 + 1;
        v2 = v13;
    } while (v2 < v1->f0x8_32);
    return;
}

uint64_t sub_143ea46a0(struct s_143ea46a0_0 *a1, struct class_14671a1e0 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    a2->f0x18_64 = (int32_t)a1->f0x20_32;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_28)), 0);
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 36)), ((struct s_1405f0ff0_0 *)(local_28)));
    sub_142ed9cf0(a2, local_28);
    sub_142eda0d0(a2, a1->f0x34_32);
    a2->f0x1d0_8 = a1->f0x3c_8;
    a2->f0x1e0_32 = a1->f0x38_32;
    sub_142eb9fb0(a2, a1->f0x1c_32, 1);
    v1 = a1->f0x40_64;
    if (v1 == 0 || *(uint64_u *)v1 == 0 || a2->f0x1d8_64 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = ((char *)((void *)a2)) + 448;
    v1 = sub_143ea3220(((struct class_14655d110 *)(v5)), &local_30);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v6 = a1->f0x40_64;
    v7 = *(uint64_u *)&g_14abce178;
    local_38 = v6;
    if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_38 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_38 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
        }
    }
    v1 = sub_143ea32c0(((struct class_14655d110 *)(v5)), &local_38);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v10 = a1->f0x40_64;
    v11 = *(uint64_u *)&g_14abce178;
    local_40 = v10;
    if (((v11 + 0x1fffff >= v10) & (v11 <= v10)) == 1) {
        v12 = *(uint64_u *)&g_14abce1e8;
        v13 = (uint64_t)&local_40 - v12;
        if (((v13 > 0xffffff) | ((uint64_t)&local_40 < v12)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
        }
    }
    v1 = sub_143ea3340(((struct class_14655d110 *)(v5)), &local_40);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v14 = a1->f0x40_64;
    v15 = *(uint64_u *)&g_14abce178;
    local_48 = v14;
    if (((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)&local_48 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)&local_48 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_143ea3400)(v5, &local_48,   &v1);
    return v1;
}

void sub_143ea48e0(struct s_143ea48e0_0 *a1, struct s_143ea48e0_1 *a2)
{
    struct s_143ea48e0_32 *v1;
    uint32_t v2, v4, v8;
    void *v3, *v6, *v7;
    uint64_t v5;
    uint64_t local_b8;
    uint8_t local_b0[20];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    sub_142ee0360(a2);
    sub_143ea3030(((struct s_143ea3030_0 *)(a1)), ((struct s_1409ef420_0 *)(a2)));
    v1 = (struct s_143ea48e0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_32 == 0) {
        return;
    }
    local_b8 = (uint64_t)&a2->f0x48_32;
    v2 = 0;
    do {
        v3 = ((char *)((void *)v1)) + v1->f0x10_32 * v2 + 40;
        *(uint64_u *)local_b0 = 0xa121210000000000;
        *(uint64_u *)&local_b0[8] = 0;
        *(uint32_u *)&local_b0[16] = 0;
        ((struct class_14655d110 *)((struct class_14655d110 *)local_98))->ctor_3(0, 0);
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_78)), 0);
        local_68 = 0;
        sub_143ea48e0(((struct s_143ea48e0_0 *)(v3)), ((struct s_1400910d0_0 *)(local_b0)));
        v4 = a2->f0x4c_32;
        if (__builtin_expect(!!(v4 == a2->f0x48_32), 0)) {
            sub_1409ef630(((struct s_140058f30_0 *)(local_b8)), (v4 < 2 ? 1 : v4 >> 1) + v4);
            v5 = a2->f0x4c_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a2->f0x50_64;
        a2->f0x4c_32 = v5 + 1;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 88;
            sub_1409ef5a0(((struct s_1409ef5a0_0 *)(v7)), ((struct s_1409ef5a0_0 *)(local_b0)));
            *(uint128_u *)(((char *)(v7)) + 56) = local_78;
            sub_1409ef500(((struct s_140058f30_0 *)(((char *)(v7)) + 72)), ((struct s_1400095e0_32 *)(&local_68)));
        }
        sub_140bfec60(((struct s_140058f30_0 *)(&local_68)));
        ((struct class_14655d110 *)((struct class_14655d110 *)local_98))->dtor();
        v1 = (struct s_143ea48e0_32 *)a1->f0x18_64;
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v1->f0x8_32);
    return;
}
