#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca34d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140d34850.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/system/system_140e827c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/network/network_141ca3910.h"
#include "americas/src/sub_story/game/network/network_141ca3990.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_141ca34d0(struct class_1463c0050 *a1)
{
    uint32_t v1, v2, v6, v7, v10, v15, v19, v20, v30, v31, v32, v33, v39, v40, v41, v42, v43;
    uint16_t v3, v24;
    int32_t v4, v5;
    struct s_141ca34d0_32 *v8, *v12;
    void *v9, *v14, *v25, *v34;
    uint64_t v11, v13, v16, v28, v29, v44;
    struct s_141ca34d0_33 *v17;
    struct s_141ca34d0_34 *v18, *v23;
    struct s_141ca34d0_35 *v21;
    uint8_t v22, v26;
    struct s_141ca34d0_37 *v27;
    uint128_t v35;
    float v36, v38;
    struct s_141ca34d0_36 *v37;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x708_32;
    if (v1 != 0) {
        v2 = a1->f0x704_32;
        v3 = *(uint16_u *)&g_14ab72ec0;
        v4 = v2 + 1;
        v5 = v2 == 9 ? 0 : v4;
        if (v3 == 0) {
            v6 = v4;
            v7 = v1;
        } else {
            v8 = *(ptr_u *)&g_14ab72eb8;
            v9 = (void *)a1 + (int64_t)v5 * 12;
            v10 = *(uint32_u *)(v9 + 1672);
            v11 = v3;
            v12 = v8;
            do {
                v13 = v11 >> 1;
                v14 = (void *)v12 + (v13 << 4);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= v10 ? v13 : ~v13 + v11;
                v12 = (struct s_141ca34d0_32 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            v16 = (uint32_t)v3 << 4;
            if ((uint64_t)v12 == (uint64_t)v8 + v16 || v12->f0x0_32 != v10) {
                v6 = v4;
                v7 = v1;
            } else {
                v17 = (struct s_141ca34d0_33 *)v12->f0x8_64;
                if (v17 == NULL) {
                    v6 = v4;
                    v7 = v1;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, 0x77b14c55, v16, v10)   != 0) {
                        v18 = (struct s_141ca34d0_34 *)a1->f0x3f0_64;
                        if (v18 == NULL) {
                            return 0;
                        }
                        if (v18->f0x8_32 == v17->f0x8_32) {
                            v19 = a1->f0x704_32;
                            v20 = a1->f0x708_32;
                            a1->f0x708_32 = v20 - 1;
                            a1->f0x704_32 = v19 == 9 ? 0 : v19 + 1;
                            if (v20 != 1) {
                                return 0;
                            }
                            if (a1->f0x680_32 == 0) {
                                return 0;
                            }
                            a1->f0x680_32 = 0;
                            return 0;
                        }
                        if ((v18->f0x40_8 & 4) != 0 || (v18->f0x3c_8 & 0x20) != 0) {
                            return 0;
                        }
                        v21 = (struct s_141ca34d0_35 *)a1->f0x10_64;
                        v22 = 1;
                        if ((a1->f0xca_8 & 1) == 0 && (a1->f0x539_8 & 1) == 0) {
                            if ((uint8_t)sub_140e827c0(v18) == 0) {
                                if ((a1->f0x518_64 & 0x400000000000000) != 0) {
                                    v22 = (uint8_t)sub_140d34850(a1);
                                } else {
                                    v22 = 0;
                                }
                            }
                        }
                        v23 = (struct s_141ca34d0_34 *)a1->f0x3f0_64;
                        if ((uint8_t)sub_1452fecb0(v23->f0x48_32, 24) == 0 && (a1->f0x518_64 & 0x400000000000000) != 0) {
                            v24 = a1->f0x140_16;
                            v25 = (void *)a1->f0x138_64;
                            local_60 = (uint64_t)v25;
                            if (sub_140a09cc0(v25, v24) == 0) {
                                if ((v17->f0x3a_8 & 8) == 0) {
                                    v26 = v23->f0x3a_8 & 0x18;
                                    local_68 = v24;
                                    if (((v24 == 0) | (v26 == 0)) == 0) {
                                        v27 = *(ptr_u *)&g_14ab83d70;
                                        v28 = (uint32_t)v24 << 2;
                                        local_68 = v28;
                                        v29 = 0;
                                        do {
                                            v30 = *(uint32_u *)(v25 + v29);
                                            if (v30 == 0x1ffff) goto continue_141ca386e;
                                            v31 = v30 & 0x1ffff;
                                            v32 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v31 << 2));
                                            if ((v30 ^ v32) > 0x1ffff) goto continue_141ca386e;
                                            v33 = v27->f0x30_32;
                                            if ((v32 & v33) != v33) goto continue_141ca386e;
                                            v34 = (void *)v27->f0x0_64;
                                            if (v34 != NULL) {
                                                ((void (*)(FD_ANYARGS))sub_1418d8ed0)(v34 + v31 * v27->f0x8_32, 1, 255);
                                            }
                                        continue_141ca386e:
                                            v29 = v29 + 4;
                                        } while (v28 != v29);
                                    }
                                }
                            }
                        }
                        if (v22 == 0) {
                            return 0;
                        }
                        ((void (*)(FD_ANYARGS))sub_141ca3910)(v17, v21, 0,   &v35);
                        a1->f0x424_32 = v35;
                        if ((uint8_t)sub_144da28f0(v21->f0x9c_32) != 0 && v17->f0x1c_f32 >= 0.0f) {
                            v36 = as_f32((uint32_t)v35);
                        } else {
                            v37 = (struct s_141ca34d0_36 *)sub_140dcee40(v21, a1->f0x2d8_32);
                            if (v37 == NULL) {
                                v36 = as_f32((uint32_t)v35);
                            } else {
                                v36 = v37->f0x40_f32;
                                if (!(v36 >= 0.0f)) {
                                    v36 = as_f32((uint32_t)v35);
                                } else {
                                    a1->f0x424_f32 = v36;
                                }
                            }
                        }
                        v38 = *(float_u *)(v9 + 1676);
                        if (!(v38 >= 0.0f)) {
                            if (0.0f > v36) {
                                v39 = 0x3e800000;
                                a1->f0x424_32 = v39;
                            }
                        } else {
                            v40 = as_u32(v38);
                            a1->f0x424_32 = v40;
                        }
                        v41 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                        sub_141ca3990(a1, v17, 1, 1);
                        a1->f0xca_8 = a1->f0xca_8 | 0x12;
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        sub_14546c910(a1, 2);
                        a1->f0x200_32 = 0;
                        v42 = a1->f0x704_32;
                        v43 = a1->f0x708_32;
                        a1->f0x708_32 = v43 - 1;
                        a1->f0x704_32 = v42 == 9 ? 0 : v42 + 1;
                        if (v43 == 1) {
                            if (a1->f0x680_32 != 0) {
                                a1->f0x680_32 = 0;
                            }
                        }
                        v44 = a1->f0x518_64;
                        if ((v44 & 0x400000000000000) == 0) {
                            return v41;
                        }
                        a1->f0x518_64 = v44 & 0xfbffffffffffffff;
                        return v41;
                    }
                    v6 = a1->f0x704_32 + 1;
                    v7 = a1->f0x708_32;
                }
            }
        }
        a1->f0x708_32 = v7 - 1;
        a1->f0x704_32 = v6 == 10 ? 0 : v6;
        if (v7 != 1) {
            return 0;
        }
    }
    if (a1->f0x680_32 != 0) {
        a1->f0x680_32 = 0;
    }
    return 0;
}
