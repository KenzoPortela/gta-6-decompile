#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bcc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/peds/peds_143652f60.h"
#include "americas/src/sub_story/game/network/network_143668dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456df6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a262b0.h"

uint64_t sub_1442bcc00(struct s_1442bcc00_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)a1 + 95) & 0xfffffffffffffff0);
        ((fn_t)v1)(v2);
        v1 = a1->f0x78_64;
        if (v1 != 0) {
            v1 = ((fn_t)v1)(v2);
        }
        a1->f0x78_64 = 0;
        *(uint128_u *)&a1->f0x68_64 = 0;
    }
    return v1;
}

struct class_1465ce940 *sub_1442bcc50(void)
{
    struct class_1465ce940 *v1;

    v1 = (struct class_1465ce940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465ce940 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465ce940::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_1442bcc80_32 *v1;
    struct s_1442bcc80_33 *v2;
    uint16_t v3;
    struct s_1442bcc80_34 *v4, *v6;
    uint64_t v5, v7, v18, v19, v22;
    void *v8, *v10, *v11, *v12, *v17, *v20;
    uint32_t v9, v16, v21;
    struct s_1442bcc80_35 *v13;
    struct s_1442bcc80_36 *v14;
    struct s_1442bcc80_37 *v15;
    struct s_1442bcc80_38 *v23;
    float v24, v25;
    uint64_t local_b0;
    uint64_t local_a4;
    uint8_t local_88[32];
    uint8_t local_60[32];

    sub_1402106a0(((char *)((void *)this)) + 8, a3);
    v1 = (struct s_1442bcc80_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = ((struct s_1442bcc80_33 *)(*(ptr_u *)&g_14a952388));
    local_a4 = 5;
    v3 = v2->f0x88_16;
    if (v3 != 0) {
        v4 = (struct s_1442bcc80_34 *)v2->f0x80_64;
        v5 = v3;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 > 0xa6585a58 ? v7 : ~v7 + v5;
            v6 = (struct s_1442bcc80_34 *)(v9 < 0xa6585a59 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == 0xa6585a59) {
            v10 = (void *)v6->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0x326d421a, v5, v7)   != 0) {
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                v11 = (void *)sub_143669d50(v10, ((struct s_140001550_33 *)(&local_a4)), ((struct s_1400763f0_34 *)(a2)), local_88);
                if (v11 != NULL) {
                    *(ptr_u *)local_60 = &local_b0;
                    *(ptr_u *)&local_60[8] = (void *)sub_1442bcea0;
                    local_b0 = (uint64_t)a2;
                    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    v12 = *(ptr_u *)v11;
                    VTCALL(v12, 15)(v11, local_60, v12, sub_1401167b0);
                }
            }
        }
    }
    v13 = (struct s_1442bcc80_35 *)sub_144f96a30(a2->f0x80_64);
    if (v13 != NULL) {
        v14 = (struct s_1442bcc80_36 *)v13->f0x18_64;
        if (v14 != NULL) {
            v15 = (struct s_1442bcc80_37 *)v14->f0x20_64;
            do {
                v16 = v15->f0xc_32;
                if (v16 == 0) goto continue_b16;
                v17 = (void *)v15->f0x10_64;
                v18 = (uint64_t)v16 << 3;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(((char *)(v17)) + v19);
                    if (v20 == NULL) goto continue_b15;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x74593e97)   == 0) goto continue_b15;
                    v21 = this->f0x38_32;
                    if ((int32_t)sub_143652f60(v20, v21) < 1) goto L_b21;
                    v22 = ((uint64_t)(sub_14147b5e0(v20, v21)));
                    if (v22 == 0) goto L_b21;
                    sub_1402106a0(((void *)(v22)), a3);
                    return 1;
                continue_b15:
                    v19 = v19 + 8;
                } while (v18 != v19);
            continue_b16:
                v15 = (struct s_1442bcc80_37 *)v15->f0x28_64;
            } while (v15 != NULL);
        }
    }
L_b21:
    v23 = (struct s_1442bcc80_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v23 == NULL) {
        return 1;
    }
    v24 = v23->f0x6e0c_f32;
    if (__builtin_expect(!!(v24 >= 0.0f), 0)) {
        *(float_u *)a3 = v24;
        sub_1456dfa10(v23, -1.0f);
        return 1;
    }
    v25 = v23->f0x6e08_f32;
    if (!(v25 >= 0.0f)) {
        return 1;
    }
    *(float_u *)a3 = v25;
    sub_141b7a040(v23, -1.0f);
    return 1;
}

int32_t sub_1442bcea0(void *a1, struct s_1442bcea0_1 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x22a68fad)   != 0) {
        sub_1442bcee0(((struct s_14004dc20_0 *)(*(uint64_u *)a1)), ((struct s_1442bcee0_1 *)(a2)));
    }
    VCALL(a2, 1)(a2, *(uint64_u *)a1);
    return 0;
}

void sub_1442bcee0(struct s_14004dc20_0 *a1, struct s_1442bcee0_1 *a2)
{
    struct s_1442bcee0_32 *v1;
    struct s_1442bcee0_33 *v2;
    struct s_1456dfa10_0 *v3;

    v1 = (struct s_1442bcee0_32 *)sub_144e6ea00(a1, 0);
    v2 = (struct s_1442bcee0_33 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1456dfa10_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_1456dfa10(v3, v2->f0x8_32);
        v2 = (struct s_1442bcee0_33 *)a2->f0x8_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xd068d69)   != 0) {
        sub_1442bcf50(((struct s_14002dec0_36 *)(a1)), v2); return;
    }
    return;
}

void sub_1442bcf50(struct s_1442bcf50_0 *a1, struct s_1442bcf50_1 *a2)
{
    struct s_1442bcf50_32 *v1;
    struct s_1442bcf50_33 *v2;
    struct s_1442bcf50_36 *v3;
    struct s_1442bcf50_37 *v4;
    uint32_t v5, v11, v19, v23, v30, v31;
    void *v6, *v12, *v20, *v21, *v24, *v27;
    uint64_t v7, v8, v13, v14, v25, v26;
    struct s_1442bcf50_35 *v9, *v15;
    struct s_1442bcf50_34 *v10;
    struct s_1442bcf50_38 *v16;
    struct s_1442bcf50_39 *v17;
    struct s_1442bcf50_40 *v18;
    struct s_1442bcf50_41 *v22;
    struct s_1442bcf50_42 *v28;
    struct class_14647d5e0 *v29;
    struct class_14647d560 *v32;
    struct class_14647d560 *v33;

    v1 = (struct s_1442bcf50_32 *)sub_144f96a30(a1->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_1442bcf50_33 *)v1->f0x18_64;
        if (v2 == NULL) {
            v3 = (struct s_1442bcf50_36 *)v1->f0x10_64;
            if (v3 != NULL) {
                v4 = (struct s_1442bcf50_37 *)v3->f0x20_64;
                do {
                    v5 = v4->f0xc_32;
                    if (v5 == 0) goto continue_b17;
                    v6 = (void *)v4->f0x10_64;
                    v7 = (uint64_t)v5 << 3;
                    v8 = 0;
                    do {
                        v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                        if (v9 == NULL) goto continue_b16;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x715b8007)   != 0) {
                            sub_1442bcc00(((struct s_1442bcc00_0 *)(v9)));
                            goto L_b20;
                        }
                    continue_b16:
                        v8 = v8 + 8;
                    } while (v7 != v8);
                continue_b17:
                    v4 = (struct s_1442bcf50_37 *)v4->f0x28_64;
                } while (v4 != NULL);
            }
        } else {
            v10 = (struct s_1442bcf50_34 *)v2->f0x20_64;
            do {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b8;
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (v15 == NULL) goto continue_b7;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x715b8007)   != 0) {
                        sub_1442bcc00(((struct s_1442bcc00_0 *)(v15)));
                        goto L_b20;
                    }
                continue_b7:
                    v14 = v14 + 8;
                } while (v13 != v14);
            continue_b8:
                v10 = (struct s_1442bcf50_34 *)v10->f0x28_64;
            } while (v10 != NULL);
        }
    }
L_b20:
    v16 = (struct s_1442bcf50_38 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_1442bcf50_39 *)sub_144d9f7c0(v16->f0x9c_32);
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_1442bcf50_40 *)v17->f0x6e70_64;
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x14_32;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)v18->f0x18_64;
    v21 = ((char *)(v20)) + ((uint64_t)v19 << 3);
    do {
        v22 = ((struct s_1442bcf50_41 *)(*(ptr_u *)v20));
        do {
            v23 = v22->f0xc_32;
            if (v23 == 0) goto continue_b31;
            v24 = (void *)v22->f0x10_64;
            v25 = (uint64_t)v23 << 3;
            v26 = 0;
            do {
                v27 = *(ptr_u *)(((char *)(v24)) + v26);
                if (v27 == NULL) goto continue_b30;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x74593e97)   == 0) goto continue_b30;
                v28 = (struct s_1442bcf50_42 *)sub_144f97130(48);
                if (v28 != NULL) {
                    sub_140805b00(v28);
                }
                v28->f0x1c_32 = 0xadd23fff;
                v28->f0xc_8 = a2->f0x11_8;
                v28->f0x0_32 = a2->f0x8_32;
                v29 = (struct class_14647d5e0 *)sub_144f97130(64);
                if (v29 != NULL) {
                    ((struct class_14647d5e0 *)(v29))->ctor();
                }
                v28->f0x28_64 = (uint64_t)v29;
                v29->f0x8_8 = a2->f0x10_8;
                v29->f0x18_32 = a2->f0x1c_32;
                v29->f0x34_32 = a2->f0x24_32;
                v29->f0x10_64 = a2->f0x14_64;
                v30 = a2->f0x20_32;
                v31 = v30 == 2 ? (uint32_t)0x1aecde4d : 0xbee46552;
                v29->f0xc_32 = v30 != 1 ? v31 : 0x9284a36;
                v32 = (struct class_14647d560 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, (uint8_t)v31);
                ((struct class_14647d560 *)(v32))->ctor();
                v29->f0x20_64 = (uint64_t)v32;
                v32->f0x8_8 = a2->f0x12_8;
                v33 = (struct class_14647d560 *)sub_144f97130(16);
                ((struct class_14647d560 *)(v33))->ctor();
                v29->f0x28_64 = (uint64_t)v33;
                v33->f0x8_8 = a2->f0x13_8;
                sub_1403c7d20(v27, v28, 1, 0); return;
            continue_b30:
                v26 = v26 + 8;
            } while (v25 != v26);
        continue_b31:
            v22 = (struct s_1442bcf50_41 *)v22->f0x28_64;
        } while (v22 != NULL);
        v20 = ((char *)(v20)) + 8;
    } while (v20 != v21);
    return;
}
