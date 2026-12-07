#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d633f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/audio/audio_141c69ce0.h"
#include "americas/src/sub_story/game/animation/animation_14205fcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eadc0.h"
#include "americas/src/sub_story/game/camera/camera_143867d20.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/control/control_1454b8d70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143d633f0(struct s_143d633f0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v9, v25, v26, v28, v37, v42, v44, v47, v48, v49, v60;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v14, v16, v18, v19, v21, v24, v30, v31, v32, v34, v35, v36,
        v38, v50, v65, v66, v67, v69, v70;
    struct s_143d633f0_32 *v8;
    struct s_1450caf90_0 *v10;
    struct s_1450caf90_0 *v11;
    struct s_1450caf90_0 *v13;
    struct class_146546448 *v15, *v62;
    int32_t v17;
    void *v20, *v22, *v29, *v51, *v61, *v63;
    struct s_143d633f0_33 *v23;
    struct class_146545c08 *v27;
    bool v33;
    struct s_1450caf90_0 *v39;
    struct s_1450caf90_0 *v40;
    struct s_1450caf90_0 *v41;
    struct s_1450caf90_0 *v43;
    struct s_1450caf90_0 *v45;
    struct s_1450caf90_0 *v46;
    struct s_143d633f0_35 *v52, *v59;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v57;
    struct s_1450cb0e0_0 *v58;
    uint8_t v64;
    float v68;
    uint8_t local_1e8[40];
    uint64_t local_1b0;
    uint8_t local_1a8[68];
    uint8_t local_160[20];
    uint8_t local_148[24];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[68];
    uint8_t local_d0[20];
    uint8_t local_b8[24];
    uint64_t local_a0;
    uint8_t local_98[64];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a1->f0x114_32;
    if (v1 == 0) {
        v2 = (uint64_t)local_1e8;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        __chkstk();
        v2 = (uint64_t)local_1e8 - v5;
        v6 = v2 + 72;
        v3 = 0;
        do {
            v7 = v6 - 72;
            v8 = ((struct s_143d633f0_32 *)(*(ptr_u *)(a1->f0x118_64 + (v3 << 3))));
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v7))->ctor();
            *(ptr_u *)v7 = (void *)&g_1465c10d8;
            v9 = v8->f0x40_32;
            *(uint128_t *)(v6 - 24) = 0;
            *(uint32_u *)(v6 - 8) = v9;
            v10 = (struct s_1450caf90_0 *)v8->f0x48_64;
            *(ptr_u *)v6 = v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, ((void *)(v6)));
            }
            *(uint32_u *)(v6 + 16) = v8->f0x58_32;
            *(uint64_u *)(v6 + 8) = v8->f0x50_64;
            v11 = (struct s_1450caf90_0 *)v8->f0x60_64;
            v12 = v6 + 24;
            *(ptr_u *)v12 = v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, ((void *)(v12)));
            }
            *(uint128_u *)(v6 + 32) = *(uint128_u *)(((char *)((void *)v8)) + 104);
            v13 = (struct s_1450caf90_0 *)v8->f0x78_64;
            v14 = v6 + 48;
            *(ptr_u *)v14 = v13;
            if (v13 != NULL) {
                sub_1450caf90(v13, ((void *)(v14)));
            }
            v3 = v3 + 1;
            *(uint128_t *)(v6 + 56) = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v6 = v6 + 144;
        } while (v3 < a1->f0x114_32);
        v4 = v2;
    }
    v15 = (struct class_146546448 *)a1->f0xd8_64;
    if (v15 == NULL) {
        *(uint64_u *)&local_98[56] = 0;
        *(uint64_u *)&local_98[48] = 0;
        v16 = 0;
    } else {
        v17 = v15->f0x1c4_32;
        v18 = (uint64_t)(((int64_t)v17 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v19 = v2 - v18;
        *(uint64_u *)&local_98[48] = v19;
        if (v17 < 1) {
            *(uint64_u *)&local_98[56] = 0;
            v16 = v17;
        } else {
            v20 = (void *)(v15->f0x1c8_64 + 336);
            v21 = 0;
            do {
                v22 = ((char *)(v20)) + 656;
                *(uint32_u *)(v19 + (v21 << 2)) = *(uint32_u *)v20;
                v21 = v21 + 1;
                v20 = v22;
            } while ((uint64_t)v17 != v21);
            *(uint64_u *)&local_98[56] = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
            v16 = v17;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1e8))->ctor_108();
    if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))), ((struct s_144e68240_1 *)(local_1e8))) == 0) {
        sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
    } else {
        v23 = (struct s_143d633f0_33 *)sub_14205fcf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0);
        sub_1432eadc0(((void *)(*(uint64_u *)&local_1e8[32])), &local_1b0);
        v24 = local_1b0;
        *(uint32_u *)local_1a8 = 0x3fffff;
        sub_1400bf810(v24, local_1a8, 0);
        if (v23 == NULL) {
            sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
        } else {
            v25 = *(uint32_u *)(v23->f0x20_64 + 92) & 0x3fffff;
            v26 = *(uint32_u *)local_1a8 & 0x3fffff;
            if ((uint8_t)(v25 != 0x3fffff ? (uint32_t)((v26 == v25) & (v26 != 0x3fffff)) : (uint32_t)(v26 == 0x3fffff)) == 0) {
                sub_14099e0a0(((struct class_146546448 *)(a1->f0xd8_64)), a1->f0x121_8);
            }
        }
    }
    a1->f0x114_32 = 0;
    v27 = (struct class_146545c08 *)a1->f0xb0_64;
    if (v27 != NULL) {
        v27->f0x3a0_64 = 6;
        v28 = v27->f0x34_32;
        if (v28 != 0) {
            v29 = ((char *)((void *)v27)) + 64;
            v30 = ((uint64_t)v28 << 4) + ((uint64_t)v28 << 7);
            do {
                VCALL(v29, 0)(v29, 0);
                v29 = ((char *)(v29)) + 144;
                v30 = v30 - 144;
            } while (v30 != 0);
        }
        v27->f0x30_64 = 6;
    }
    v31 = a1->f0x8_64;
    *(uint64_u *)&local_98[24] = v16;
    sub_141c69ce0(a1, ((struct s_140001440_32 *)(v31 & 0xfffffffffffffff0)));
    v32 = (uint32_t)v3;
    v33 = (uint32_t)v3 == 0;
    if (!v33) {
        *(uint64_u *)&local_98[40] = v32;
        *(ptr_u *)&local_98[32] = local_98;
        *(ptr_u *)&local_98[16] = local_128;
        v34 = 0;
        do {
            v35 = v4 + v34 * 144;
            if (*(uint32_u *)(v35 + 112) != 2) goto continue_b73;
            if (*(uint32_u *)(v35 + 108) == 0) {
                if (v34 >= a1->f0x114_32) goto continue_b73;
                v36 = (v34 << 3) + a1->f0x118_64;
            } else {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_118))->ctor();
                *(ptr_u *)local_118 = (void *)&g_1465c10d8;
                v37 = *(uint32_u *)(v35 + 64);
                *(uint128_t *)&local_118[48] = 0;
                *(uint32_u *)&local_118[64] = v37;
                v38 = v35 + 72;
                v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                *(ptr_u *)local_d0 = v39;
                if (v39 != NULL) {
                    sub_1450caf90(v39, local_d0);
                }
                *(uint32_u *)&local_d0[16] = *(uint32_u *)(v35 + 88);
                *(uint64_u *)&local_d0[8] = *(uint64_u *)(v35 + 80);
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v35 + 96)));
                *(ptr_u *)local_b8 = v40;
                if (v40 != NULL) {
                    sub_1450caf90(v40, local_b8);
                }
                *(uint128_u *)&local_b8[8] = *(uint128_u *)(v35 + 104);
                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v35 + 120)));
                local_a0 = (uint64_t)v41;
                if (v41 != NULL) {
                    sub_1450caf90(v41, &local_a0);
                }
                *(uint128_t *)*(uint64_u *)&local_98[32] = *(uint128_t *)(v35 + 128);
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1a8))->ctor();
                v42 = *(uint32_u *)&local_118[64];
                *(ptr_u *)local_1a8 = (void *)&g_1465c10d8;
                *(uint128_t *)&local_1a8[48] = 0;
                *(uint32_u *)&local_1a8[64] = v42;
                v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d0));
                *(ptr_u *)local_160 = v43;
                if (v43 != NULL) {
                    sub_1450caf90(v43, local_160);
                }
                v44 = *(uint32_u *)&local_d0[16];
                *(uint64_u *)&local_160[8] = *(uint64_u *)&local_d0[8];
                v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
                *(uint32_u *)&local_160[16] = v44;
                *(ptr_u *)local_148 = v45;
                if (v45 != NULL) {
                    sub_1450caf90(v45, local_148);
                }
                v46 = (struct s_1450caf90_0 *)local_a0;
                *(uint128_u *)&local_148[8] = *(uint128_u *)&local_b8[8];
                local_130 = (uint64_t)v46;
                if (v46 != NULL) {
                    sub_1450caf90(v46, &local_130);
                }
                *(uint128_t *)*(uint64_u *)&local_98[16] = *(uint128_t *)*(uint64_u *)&local_98[32];
                v36 = a1->f0x118_64;
                v47 = a1->f0x114_32;
                if (v47 != 0) {
                    v48 = *(uint32_u *)&local_148[8];
                    v49 = *(uint32_u *)&local_148[12];
                    v50 = (uint64_t)v47 << 3;
                    v51 = (void *)(v36 + v50);
                    for (;;) {
                        v52 = ((struct s_143d633f0_35 *)(*(ptr_u *)v36));
                        if (v52->f0x6c_32 == v49 && v52->f0x68_32 == v48) break;
                        if (v50 == 8) {
                            v36 = (uint64_t)v51;
                            break;
                        }
                        v36 = v36 + 8;
                        v50 = v50 - 8;
                    }
                }
                *(ptr_u *)local_1a8 = (void *)&g_1465c10d8;
                v53 = (struct s_1450cb0e0_0 *)local_130;
                if (v53 != NULL) {
                    sub_1450cb0e0(v53, &local_130);
                }
                local_130 = 0;
                v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
                if (v54 != NULL) {
                    sub_1450cb0e0(v54, local_148);
                }
                *(uint64_u *)local_148 = 0;
                v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_160));
                if (v55 != NULL) {
                    sub_1450cb0e0(v55, local_160);
                }
                *(uint64_u *)local_160 = 0;
                *(ptr_u *)local_118 = (void *)&g_1465c10d8;
                v56 = (struct s_1450cb0e0_0 *)local_a0;
                if (v56 != NULL) {
                    sub_1450cb0e0(v56, &local_a0);
                }
                local_a0 = 0;
                v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
                if (v57 != NULL) {
                    sub_1450cb0e0(v57, local_b8);
                }
                *(uint64_u *)local_b8 = 0;
                v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d0));
                if (v58 != NULL) {
                    sub_1450cb0e0(v58, local_d0);
                }
                *(uint64_u *)local_d0 = 0;
                if (v36 == ((uint64_t)a1->f0x114_32 << 3) + a1->f0x118_64) {
                    v32 = *(uint64_u *)&local_98[40];
                    if (*(uint64_u *)v38 == 0) goto continue_b73;
                    sub_143867d20(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_141805600_35 *)(v35)));
                    goto continue_b73;
                }
            }
            v59 = ((struct s_143d633f0_35 *)(*(ptr_u *)v36));
            v60 = *(uint32_u *)(v35 + 64);
            if (v60 != v59->f0x40_32) {
                v59->f0x40_32 = v60;
            }
            if ((uint64_t)v59 == v35) {
                v59->f0x58_32 = *(uint32_u *)(v35 + 88);
                v59->f0x50_64 = *(uint64_u *)(v35 + 80);
                *(uint128_u *)&v59->f0x68_32 = *(uint128_u *)(v35 + 104);
                v61 = ((char *)((void *)v59)) + 80;
            } else {
                sub_14546b690(((char *)((void *)v59)) + 72, ((struct s_1400016d0_33 *)(*(uint64_u *)(v35 + 72))));
                v59->f0x58_32 = *(uint32_u *)(v35 + 88);
                v59->f0x50_64 = *(uint64_u *)(v35 + 80);
                sub_14546b690(((char *)((void *)v59)) + 96, ((struct s_1400016d0_33 *)(*(uint64_u *)(v35 + 96))));
                *(uint128_u *)&v59->f0x68_32 = *(uint128_u *)(v35 + 104);
                sub_141801c90(((char *)((void *)v59)) + 120, ((struct s_1400016d0_33 *)(*(uint64_u *)(v35 + 120))));
                v61 = ((char *)((void *)v59)) + 80;
            }
            *(uint128_t *)(((char *)((void *)v59)) + 128) = *(uint128_t *)(v35 + 128);
            v32 = *(uint64_u *)&local_98[40];
            if (v59->f0x48_64 != 0) {
                *(uint8_t *)v61 = 1;
            }
        continue_b73:
            v34 = v34 + 1;
        } while (v34 != v32);
    }
    sub_143d63c30(a1);
    v62 = (struct class_146546448 *)a1->f0xd8_64;
    v63 = *(ptr_u *)&local_98[48];
    if (v62 != NULL) {
        v64 = *(uint8_t *)&local_98[56];
        v62->f0x2a0_8 = 0;
        if (v64 != 0) {
            v65 = *(uint32_u *)&local_98[24];
            v66 = 0;
            v67 = 141;
            do {
                v68 = *(float_u *)(((char *)(v63)) + (v66 << 2));
                if (v68 > 0.0f) {
                    v69 = v62->f0x1c8_64 + (v67 << 2);
                    *(float_u *)(v69 - 228) = v68;
                    *(uint8_t *)v69 = 1;
                }
                v66 = v66 + 1;
                v67 = v67 + 164;
            } while (v65 != v66);
        }
    }
    if (!v33) {
        v70 = (v32 << 4) + (v32 << 7);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 144;
            v70 = v70 - 144;
        } while (v70 != 0);
    }
    return;
}

void sub_143d63c30(struct s_143d63c30_0 *a1)
{
    uint8_t v1, v2;
    struct class_146546490 *v3;
    struct class_146546448 *v4;
    struct class_146545c08 *v5;
    void *v6;

    v1 = a1->f0x121_8;
    v2 = v1;
    if ((v1 & 1) == 0) {
        v3 = (struct class_146546490 *)a1->f0x88_64;
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
            a1->f0x88_64 = 0;
            v2 = a1->f0x121_8;
        }
    }
    if ((v2 & 4) == 0) {
        v4 = (struct class_146546448 *)a1->f0xd8_64;
        if (v4 != NULL) {
            v4->vt->vf0_deleting_dtor(v4, 1);
            a1->f0xd8_64 = 0;
            v2 = a1->f0x121_8;
        }
    }
    if ((v2 & 0x10) == 0) {
        v5 = (struct class_146545c08 *)a1->f0xb0_64;
        if (v5 != NULL) {
            v5->vt->vf0_deleting_dtor(v5, 1);
            a1->f0xb0_64 = 0;
            v2 = a1->f0x121_8;
        }
    }
    if ((v2 & 2) == 0) {
        v6 = (void *)a1->f0x100_64;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            a1->f0x100_64 = 0;
        }
    }
    return;
}
