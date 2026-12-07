#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269a0b0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1406b9da0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456aa0e0.h"

void sub_14269a0b0(void)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14269a0d0(); return;
}

void class_146209258::sub_14269a0d0()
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
    uint64_t v1, v3, v4, v5, v10, v11, v18, v22, v23, v24, v25, v26, v27, v28, v30, v32, v34, v35, v36,
        v37, v38, v39, v41, v42, v43, v45, v46, v47, v48, v49, v50, v52, v55, v56, v57, v60, v63, v64,
        v67, v68, v70, v72, v73, v74;
    uint32_t v2, v6, v8, v12, v16, v21, v71;
    int32_t v7, v19, v20;
    struct s_14269a0d0_32 *v9;
    uint8_t v13, v15, v76;
    struct s_14269a0d0_33 *v14;
    uint128_t v17;
    int64_t v29;
    float v31, v33, v40, v44, v51, v53, v54, v58, v59, v61, v62, v69;
    bool v65, v66;
    struct s_14269a0d0_36 *v75;
    uint8_t local_98[44];
    uint8_t local_69[17];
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
    *(uint8_t *)local_69 = 0;
    v1 = (uint32_t)this->sub_1406b9df0(local_69);
    v2 = this->f0x44_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 4;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v3 = (uint64_t)local_98 - v4;
    }
    v5 = this->f0x48_64;
    *(uint64_u *)&local_98[24] = *(uint64_u *)&g_149fe6500 + 336;
    v6 = this->f0x44_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = ((struct s_140007c20_0 *)(*(ptr_u *)v5));
        v10 = (uint64_t)v6 << 3;
        *(uint64_u *)&local_98[16] = v5;
        v7 = 0;
        v8 = 0;
        v11 = 8;
        for (;;) {
            if (v7 >= (int32_t)v1) break;
            v12 = this->f0x8_32;
            *(uint32_u *)&local_98[40] = v7;
            if ((uint8_t)sub_14268d2c0(v12, v9) != 0) {
                v13 = *(uint8_t *)local_69;
                *(uint64_u *)&local_98[32] = v1;
                v14 = (struct s_14269a0d0_33 *)v9->f0x100_64;
                if (v13 != 1 || (v14->f0x1b9_8 & 0x10) != 0) {
                    if ((uint8_t)((struct class_146208c60 *)(*(uint64_u *)&g_149fe6500))->sub_1456aa0e0(v14) == 0) {
                        v15 = v9->f0x518_8;
                        if ((v15 & 1) == 0) {
                            v9->f0x518_8 = v15 | 1;
                            sub_145022920(v9, 1);
                            *(uint32_u *)&g_149251cf4 = 1;
                        }
                        *(uint32_u *)&local_98[40] = *(uint32_u *)&local_98[40] + 1;
                        v1 = *(uint64_u *)&local_98[32];
                    } else {
                        v16 = *(uint32_u *)(*(uint64_u *)(v14->f0x8_64 + 32) + 20);
                        *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)v14)) + 128);
                        v17 = sub_14268d320(v16, local_98, ((void *)(*(uint64_u *)&local_98[24])));
                        v18 = v3 + ((uint64_t)v8 << 4);
                        *(ptr_u *)v18 = v9;
                        *(uint32_u *)(v18 + 8) = v17;
                        v8 = v8 + 1;
                        v1 = *(uint64_u *)&local_98[32];
                    }
                } else {
                    v1 = *(uint64_u *)&local_98[32];
                }
            }
            v9 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)&local_98[16] + v11)));
            if (v9 == NULL) {
                v7 = *(uint32_u *)&local_98[40];
                break;
            }
            v7 = *(uint32_u *)&local_98[40];
            if (v10 == v11) break;
            v11 = v11 + 8;
        }
    }
    v19 = (uint32_t)v1 - v7;
    v20 = v19 >= (int32_t)v8 ? v8 : (uint32_t)v19;
    if (v20 < 1) {
        return;
    }
    v21 = v20 - 1;
    if (v21 == v8) {
        v22 = (uint32_t)v20;
    } else {
        v23 = ((uint64_t)v21 << 4) + v3;
        v24 = ((uint64_t)v8 << 4) + v3;
        v25 = v3;
        for (;;) {
            v26 = v24 - v25;
            if ((int64_t)v26 < 513) break;
            v27 = v24 - 16;
            v28 = v25 + (v26 >> 5 << 4);
            v29 = (int64_t)(v27 - v25) >> 4;
            if (v29 < 41) {
                v30 = v28 + 8;
                v31 = *(float_u *)v30;
                v32 = v25 + 8;
                if (!(*(float_u *)v32 > v31)) {
                    v33 = v31;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_t *)&local_69[1];
                    v33 = *(float_u *)v30;
                }
                if (!(v33 > *(float_u *)(v24 - 8))) {
                    v34 = v28;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v27;
                    *(uint128_u *)v27 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_t *)&local_69[1];
                    if (!(*(float_u *)v32 > *(float_u *)v30)) {
                        v34 = v28;
                    } else {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v28;
                        *(uint128_u *)v28 = *(uint128_u *)v25;
                        *(uint128_u *)v25 = *(uint128_t *)&local_69[1];
                        v34 = v28;
                    }
                }
            } else {
                v35 = v25 + 8;
                v36 = (uint64_t)(v29 + 1) >> 3;
                v37 = v36 << 4;
                v38 = v25 + v37;
                v39 = v38 + 8;
                v40 = *(float_u *)v39;
                if (*(float_u *)v35 > v40) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_t *)&local_69[1];
                    v40 = *(float_u *)v39;
                }
                v41 = v36 << 5;
                v42 = v41 + v25;
                if (v40 > *(float_u *)(v42 + 8)) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_t *)&local_69[1];
                    if (*(float_u *)v35 > *(float_u *)v39) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_u *)v25;
                        *(uint128_u *)v25 = *(uint128_t *)&local_69[1];
                    }
                }
                v43 = v28 + 8;
                v44 = *(float_u *)v43;
                v45 = v28 - v37;
                v46 = v45 + 8;
                if (*(float_u *)v46 > v44) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = *(uint128_t *)&local_69[1];
                    v44 = *(float_u *)v43;
                }
                v47 = v37 + v28;
                if (v44 > *(float_u *)(v47 + 8)) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_t *)&local_69[1];
                    if (*(float_u *)v46 > *(float_u *)v43) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v28;
                        *(uint128_u *)v28 = *(uint128_u *)v45;
                        *(uint128_u *)v45 = *(uint128_t *)&local_69[1];
                    }
                }
                v48 = v27 - v41;
                v49 = v27 + (-v36 << 4);
                v50 = v49 + 8;
                v51 = *(float_u *)v50;
                v52 = v48 + 8;
                if (*(float_u *)v52 > v51) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v49;
                    *(uint128_u *)v49 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_t *)&local_69[1];
                    v51 = *(float_u *)v50;
                }
                if (v51 > *(float_u *)(v24 - 8)) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v27;
                    *(uint128_u *)v27 = *(uint128_u *)v49;
                    *(uint128_u *)v49 = *(uint128_t *)&local_69[1];
                    if (*(float_u *)v52 > *(float_u *)v50) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v49;
                        *(uint128_u *)v49 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_t *)&local_69[1];
                    }
                }
                v53 = *(float_u *)v43;
                if (!(*(float_u *)v39 > v53)) {
                    v54 = v53;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = *(uint128_t *)&local_69[1];
                    v54 = *(float_u *)v43;
                }
                if (!(v54 > *(float_u *)v50)) {
                    v34 = v28;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v49;
                    *(uint128_u *)v49 = *(uint128_u *)v28;
                    *(uint128_u *)v28 = *(uint128_t *)&local_69[1];
                    if (!(*(float_u *)v39 > *(float_u *)v43)) {
                        v34 = v28;
                    } else {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v28;
                        *(uint128_u *)v28 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = *(uint128_t *)&local_69[1];
                        v34 = v28;
                    }
                }
            }
            while (v34 > v25) {
                if (f32_lessgreater(*(float_u *)(v34 - 8), *(float_u *)(v34 + 8))) break;
                v34 = v34 - 16;
            }
            v55 = v28 + 16;
            while (v55 < v24) {
                if (f32_lessgreater(*(float_u *)(v55 + 8), *(float_u *)(v34 + 8))) break;
                v55 = v55 + 16;
            }
            v56 = v55;
            v57 = v34;
            for (;;) {
                if (v55 < v24) {
                    v58 = *(float_u *)(v34 + 8);
                    v59 = *(float_u *)(v55 + 8);
                    if (!(v59 > v58)) {
                        if (v58 > v59) goto L_b64;
                        if (v55 != v56) {
                            *(uint128_t *)&local_69[1] = *(uint128_u *)v56;
                            *(uint128_u *)v56 = *(uint128_u *)v55;
                            *(uint128_u *)v55 = *(uint128_t *)&local_69[1];
                        }
                        v56 = v56 + 16;
                    }
                    v55 = v55 + 16;
                    continue;
                }
            L_b64:
                if (v57 <= v25) {
                    v60 = v57;
                } else {
                    do {
                        v61 = *(float_u *)(v34 + 8);
                        v60 = v57 - 16;
                        v62 = *(float_u *)(v57 - 8);
                        if (!(v61 > v62)) {
                            if (v62 > v61) {
                                v60 = v57;
                                goto L_b74;
                            }
                            v63 = v34 - 16;
                            if (v57 == v34) {
                                v34 = v63;
                            } else {
                                *(uint128_t *)&local_69[1] = *(uint128_u *)v63;
                                *(uint128_u *)v63 = *(uint128_u *)v60;
                                *(uint128_u *)v60 = *(uint128_t *)&local_69[1];
                                v34 = v63;
                            }
                        }
                        v57 = v60;
                    } while (v57 > v25);
                }
            L_b74:
                if (v55 == v24 && v60 == v25) break;
                if (v60 == v25) {
                    if (v56 != v55) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = *(uint128_t *)&local_69[1];
                    }
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v55;
                    *(uint128_u *)v55 = *(uint128_t *)&local_69[1];
                    v55 = v55 + 16;
                    v34 = v34 + 16;
                    v56 = v56 + 16;
                    v57 = v60;
                } else {
                    v57 = v60 - 16;
                    if (v55 == v24) {
                        v64 = v34 - 16;
                        if (v60 != v34) {
                            *(uint128_t *)&local_69[1] = *(uint128_u *)v57;
                            *(uint128_u *)v57 = *(uint128_u *)v64;
                            *(uint128_u *)v64 = *(uint128_t *)&local_69[1];
                        }
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v64;
                        v56 = v56 - 16;
                        *(uint128_u *)v64 = *(uint128_u *)v56;
                        *(uint128_u *)v56 = *(uint128_t *)&local_69[1];
                        v34 = v64;
                    } else {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_u *)v57;
                        *(uint128_u *)v57 = *(uint128_t *)&local_69[1];
                        v55 = v55 + 16;
                    }
                }
            }
            v65 = v34 > v23;
            v24 = v56 > v23 ? (v65 ? v34 : v24) : v24;
            v66 = v56 <= v23;
            v25 = v66 ? v56 : v25;
            if (!v66 && !v65) {
                v22 = (uint32_t)v20;
                goto L_b98;
            }
        }
        if (v25 == v24) {
            v22 = (uint32_t)v20;
        } else {
            v67 = v25 + 16;
            if (v67 == v24) {
                v22 = (uint32_t)v20;
            } else {
                v68 = v25;
                do {
                    v69 = *(float_u *)(v68 + 24);
                    v70 = *(uint64_u *)(v68 + 16);
                    v71 = *(uint32_u *)(v68 + 28);
                    if (!(*(float_u *)(v25 + 8) > v69)) {
                        if (!(*(float_u *)(v67 - 8) > v69)) {
                            v72 = v67;
                        } else {
                            v73 = v67;
                            for (;;) {
                                v72 = v73 - 16;
                                *(uint128_u *)v73 = *(uint128_u *)v72;
                                if (*(float_u *)(v73 - 24) > v69) {
                                    v73 = v72;
                                } else {
                                    break;
                                }
                            }
                        }
                        *(uint64_u *)v72 = v70;
                    } else {
                        sub_140301860(((void *)(v25)), ((void *)(v67)), ((void *)(v68 + 32)));
                        *(uint64_u *)v25 = v70;
                        v72 = v25;
                    }
                    *(float_u *)(v72 + 8) = v69;
                    *(uint32_u *)(v72 + 12) = v71;
                    v74 = v67 + 16;
                    v68 = v67;
                    v67 = v74;
                } while (v67 != v24);
                v22 = (uint32_t)v20;
            }
        }
    }
    do {
    L_b98:
        v75 = ((struct s_140007c20_0 *)(*(ptr_u *)v3));
        v76 = v75->f0x518_8;
        if ((v76 & 1) == 0) {
            v75->f0x518_8 = v76 | 1;
            sub_145022920(v75, 1);
            *(uint32_u *)&g_149251cf4 = 1;
        }
        v3 = v3 + 16;
        v22 = v22 - 1;
    } while (v22 != 0);
    return;
}
