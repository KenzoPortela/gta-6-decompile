#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14181d390.h"
#include "americas/src/sub_story/game/audio/audio_141ff09b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1417b6c00(struct s_1417b6c00_0 *a1, struct s_1417b6c00_1 *a2, struct s_140ac8600_0 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t rbp;
    void *v1, *v2, *v7, *v21, *v36, *v37;
    uint8_t v3, v8, v13, v14, v15;
    uint32_t v4, v9, v16, v18, v19, v23, v24, v25, v27, v28, v30, v32;
    struct s_1417b6c00_33 *v5;
    uint16_t v6, v10;
    int8_t v11, v38;
    struct s_1417b6c00_34 *v12;
    uint64_t v17, v20, v22, v26, v29, v31, v33, v35;
    struct s_1417b6c00_39 *v34;
    uint8_t local_fb;
    uint8_t local_fa;
    uint8_t local_f9[5];
    uint32_t local_f4;
    uint8_t local_f0[52];
    uint8_t local_bc[4];
    uint8_t local_b8[44];
    uint8_t local_88[44];

    v1 = (void *)a6;
    v2 = (void *)a7;
    *(uint64_u *)a5 = 0;
    *(uint8_t *)v1 = 255;
    *(uint8_t *)v2 = 0;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_140bc34f0(a2, local_bc) != 0) {
            v4 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v5 = (struct s_1417b6c00_33 *)sub_1413129c0(a2, 0);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = (v5->f0x8_8 & 1) == 0;
            }
        }
        v6 = a1->f0xb8_16;
        *(uint32_u *)&local_f9[1] = v4;
        if (v6 == 0) {
            v7 = (void *)a5;
            return *(uint64_u *)v7 != 0;
        }
        v8 = a4 ^ 1;
        local_fb = 255;
        v9 = 0;
        v10 = v6;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0xb0_64 + ((uint64_t)v9 << 3));
            v13 = v12->f0x6c_32;
            if ((v13 & 0x20) != 0 || ((v13 >> 6) & v8) != 0) goto continue_b45;
            *(uint8_t *)local_f9 = 0;
            local_fa = 0;
            if (v12->f0x30_32 == 0 || v12->f0x38_64 != 0 || v12->f0x48_64 != 0) {
                if (v12->f0x4_32 != 0) {
                    if (*(uint8_t *)&local_f9[1] != 0) {
                        v10 = a1->f0xb8_16;
                        goto continue_b45;
                    }
                    if (a2->f0x30_8 == 3) {
                        if ((uint8_t)sub_1412c6f00(a2) != 0) {
                            v10 = a1->f0xb8_16;
                            goto continue_b45;
                        }
                    }
                    sub_144f3ef00(local_f0, a2);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_f4 = 0xfffffffe;
                    sub_1405487b0(local_f0, local_88, v12->f0x4_32, &local_f4, 0);
                    *(ptr_u *)&local_88[32] = a3;
                    *(uint128_t *)local_b8 = *(uint128_u *)local_88;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_88[16];
                        if (v14 != 0) {
                            *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_88[24];
                        } else {
                            sub_1455db994();
                            v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_88[24];
                            if (v15 == 0) {
                                sub_1455db994();
                            }
                        }
                    } else {
                        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_88[16];
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_88[24];
                    }
                    v16 = *(uint32_u *)&local_88[40];
                    *(uint32_u *)&local_b8[28] = *(uint32_u *)&local_88[28];
                    v17 = *(uint64_u *)&local_88[32];
                    *(uint32_u *)&local_b8[40] = v16;
                    *(uint64_u *)&local_b8[32] = v17;
                    if ((uint8_t)sub_140c70250(local_b8) != 0) goto L_b43;
                    if (a3 != NULL) {
                        if ((uint8_t)sub_1430444d0(a3, v12->f0x4_32) != 0) goto L_b43;
                    }
                    if (a8 == 0) {
                        if (v12->f0x4_32 != 0) {
                            v10 = a1->f0xb8_16;
                            goto continue_b45;
                        }
                    } else if (a9 != 0) {
                        v18 = *(uint32_u *)(a9 + 4);
                        if (v18 != 0) {
                            v19 = v12->f0x4_32;
                            v20 = (uint64_t)v18 << 2;
                            v21 = *(ptr_u *)(a9 + 8);
                            v22 = 0;
                            while (v19 != *(uint32_u *)(v21 + v22)) {
                                v22 = v22 + 4;
                                if (v20 == v22) goto L_b31;
                            }
                            v10 = a1->f0xb8_16;
                            goto continue_b45;
                        }
                    }
                }
            L_b31:
                if ((uint8_t)sub_14181d390(a2, a3, v12, local_f9, &local_fa) == 0) {
                    if (local_fa == 0) {
                        sub_141ff09b0(a2, a3, v12, local_b8);
                    }
                } else if ((uint8_t)sub_141ff09b0(a2, a3, v12, local_b8) == 0) {
                    if (a10 != 0) {
                        if ((int32_t)v9 >= (int32_t)a11) goto L_b43;
                        v23 = v12->f0x68_32;
                        if (v23 == 0) {
                            v24 = v12->f0x64_32;
                            if (v24 != 0) {
                                v25 = *(uint32_u *)&g_14abbef40;
                                v26 = a10 + ((int64_t)v11 << 2);
                                v27 = *(uint32_u *)v26;
                                if (v27 == 0) {
                                    *(uint32_u *)v26 = v25 + v24;
                                    goto L_b43;
                                }
                                if (v27 > v25) goto L_b43;
                            }
                        } else {
                            v28 = *(uint32_u *)&g_14abbef40;
                            v29 = a10 + ((int64_t)v11 << 2);
                            v30 = *(uint32_u *)v29;
                            if (v30 == 0) {
                                v31 = *(uint64_u *)&g_146df5b88;
                                v32 = v12->f0x64_32;
                                v33 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
                                *(uint64_u *)&g_146df5b88 = v33;
                                *(uint32_u *)v29 = v28 + v32 + f32_to_i32_trunc((float)(int32_t)(v23 - v32) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v33 & 0x7fff));
                                goto L_b43;
                            }
                            if (v30 > v28) goto L_b43;
                        }
                    }
                    v34 = *(ptr_u *)&g_14ab7f650;
                    v35 = sub_1400ff260(v34->f0x160_64, v34->f0x168_16, v12->f0x0_32);
                    if (v35 == 0) goto L_b43;
                    if (v12->f0x60_8 > local_fb) {
                        v10 = a1->f0xb8_16;
                        goto continue_b45;
                    }
                    *(uint64_u *)a5 = v35;
                    v36 = (void *)a7;
                    *(uint8_t *)a6 = v11;
                    *(uint8_t *)v36 = *(uint8_t *)local_f9;
                    local_fb = v12->f0x60_8;
                    v10 = a1->f0xb8_16;
                    goto continue_b45;
                }
                v37 = (void *)a10;
                if ((((int32_t)v9 >= (int32_t)a11) | (v37 == NULL)) == 0) {
                    *(uint32_u *)(v37 + ((int64_t)v11 << 2)) = 0;
                }
            L_b43:
                v10 = a1->f0xb8_16;
            } else {
                v10 = a1->f0xb8_16;
            }
        continue_b45:
            v38 = v11 + 1;
            v9 = v38;
            v11 = v38;
        } while (v10 > (int32_t)v11);
        v7 = (void *)a5;
        v3 = *(uint64_u *)v7 != 0;
    }
    return v3;
}
