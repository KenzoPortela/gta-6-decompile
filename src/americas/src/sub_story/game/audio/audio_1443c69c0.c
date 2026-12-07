#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c69c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/audio/audio_144e96b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443c69c0(struct s_1443c69c0_0 *a1, uint32_t a2, struct s_1443c69c0_2 *a3, struct s_1443c69c0_3 *a4, uint32_t a5)
{
    uint64_t r13;
    uint32_t v1, v4, v7, v16, v20, v22, v26, v28, v31, v44, v48;
    struct s_1443c69c0_33 *v2, *v8;
    struct s_1443c69c0_34 *v3, *v13, *v15;
    uint16_t v5, v41, v47;
    void *v6, *v9, *v10;
    uint64_t v11, v12, v18, v19, v23, v24, v39, v40, v42, v43, v45, v46;
    bool v14;
    struct s_1443c69c0_35 *v17;
    uint8_t v21, v27, v30, v33, v37, v38;
    struct s_1443c69c0_39 *v25;
    struct s_1443c69c0_40 *v29;
    struct s_1443c69c0_42 *v32;
    struct s_1443c69c0_43 *v34;
    struct s_1443c69c0_41 *v35;
    struct s_1443c69c0_44 *v36;

    v1 = a5;
    if (((v1 >> 8) & a1->f0x34_8) == 0) {
        return;
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_1443c69c0_34 *)v2->f0x1298_64;
    v2->f0x1208_64 = (uint64_t)a1;
    if (v3 == NULL || (v3->f0x38_8 & 1) != 0) {
        v4 = 0xffffffff;
    } else {
        v4 = v3->f0x3c_32;
    }
    v5 = a1->f0x36_16;
    if (v5 == 0) {
        v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624);
    } else {
        v7 = a2 & 3;
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = (void *)v8 + 4632;
        v10 = (void *)v8 + 4640;
        v11 = 0;
        v12 = v5;
        do {
            v13 = (struct s_1443c69c0_34 *)v2->f0x1298_64;
            v14 = v13 != NULL;
            if (v14) {
                v15 = v13;
            } else {
                v15 = *(ptr_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v11 << 1)) << 3));
            }
            if (v4 != -1) {
                v16 = v4;
                v17 = (struct s_1443c69c0_35 *)(uint64_t)v4;
            } else {
                v17 = (struct s_1443c69c0_35 *)a3->f0x10_64;
                v16 = *(uint32_u *)(*(uint64_u *)((void *)v17 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v11 << 1)) << 3)) + 60);
            }
            v18 = v11 + 1;
            v19 = (uint16_t)v12;
            if (v14) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else if (v18 >= v19) {
                r13 = 0;
            } else {
                v20 = *(uint32_u *)(v15->f0x0_64 + 3344);
                v17 = *(ptr_u *)*(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v18 << 1)) << 3));
                v13 = (struct s_1443c69c0_34 *)(uint64_t)v20;
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v20 == v17->f0xd10_32);
            }
            v21 = v18 == v19;
            v22 = v16 & v1;
            if ((((uint8_t)v22 == 0) | (v22 < 256)) != 0) goto continue_b56;
            v23 = *(uint64_u *)v9;
            if (v23 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v23))((uint32_t)v11, v13, v17)   == 0) goto continue_b56;
            }
            if (v7 != 1) {
                v24 = a2;
            } else {
                v25 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + (v11 << 3)) + 64);
                if (v25 == NULL) {
                    v26 = 0;
                } else {
                    v26 = (uint32_t)(v25->f0x8_64 >> 39) & 1;
                }
                v24 = v26 + a2;
            }
            v27 = (uint8_t)r13 ^ 1;
            r13 = (r13 & 0xffffffffffffff00) | v27;
            v28 = (uint32_t)sub_145387c70(v15, (uint8_t)((int32_t)v24 > 7 ? (uint32_t)v24 : (a4->f0x8_32 != 0 ? (uint32_t)v24 : (uint32_t)(v24 + 8))), v21 | v27);
            v8->f0x1210_32 = v11;
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
            if (v28 != 0) {
                v31 = 0;
                do {
                    if (v30 == 0) {
                        sub_1455db994();
                    }
                    sub_144da8830(v15, v8->f0x12a8_64, v31);
                    sub_144e96b00(*(uint64_u *)(a1->f0x8_64 + (v11 << 3)), (uint32_t)v11, a4);
                    v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v33 = v32->f0x8_8;
                    if (v33 != 0) {
                        v30 = v33;
                    } else {
                        sub_1455db994();
                        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v34->f0x8_8;
                    }
                    v35 = (struct s_1443c69c0_41 *)v8->f0x12a8_64;
                    v36 = (struct s_1443c69c0_44 *)v35->f0x12748_64;
                    if (v36 == NULL) goto continue_b36;
                    v37 = v36->f0xa_8;
                    if ((v37 & 0xf) == 0) goto continue_b36;
                    if ((v37 & 1) != 0) {
                        v38 = v35->f0x12750_8;
                        if (v35->f0x1236c_8 != v38) {
                            v35->f0x1236c_8 = v38;
                            v39 = v35->f0x12520_64;
                            if (v35->f0x123ec_8 == v38) {
                                v40 = v39 & 0xfffffffffff7ffff;
                            } else {
                                v40 = v39 | 0x80000;
                            }
                            v35->f0x12520_64 = v40;
                        }
                    }
                    if ((v37 & 2) != 0) {
                        v41 = v35->f0x12752_16;
                        if (v35->f0x1236e_16 != v41) {
                            v35->f0x1236e_16 = v41;
                            v42 = v35->f0x12520_64;
                            if (v35->f0x123ee_16 == v41) {
                                v43 = v42 & 0xffffffffffefffff;
                            } else {
                                v43 = v42 | 0x100000;
                            }
                            v35->f0x12520_64 = v43;
                        }
                    }
                    if ((v37 & 8) != 0) {
                        v44 = v35->f0x12758_32;
                        if (v35->f0x12368_32 != v44) {
                            v35->f0x12368_32 = v44;
                            v45 = v35->f0x12520_64;
                            if (v35->f0x123e8_32 == v44) {
                                v46 = v45 & 0xfffffffffdffffff;
                            } else {
                                v46 = v45 | 0x2000000;
                            }
                            v35->f0x12520_64 = v46;
                        }
                    }
                    if ((v37 & 4) == 0) goto continue_b36;
                    v47 = v35->f0x12754_16;
                    if (v35->f0x12378_16 != v47) {
                        v35->f0x12378_16 = v47;
                        v35->f0x12522_8 = v35->f0x12522_8 | 0x20;
                    }
                continue_b36:
                    v48 = v31 + 1;
                    v35->f0x12748_64 = 0;
                    v31 = v48;
                } while (v28 != v31);
                r13 = v48;
            }
            if (v30 == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(v8->f0x12a8_64 + 0x12743) = 0;
            *(uint64_u *)v10 = 0;
        continue_b56:
            v12 = a1->f0x36_16;
            v11 = v18;
        } while (v11 < v12);
        v6 = (void *)v8 + 4624;
    }
    v2->f0x1208_64 = 0;
    *(uint32_u *)v6 = 0xffffffff;
    return;
}
