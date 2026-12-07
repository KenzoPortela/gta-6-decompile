#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/network/network_1412e4480.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/physics/physics_1437ac6f0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1430c3520(struct class_1466503a0 *a1)
{
    struct s_1430c3520_32 *v1;
    struct s_1430c3520_33 *v2;
    struct s_1430c3520_34 *v3;
    struct s_1430c3520_35 *v4;
    struct s_1430c3520_37 *v5;
    uint32_t v6, v9;
    uint64_t v7, v11, v12;
    struct s_1430c3520_38 *v8;
    void *v10, *v13;
    struct s_1430c3520_39 *v14;
    uint8_t v15;
    struct class_14647d5e0 *v16;
    struct s_1430c3520_40 *v17;
    struct s_1430c3520_42 *v18;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[44];

    v1 = (struct s_1430c3520_32 *)a1->f0x10_64;
    v2 = (struct s_1430c3520_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_1430c3520_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1430c3520_35 *)a1->f0x950_64;
    if ((uint8_t)sub_1412e4480((uint8_t)v4->f0xb0_32) == 0) {
        sub_14089ac80(v3, 0x3b8f078a);
    } else if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x8d0389e7) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14a4a0128 == 1), 0)) {
            if ((v4->f0xca_8 & 4) == 0 && (*(uint8_t *)(a1->f0x930_64 + 63) & 1) == 0) {
                if ((int8_t)a1->f0xb9c_8 > -1) goto L_b29;
                if ((a1->f0xb9d_8 & 1) != 0) goto L_b29;
                sub_1430c3830(&local_74, ((struct s_1401d36d0_35 *)(v4)));
                sub_1430c3870(v1, local_74);
                a1->f0xb9d_8 = a1->f0xb9d_8 | 1;
                a1->f0xb96_8 = a1->f0xb96_8 | 4;
                sub_14049c360(v3, 0x8d0389e7);
                goto L_b29;
            }
        }
        v5 = (struct s_1430c3520_37 *)v2->f0x6e70_64;
        if (v5 != NULL) {
            v6 = v5->f0x14_32;
            if (v6 != 0) {
                v7 = v5->f0x18_64;
                local_88 = v7 + ((uint64_t)v6 << 3);
                do {
                    v8 = ((struct s_1430c3520_38 *)(*(ptr_u *)v7));
                    local_80 = v7;
                    do {
                        v9 = v8->f0xc_32;
                        if (v9 == 0) goto continue_b15;
                        v10 = (void *)v8->f0x10_64;
                        v11 = (uint64_t)v9 << 3;
                        v12 = 0;
                        do {
                            v13 = *(ptr_u *)(((char *)(v10)) + v12);
                            if (v13 == NULL) goto continue_b14;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x74593e97)   == 0) goto continue_b14;
                            v14 = (struct s_1430c3520_39 *)sub_144f97130(48);
                            if (v14 != NULL) {
                                sub_140805b00(v14);
                            }
                            v15 = *(uint8_t *)&g_14a4a0127;
                            v14->f0x0_32 = *(uint32_u *)(a1->f0x930_64 + 132);
                            v14->f0xc_8 = 1;
                            v14->f0x1c_32 = 0x9ca5faa3;
                            v14->f0x20_8 = 1;
                            if (v15 == 0) {
                                v16 = (struct class_14647d5e0 *)sub_144f97130(64);
                                if (v16 != NULL) {
                                    ((struct class_14647d5e0 *)(v16))->ctor();
                                }
                                v16->f0x8_8 = 1;
                                v14->f0x28_64 = (uint64_t)v16;
                                v16->f0x18_32 = 0xd3f76e4c;
                                if ((uint8_t)sub_141a1c6d0(v1->f0x9c_32) != 0) {
                                    v17 = (struct s_1430c3520_40 *)a1->f0x938_64;
                                    if (__builtin_expect(!!(v17 != NULL), 0)) {
                                        *(uint64_u *)local_70 = v17->f0x40_64;
                                        *(uint64_u *)&local_70[8] = 0xffffffff;
                                        *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
                                        *(uint64_u *)&local_70[24] = 0;
                                        *(uint64_u *)&local_70[32] = 0x3f80000000000000;
                                        *(uint32_u *)&local_70[40] = 0xed67e3f8;
                                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_70)));
                                        if (*(uint32_u *)&local_70[16] != (*(uint32_u *)(*(uint64_u *)local_70 + 28) & 0x7fffffff)) {
                                            v16->f0xc_32 = 0xed67e3f8;
                                            v18 = (struct s_1430c3520_42 *)sub_14189aa80(((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x950_64 + 72))), v1);
                                            if (v18 == NULL) goto L_b28;
                                            v16->f0x14_32 = *(uint32_u *)sub_1437ade40(((void *)(v18->f0x20_64)), v18->f0x28_16, v1->f0x9c_32);
                                            goto L_b28;
                                        }
                                    }
                                }
                                v16->f0xc_64 = 0xf6c9e526bee46552;
                            }
                        L_b28:
                            sub_1403c7d20(v13, v14, 0, 0);
                            goto L_b29;
                        continue_b14:
                            v12 = v12 + 8;
                        } while (v11 != v12);
                    continue_b15:
                        v8 = (struct s_1430c3520_38 *)v8->f0x28_64;
                    } while (v8 != NULL);
                    v7 = local_80 + 8;
                } while (v7 != local_88);
            }
        }
    L_b29:
        sub_14049c360(v3, 0x8d0389e7);
    }
    a1->f0xb96_8 = a1->f0xb96_8 | 4;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x930_64 + 61) & 0x40) != 0), 0)) {
        sub_1437ac6f0(v1->f0x9c_32); return;
    }
    return;
}

void sub_1430c3830(void *a1, struct s_1430c3830_1 *a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x95d00701;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0xc8_32;
    if ((v2 >> 13) & 1) {
        v1 = 0xc8459e79;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((v2 >> 14) & 1) {
        v1 = 0x9d09c801;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((int16_t)v2 < 0) {
        v1 = 0x4f0b3bca;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((v2 >> 17) & 1) {
        v1 = 0x5822c053;
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = 0x95d00701;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1430c3870(struct s_1430c3870_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    struct s_1430c3870_32 *v2;
    uint64_t v3, v11, v12;
    struct s_140264ac0_0 *v4;
    struct s_1430c3870_33 *v5;
    void *v7, *v10, *v13;
    struct s_1430c3870_34 *v8;
    struct s_1430c3870_35 *v14;
    struct class_14647d5e0 *v15;
    struct class_14647d560 *v16;
    struct class_14647d560 *v17;
    struct s_1430c3870_36 *v18;
    uint8_t local_49[9];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1430c3870_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v3 != 0) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        *(uint8_t *)local_49 = 1;
        sub_140264ac0(v4, 0x565acbe2, local_49, 1);
    }
    v5 = (struct s_1430c3870_33 *)v2->f0x6e70_64;
    if (v5 != NULL) {
        v6 = v5->f0x14_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x18_64;
            *(ptr_u *)&local_49[1] = ((char *)(v7)) + ((uint64_t)v6 << 3);
            do {
                v8 = ((struct s_1430c3870_34 *)(*(ptr_u *)v7));
                do {
                    v9 = v8->f0xc_32;
                    if (v9 == 0) goto continue_b11;
                    v10 = (void *)v8->f0x10_64;
                    v11 = (uint64_t)v9 << 3;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(((char *)(v10)) + v12);
                        if (v13 == NULL) goto continue_b10;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x74593e97)   == 0) goto continue_b10;
                        v14 = (struct s_1430c3870_35 *)sub_144f97130(48);
                        if (v14 != NULL) {
                            sub_140805b00(v14);
                        }
                        v14->f0x1c_32 = 0xadd23fff;
                        v15 = (struct class_14647d5e0 *)sub_144f97130(64);
                        if (v15 != NULL) {
                            ((struct class_14647d5e0 *)(v15))->ctor();
                        }
                        v15->f0x8_8 = 0;
                        v15->f0xc_32 = 0x9284a36;
                        v15->f0x10_32 = a2;
                        v16 = (struct class_14647d560 *)sub_144f97130(16);
                        ((struct class_14647d560 *)(v16))->ctor();
                        v15->f0x20_64 = (uint64_t)v16;
                        v16->f0x8_8 = 1;
                        v17 = (struct class_14647d560 *)sub_144f97130(16);
                        ((struct class_14647d560 *)(v17))->ctor();
                        v15->f0x28_64 = (uint64_t)v17;
                        v14->f0x28_64 = (uint64_t)v15;
                        v14->f0x0_32 = 0;
                        v17->f0x8_8 = 1;
                        v15->f0x18_32 = 0xd3f76e4c;
                        v14->f0xc_8 = 1;
                        sub_1403c7d20(v13, v14, 0, 0);
                        goto L_b19;
                    continue_b10:
                        v12 = v12 + 8;
                    } while (v11 != v12);
                continue_b11:
                    v8 = (struct s_1430c3870_34 *)v8->f0x28_64;
                } while (v8 != NULL);
                v7 = ((char *)(v7)) + 8;
            } while ((uint64_t)v7 != *(uint64_u *)&local_49[1]);
        }
    }
L_b19:
    v18 = (struct s_1430c3870_36 *)sub_144e371c0(a1->f0x9c_32);
    if (v18 != NULL) {
        v18->f0x62_8 = 1;
    }
    return;
}
