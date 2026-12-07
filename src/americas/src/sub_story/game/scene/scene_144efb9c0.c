#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/audio/audio_144eea140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144efb9c0(struct s_144efb9c0_0 *a1, uint8_t a2)
{
    uint8_t v1, v18;
    uint16_t v2, v11;
    struct s_144efb9c0_34 *v3;
    struct s_144efb9c0_35 *v4, *v9;
    uint64_t v5, v6, v7, v10, v12, v13, v15, v16;
    void *v8, *v14, *v17;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144efbe60((a1->f0x124_8 & 8) >> 3);
    v1 = a1->f0x124_8;
    if ((v1 & 8) == 0) {
        return;
    }
    if ((v1 & 0x10) == 0) {
        sub_144eea330(a1->f0xd0_64, 128, 0);
        sub_144efbcd0(a1->f0xd0_64);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint16_u *)&g_148f02db0;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v2 != 0) {
            v4 = (struct s_144efb9c0_35 *)v3->f0x12a8_64;
            v5 = *(uint64_u *)&g_14876fea8;
            v6 = (uint32_t)v2 >> 2;
            v7 = (uint64_t)v4 + (v6 << 3) + 64;
            if (*(uint64_u *)v7 != v5) {
                *(uint64_u *)v7 = v5;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
                sub_144d9dcb0(v4, v2, 0);
                *(uint16_u *)((void *)v4 + (v6 << 1) + 0x6200) = 0;
            }
        }
        v8 = (void *)v3 + 4776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(ptr_u *)v8;
        v10 = sub_144efbcc0();
        v11 = *(uint16_u *)&g_148f02db6;
        if (v11 != 0) {
            v12 = (uint32_t)v11 >> 2;
            v13 = (uint64_t)v9 + (v12 << 3) + 64;
            if (*(uint64_u *)v13 != v10) {
                *(uint64_u *)v13 = v10;
                v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
                sub_144d9dcb0(v9, v11, 0);
                *(uint16_u *)((void *)v9 + (v12 << 1) + 0x6200) = 0;
            }
        }
        sub_144efbd20(a1->f0xd0_64, 64, 64);
        sub_144efbcd0(a1->f0xd0_64);
        sub_144efbdc0(a1->f0xd8_64, 64, 64);
    }
    local_2c = 0xffffffff;
    local_30 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144efbcb0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), &local_2c, &local_30);
    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint64_u *)v14 + 4608;
        v16 = *(uint64_u *)v15;
        if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(*(uint64_u *)v17 + 4384) = v16;
            if (v18 != 0) {
                *(uint64_u *)v15 = 0;
                return;
            }
            sub_1455db994();
            *(uint64_u *)v15 = 0;
            return;
        }
    } else {
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4608;
        v16 = *(uint64_u *)v15;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4384) = v16;
    *(uint64_u *)v15 = 0;
    return;
}

void sub_144efbcb0(struct s_140004430_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_144efc540(a1, a2, a3); return;
}

uint64_t sub_144efbcc0(void)
{
    return *(uint64_u *)&g_148f23590;
}

void sub_144efbcd0(uint64_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2376) = a1;
    return;
}

void sub_144efbd20(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140004430_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148f02db2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v3, v1, a1, a2, a3, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_144efbdc0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2;
    struct s_140004430_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148f02db4;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144d9dcc0(v3, v1, a1, a2, a3, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)((void *)v3 + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_144efbe60(uint8_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v32, v36, v40, v41, v45, v50, v54, v55, v56, v57, v58, v62;
    struct s_144efbe60_34 *v2;
    struct s_144efbe60_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v29, v31, v39, v43, v44, v46, v47, v49, v51, v60;
    struct s_144efbe60_43 *v7;
    struct s_144efbe60_36 *v8, *v33;
    struct s_144efbe60_44 *v9;
    struct s_144efbe60_45 *v10;
    struct s_144efbe60_37 *v11, *v37;
    struct s_144efbe60_46 *v12;
    void *v13, *v42, *v59;
    struct s_144efbe60_47 *v14;
    struct s_144efbe60_48 *v16;
    struct s_144efbe60_49 *v19;
    struct s_144efbe60_50 *v22;
    struct s_144efbe60_51 *v25;
    uint32_t v28, v61, v63;
    struct s_144efbe60_53 *v30;
    struct s_144efbe60_57 *v34;
    struct s_144efbe60_54 *v35;
    struct s_144efbe60_55 *v38;
    struct s_144efbe60_41 *v48;
    struct s_144efbe60_58 *v52;
    struct s_144efbe60_59 *v53;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 40;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_144efbe60_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_144efbe60_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_144efbe60_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_144efbe60_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (v17 != 0) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 2;
                if (v18 == 0) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (v23 != 0) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 2;
                if (v24 == 0) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
            v27 = v3 + (uint64_t)g_148fca520;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = ((uint32_t)((uint8_t)v28 ^ a1) & 1) ^ v28;
            v3 = v3 + 68;
        } while (v3 != 448);
    } else {
        v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v29 == 0) {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v30->f0x8_8;
        } else {
            v31 = v29;
        }
        v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v33 = *(ptr_u *)v32;
        if (v33 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = *(ptr_u *)v32;
                v31 = v34->f0x8_8;
            }
            v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v35->f0x8_8;
        }
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v31 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v31 = v38->f0x8_8;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v31 == 0) {
            sub_1455db994();
        }
        v39 = *(uint8_t *)v1;
        if (v39 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v40 = (uint64_t)&g_148fcf8c4;
            v41 = 0x10000000000;
        } else {
            v42 = (void *)*(uint64_t __seg_gs *)0x58;
            v41 = *(uint64_u *)v42 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = *(uint8_t *)v41;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v44 = *(uint8_t *)v1;
                    v45 = ((uint64_t)(v43 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | 2;
                    v46 = v43;
                    v47 = v44;
                } else {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = *(uint8_t *)v1;
                    v50 = ((uint64_t)(v43 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v50 = *(uint32_u *)v50 | 2;
                    if (v48->f0x8_8 == 0) {
                        sub_1455db994();
                        v51 = *(uint8_t *)v41;
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v52->f0x8_8 == 0) {
                            sub_1455db994();
                            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v54 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | 2;
                            if (v53->f0x8_8 != 0) {
                                v46 = *(uint8_t *)v41;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v46 = *(uint8_t *)v41;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v46 = v51;
                        v47 = *(uint8_t *)v1;
                    } else {
                        v46 = *(uint8_t *)v41;
                        v47 = v49;
                    }
                }
                v55 = ((uint64_t)(v47 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 2;
            L_b23:
                v40 = ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v39 + (uint32_t)*(uint8_t *)v41) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 2;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 2;
                v40 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v40 = *(uint8_t *)v40 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v61 = v60 + (uint32_t)*(uint8_t *)v1;
        v62 = (v61 << 6) + ((uint64_t)v61 << 2) + (uint64_t)g_148fca548;
        v63 = *(uint32_u *)v62;
        *(uint32_u *)v62 = ((uint32_t)(a1 ^ (uint8_t)v63) & 1) ^ v63;
    }
    return;
}

void sub_144efc540(struct s_140004430_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint16_u *)&g_14908f720;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144d9dcb0(a1, v1, sub_144e51990(a1, v1, a2, 4, 4, 0));
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x6200) = 0;
    }
    v3 = *(uint16_u *)&g_14908f722;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        sub_144d9dcb0(a1, v3, sub_144e51990(a1, v3, a3, 4, 4, 0));
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}
