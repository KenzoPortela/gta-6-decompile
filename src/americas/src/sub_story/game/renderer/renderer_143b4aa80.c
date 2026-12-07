#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4aa80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/network/network_141222e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/physics/physics_143ba65c0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6870.h"
#include "americas/src/sub_story/game/physics/physics_143ba6a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f30890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"
#include "americas/src/sub_story/game/camera/camera_1454965a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_143b4aa80(struct s_143b4aa80_0 *a1)
{
    uint8_t v1, v7, v16, v17, v28;
    uint32_t v2, v3, v4, v18, v19, v21, v22, v27, v30, v33, v34, v36, v40;
    struct s_143f30890_0 *v5;
    uint64_t v6, v9, v23, v24, v25, v26, v31, v32, v37;
    uint32_t v8, v10, v11, v12, v13, v20, v35, v39;
    struct s_143b4aa80_32 *v14;
    uint16_t v15;
    void *v29, *v38;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t local_48[8];

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a1->f0x98_32;
    v3 = a1->f0x9c_32;
    v4 = a1->f0x80_32;
    v5 = *(ptr_u *)&g_1499aad30;
    local_64 = a1->f0x84_32;
    v6 = sub_143f30890(v5);
    a1->f0x74_32 = 0;
    local_60 = v6;
    if (a1->f0x1c_32 == 0) {
        v7 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
        return;
    }
    *(ptr_u *)&local_5c[12] = (void *)a1 + 112;
    v8 = v4 - v3 - v2;
    v9 = 0;
    v10 = v3;
    v11 = v2;
    v12 = ~(v8 >> 31) & v8;
    v13 = 0xffffffff;
    do {
        v14 = *(ptr_u *)(a1->f0x20_64 + (v9 << 3));
        v15 = v14->f0x5c2_16;
        if ((v15 & 0xc8) == 8) goto continue_b40;
        v14->f0x5c2_16 = v15 & 0xffdf;
        v14->f0x5f8_32 = 0xffffffff;
        v16 = v10 > 0;
        v17 = v14->f0x5c0_16;
        if ((v14->f0x494_8 & v16) == 0 && ((v11 < 1) | ((v17 & 8) == 0)) == 1 && v12 <= 0) goto continue_b40;
        v18 = v13;
        if ((v17 & 0x10) != 0) {
            v19 = v13;
        } else {
            sub_140019da0(v14->f0x43c_32, local_5c);
            if (__builtin_expect(!!((uint8_t)sub_1420784d0(*(uint32_u *)local_5c) != 0), 1)) {
                sub_143b1f950(a1, v14);
                v13 = v18;
                goto continue_b40;
            }
            v19 = v18;
        }
        v20 = v14->f0x0_32;
        if (a1->f0x18_16 >= (uint16_t)((uint16_t)v20 - a1->f0x28_16)) {
            sub_143b1f950(a1, v14);
            v13 = v18;
        } else {
            if (__builtin_expect(!!(((uint8_t)v15 & 0x40) != 0), 1)) {
                v13 = v19;
                goto continue_b40;
            }
            if (v20 != -1) {
                v21 = a1->f0x60_32;
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    v22 = v21 - 1;
                    v23 = (((uint64_t)v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                    v24 = a1->f0x68_64;
                    v25 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                    v26 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v22;
                    v27 = *(uint32_u *)(v24 + v26 * 40);
                    v28 = v27 != -1;
                    if (__builtin_expect(!!(v27 != -1 && v27 != (uint32_t)v20), 0)) {
                        v29 = (void *)(v24 + 40);
                        for (;;) {
                            v26 = ((uint32_t)(((uint64_t)v29 + v26 * 40 - v24) >> 3) * 0xcccccccd) & v22;
                            v30 = *(uint32_u *)(v24 + v26 * 40);
                            v28 = v30 != -1;
                            if (v30 == -1 || v30 == (uint32_t)v20) break;
                        }
                    }
                    if (v28 != 0) {
                        *(uint64_u *)&local_5c[4] = v24 + v26 * 40 + 8;
                        sub_140644b10(local_48, 2);
                        if ((uint8_t)sub_1413a4ce0(*(uint64_u *)&local_5c[4]) != 0) {
                            sub_143b1f950(a1, v14);
                            sub_140644920(local_48);
                            v13 = v18;
                            goto continue_b40;
                        }
                        sub_140644920(local_48);
                    }
                }
            }
            if ((uint8_t)sub_1454965a0(v14->f0x584_32, v14->f0x588_8) == 0) {
                sub_143b1f950(a1, v14);
                v13 = v18;
            } else if ((uint8_t)sub_143ba6870(v14) == 0) {
                sub_143b1f950(a1, v14);
                v13 = v18;
            } else {
                if ((v14->f0x5c0_8 & 2) == 0) {
                    if ((uint8_t)sub_143ba65c0((void *)v14 + 1072) == 0) {
                        sub_143b1f950(a1, v14);
                        v13 = v18;
                        goto continue_b40;
                    }
                }
                if (a1->f0xa9_8 == 0 && (v14->f0x5c2_8 & 0x10) == 0) {
                    v31 = sub_141222e10(v14);
                    v14->f0x5c2_16 = ((uint32_t)(uint8_t)v31 << 4) | ((uint32_t)v14->f0x5c2_16 & 0xffffffef);
                }
                if ((uint8_t)sub_143ba6a90(a1, v14) == 0) {
                    v13 = v18;
                } else {
                    v32 = v14->f0x368_64;
                    if (v32 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v32))(((uint64_t)v14 + 743) & 0xfffffffffffffff0, v14->f0x0_32)   == 0) {
                            sub_143b1f950(a1, v14);
                            v13 = v18;
                            goto continue_b40;
                        }
                    }
                    v33 = local_60;
                    if (__builtin_expect(!!(local_64 != 0 || (v14->f0x49f_8 == 0 && v14->f0x430_16 != 1)), 1)) {
                        if (((uint8_t)v33 & 1) == 0 || v13 > -1) {
                            v34 = v33;
                        } else {
                            v35 = (uint32_t)sub_14535bad0(*(uint64_u *)&g_1499aad30);
                            v34 = v35 < 0 ? 0 : (uint32_t)(uint8_t)local_60;
                            v18 = v35;
                        }
                        local_60 = v34;
                        if (((uint8_t)v34 & 1) == 0) {
                            v13 = v18;
                            goto continue_b40;
                        }
                        if ((uint8_t)sub_143b4af20(v14) == 0) {
                            v13 = v18;
                        } else {
                            sub_143b4afe0(v14);
                            v14->f0x5c2_8 = v14->f0x5c2_8 | 0x20;
                            v14->f0x5f8_32 = v18;
                            v36 = a1->f0x74_32;
                            if (__builtin_expect(!!(v36 == a1->f0x70_32), 0)) {
                                sub_145791040(*(uint64_u *)&local_5c[12], (v36 < 2 ? 1 : v36 >> 1) + v36);
                                v37 = a1->f0x74_32;
                            } else {
                                v37 = v36;
                            }
                            v38 = (void *)a1->f0x78_64;
                            a1->f0x74_32 = v37 + 1;
                            *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v37 << 3)) = v14;
                            v39 = local_64;
                            if (__builtin_expect(!!(v39 < 1), 0)) {
                                v40 = v39;
                            } else {
                                v40 = v39 - (uint32_t)((v14->f0x430_16 == 1) | v14->f0x49f_8);
                            }
                            local_64 = v40;
                            if ((v16 & v14->f0x494_8) != 1) {
                                if (((v11 > 0) & (v14->f0x5c0_8 >> 3)) != 1) {
                                    v12 = v12 - (uint32_t)(v12 > 0);
                                } else {
                                    v11 = v11 - 1;
                                }
                            } else {
                                v10 = v10 - 1;
                            }
                            v13 = 0xffffffff;
                        }
                    } else {
                        local_64 = 0;
                        v13 = v18;
                    }
                }
            }
        }
    continue_b40:
        v9 = v9 + 1;
    } while (v9 < a1->f0x1c_32);
    v7 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

int8_t sub_143b4af20(struct s_143b4af20_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    bool v5;
    uint8_t local_28[24];

    v1 = a1->f0x430_16;
    v2 = ((uint32_t)a1->f0x494_8 & 1) + 1;
    v3 = (uint8_t)a1->f0x5c0_16 & 8;
    *(uint16_u *)local_28 = v1;
    *(uint32_u *)&local_28[4] = v3 == 0 ? v2 : 2;
    *(uint32_u *)&local_28[8] = 1;
    *(uint16_u *)&local_28[12] = 256;
    *(uint32_u *)&local_28[14] = 0;
    *(uint16_u *)&local_28[18] = 0;
    *(uint32_u *)&local_28[20] = 0x3fffff;
    ((void (*)(FD_ANYARGS))sub_14076ac80)(local_28, a1, (uint8_t)v1);
    sub_140004b40(&g_149254a40);
    v4 = (uint8_t)sub_14184a330(*(uint64_u *)&g_14ab56e30, local_28);
    if (v4 == 0) {
        sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_28);
    }
    v5 = v4 == 0;
    sub_144d9dab0(&g_149254a40);
    return v5;
}

void sub_143b4afe0(struct s_143b4afe0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x410_64;
    if (v1 != 0) {
        ((fn_t)v1)((void *)a1 + 896, a1->f0x0_32, (void *)a1 + 1072);
    }
    sub_1416c7440(a1); return;
}
