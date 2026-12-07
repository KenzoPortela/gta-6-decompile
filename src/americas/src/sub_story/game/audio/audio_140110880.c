#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414775b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477760.h"
#include "americas/src/sub_story/game/streaming/streaming_141477970.h"
#include "americas/src/sub_story/game/audio/audio_1425aef40.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/physics/physics_144fbf930.h"
#include "americas/src/sub_story/game/physics/physics_144fbfad0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/audio/audio_145596b10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140110880(struct class_1465f8b60 *a1, uint64_t a2)
{
    void *v1, *v5, *v13, *v28, *v29, *v50, *v51;
    uint64_t v2, v6, v7, v8, v10, v12, v18, v22, v23, v25, v34, v35, v36, v37, v38, v41, v45, v46, v48,
        v52;
    uint32_t v3, v4, v16, v17, v19, v24, v31, v32, v33, v39, v40, v42, v43, v44, v47, v49, v58, v60;
    uint8_t v9, v11, v14, v21, v53, v56, v57;
    int8_t v15, v20;
    struct s_140110880_33 *v26;
    uint16_t v27;
    struct s_140110880_34 *v30;
    int32_t v54, v55;
    struct s_140110880_37 *v59;
    uint8_t local_9f4[4];
    uint64_t local_9f0;
    uint64_t local_9e8;
    uint8_t local_9e0[16];
    uint8_t local_9d0[44];
    uint8_t local_9a4[80];
    uint8_t local_954[21];
    uint8_t local_938[2296];

    *(ptr_u *)&local_9e0[8] = local_938;
    *(uint64_u *)local_9e0 = 254;
    v1 = (void *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64);
    a1->f0x198_8 = 0;
    v2 = sub_145365ea0(a1, local_9e0);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = *(uint32_u *)&local_9e0[4];
    v4 = v3 & 0xff;
    if (v4 == 0) {
        v2 = 4;
    } else {
        v5 = *(ptr_u *)&local_9e0[8];
        if (a1->f0x199_8 != 1) {
            v6 = a1->f0x38_64;
            v7 = v6 & 0x30000000000;
            v8 = v6 & 0xc00000000000;
            if (v8 != 0x400000000000) {
                if ((v6 & 0xc000000000) != 0x4000000000 && v7 != 0x10000000000) {
                    if ((v6 & 0xc0000000000) != 0x40000000000) {
                        v9 = (int32_t)v4 > (int8_t)sub_144fbfad0(a1);
                        ((void (*)(FD_ANYARGS))sub_144fbf930)(a1, v1, v4, v5, v9,   &v10);
                        a1->f0x198_8 = v10;
                    } else {
                        v11 = a1->f0x198_8;
                        v10 = sub_1414775b0(a1, v1, v4, v5, a1->f0x16c_32);
                        a1->f0x198_8 = v10;
                        if (v11 == (uint8_t)v10) goto L_b40;
                    }
                    sub_145596b10(a1, (uint8_t)v10);
                    goto L_b40;
                }
            }
            v12 = v6 & 0x3000000000000;
            if (v7 != 0x10000000000) {
                v13 = v1 + 4;
                v14 = *(uint8_t *)v13;
                local_9f0 = (uint64_t)v5;
                if (v8 != 0x400000000000) {
                    a1->f0x198_8 = v14;
                    *(uint8_t *)v13 = ((uint32_t)v14 + 1) % v4;
                    v5 = (void *)local_9f0;
                } else {
                    *(uint32_u *)local_9d0 = 0;
                    v15 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fbfad0)(a1, 0);
                    *(uint8_t *)local_9f4 = v15;
                    if (v15 < 1) {
                        v16 = 0;
                    } else {
                        v17 = *(int8_t *)(v1 + 7);
                        *(uint32_u *)local_9d0 = v17;
                        v16 = v17;
                    }
                    v18 = sub_1425aef40(v4, v14, local_9d0);
                    v19 = *(uint32_u *)local_9d0;
                    if (v12 != 0x1000000000000) {
                        v20 = *(uint8_t *)local_9f4;
                        v21 = v19;
                    } else {
                        v20 = *(uint8_t *)local_9f4;
                        if (v16 == v19) {
                            v21 = v19;
                        } else {
                            v22 = sub_1425aeff0(v4);
                            v23 = *(uint64_u *)&g_14ab7ef38;
                            v24 = (uint32_t)v22 + 1;
                            v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                            *(uint64_u *)&g_14ab7ef38 = v25;
                            v21 = ((uint32_t)v25 & 0x7fffffff) % v24;
                        }
                    }
                    *(uint8_t *)v13 = v18;
                    a1->f0x198_8 = v18;
                    if (v20 < 1) {
                        v5 = (void *)local_9f0;
                    } else {
                        *(uint8_t *)(v1 + 7) = v21;
                        v5 = (void *)local_9f0;
                    }
                }
            } else {
                v26 = (struct s_140110880_33 *)((void * (*)(FD_ANYARGS))sub_145046be0)(a1, 0);
                if (v26 != NULL) {
                    v27 = v26->f0xd6_16;
                    if (v27 != 0xffff) {
                        v28 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0);
                        if (v28 != NULL) {
                            v29 = v28 + v27 * *(uint32_u *)&g_14ab73a8c;
                            if ((*(uint8_t *)(v29 + 1594) & 0x20) == 0) {
                                v30 = *(ptr_u *)(v29 + 800);
                                if (v30 != NULL) {
                                    v31 = *(uint32_u *)(v1 + 7);
                                    v32 = v30->f0xa8_32;
                                    local_9f0 = (uint64_t)v5;
                                    local_9e8 = (uint64_t)v30;
                                    *(uint32_u *)local_9f4 = v31;
                                    v33 = (uint32_t)sub_141477760(v32, v31, 0xffffffff);
                                    if (v8 != 0x400000000000) {
                                        if (v33 != -1) {
                                            v34 = v33;
                                        } else {
                                            ((void (*)(FD_ANYARGS))sub_144fbf930)(a1, v1, v4, local_9f0, 0,   &v35);
                                            v34 = (uint8_t)v35;
                                        }
                                        v36 = (uint32_t)(v34 + 1) % v4;
                                        v37 = *(uint32_u *)(local_9e8 + 168);
                                        v38 = *(uint32_u *)local_9f4;
                                    } else {
                                        v39 = v33 != -1 ? v33 : 0;
                                        v40 = v39 >> 16;
                                        *(uint32_u *)local_9d0 = v40;
                                        v41 = sub_1425aef40(v4, (uint16_t)v39, local_9d0);
                                        v42 = *(uint32_u *)local_9d0;
                                        if (v12 != 0x1000000000000) {
                                            v43 = v42;
                                            v44 = *(uint32_u *)local_9f4;
                                        } else {
                                            v44 = *(uint32_u *)local_9f4;
                                            if (v40 == v42) {
                                                v43 = v42;
                                            } else {
                                                v45 = sub_1425aeff0(v4);
                                                v46 = *(uint64_u *)&g_14ab7ef38;
                                                v47 = (uint32_t)v45 + 1;
                                                v48 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                                                *(uint64_u *)&g_14ab7ef38 = v48;
                                                v43 = ((uint32_t)v48 & 0x7fffffff) % v47;
                                            }
                                        }
                                        v37 = *(uint32_u *)(local_9e8 + 168);
                                        v38 = v44;
                                        v36 = (v43 << 16) | (uint16_t)v41;
                                        v34 = (uint32_t)v41;
                                    }
                                    sub_141477970(v37, v38, v36);
                                    a1->f0x198_8 = v34;
                                    v5 = (void *)local_9f0;
                                }
                            }
                        }
                    }
                }
            }
        L_b40:
            v49 = *(uint32_u *)v1;
            if (v49 != 0) {
                v50 = (void *)a1->vt->vf9(a1, v49, 1, 0);
                if (v50 != NULL) {
                    sub_144e72060(v50, (float)(int32_t)(uint32_t)a1->f0x198_8, 4);
                }
            }
        } else {
            v51 = v5;
            v52 = (uint64_t)v3 * 9;
            for (;;) {
                if (*(uint8_t *)(v51 + 8) == 0) {
                    v53 = ((uint32_t)(uint64_t)v51 - (uint32_t)(uint64_t)v5) * 57;
                    break;
                }
                v51 = v51 + 9;
                if (v52 == 9) {
                    v53 = 255;
                    break;
                }
                v52 = v52 - 9;
            }
            a1->f0x198_8 = v53;
        }
        v54 = a1->f0x128_32;
        *(uint32_u *)&local_9d0[40] = v54;
        if (v54 != 0) {
            memcpy(local_9d0, (void *)a1 + 256, (int64_t)v54 << 2);
        }
        v55 = a1->f0x144_32;
        *(uint32_u *)&local_9a4[24] = v55;
        if (v55 != 0) {
            memcpy(local_9a4, (void *)a1 + 300, (int64_t)v55 << 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v56 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_9a4[28] = a1->f0x148_64;
            if (v56 == 0) {
                sub_1455db994();
                v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_9a4[36] = a1->f0x150_64;
                if (v57 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_9a4[36] = a1->f0x150_64;
            }
        } else {
            *(uint64_u *)&local_9a4[28] = a1->f0x148_64;
            *(uint64_u *)&local_9a4[36] = a1->f0x150_64;
        }
        *(uint8_t *)&local_9a4[44] = a1->f0x158_8;
        *(v256_u *)&local_9a4[48] = *(v256_u *)((void *)a1 + 348);
        sub_14520fcb0(local_954, (void *)a1 + 380);
        *(uint128_u *)&local_954[2] = *(uint128_u *)((void *)a1 + 382);
        *(uint32_u *)&local_954[17] = a1->f0x18d_32;
        v58 = *(uint32_u *)(v5 + (uint64_t)a1->f0x198_8 * 9);
        v59 = (struct s_140110880_37 *)sub_14528e070((uint8_t)v58, a1, (void *)a1 + 120, local_9d0, a2);
        if (v59 == NULL) {
            v60 = sub_144ffdfb0(sub_144ddb100(1), v58) != 0 ? (uint32_t)1 : 15;
        } else {
            sub_144ed3190(a1, 0, v59);
            if ((v59->f0xf9_8 & 1) == 0) {
                v60 = 0;
                sub_144de1380(local_954);
                return (uint64_t)v60;
            }
            if (v59->f0x9e_16 != 0 || v59->f0x8c_16 != 0 || v59->f0x84_32 != 0) {
                v60 = 0;
            } else {
                sub_144dde560(v59);
                v60 = 0;
            }
        }
        sub_144de1380(local_954);
        v2 = v60;
    }
    return v2;
}
