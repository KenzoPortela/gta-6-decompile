#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1409b1540.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f10.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/animation/animation_141bc6ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4eed0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/peds/peds_141fa91b0.h"
#include "americas/src/sub_story/game/network/network_143e464a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/audio/audio_145b177d0.h"

void sub_1427c23f0(struct s_1427c23f0_0 *a1, struct s_1427c23f0_0 *a2, uint64_t a3)
{
    struct s_1427c23f0_0 *v1, *v5, *v8, *v11, *v26, *v27, *v28, *v29, *v32, *v33, *v36, *v37;
    void *v2, *v14, *v17, *v19, *v20, *v22;
    uint64_t v3, v4, v9, v10, v15;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v25, v30, v31, v34, v35;
    uint64_t v38;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 78408) {
        sub_1427c3690(a1, a2); return;
    }
    v1 = a2;
    for (;;) {
        if ((int64_t)a3 < 1) break;
        v2 = (void *)a2 - 2376;
        local_48 = (uint64_t)v1;
        v3 = (uint64_t)v2 - (uint64_t)a1;
        v4 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * 4223496959637203737) >> 1) * 2376;
        v5 = (void *)a1 + v4;
        if (!((int64_t)v3 < 95041)) {
            v9 = ((v3 >> 3) * 0x3a9ce01b951e2b19 + 1) >> 3;
            v10 = v9 * 2376;
            v11 = (void *)a1 + v10;
            local_60 = (uint64_t)v11;
            v12 = v11->f0x0_32;
            local_50 = a3;
            if (__builtin_expect(!!(v12 >= a1->f0x0_32), 0)) {
                v13 = v12;
            } else {
                sub_1427c4560(v11, a1);
                v13 = v11->f0x0_32;
            }
            v14 = (void *)a1 + v9 * 4752;
            if (*(uint32_u *)v14 < v13) {
                sub_1427c4560(v14, v11);
                if (v11->f0x0_32 < a1->f0x0_32) {
                    sub_1427c4560(v11, a1);
                }
            }
            v15 = v9 * 0xfffffffffffff6b8;
            v16 = v5->f0x0_32;
            v17 = (void *)v5 + v15;
            if (v16 >= *(uint32_u *)v17) {
                v18 = v16;
            } else {
                local_58 = (uint64_t)v17;
                sub_1427c4560(v5, v17);
                v18 = v5->f0x0_32;
            }
            v19 = (void *)v5 + v10;
            if (*(uint32_u *)v19 < v18) {
                sub_1427c4560(v19, v5);
                if (v5->f0x0_32 < *(uint32_u *)v17) {
                    sub_1427c4560(v5, v17);
                }
            }
            v20 = v2 + v15;
            v21 = *(uint32_u *)v20;
            v22 = v2 + v9 * 0xffffffffffffed70;
            if (v21 >= *(uint32_u *)v22) {
                v23 = v21;
            } else {
                sub_1427c4560(v20, v22);
                v23 = *(uint32_u *)v20;
            }
            if (*(uint32_u *)v2 < v23) {
                sub_1427c4560(v2, v20);
                if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                    sub_1427c4560(v20, v22);
                }
            }
            v24 = v5->f0x0_32;
            if (v24 >= v11->f0x0_32) {
                v25 = v24;
            } else {
                sub_1427c4560(v5, v11);
                v25 = v5->f0x0_32;
            }
            if (*(uint32_u *)v20 < v25) {
                sub_1427c4560(v20, v5);
                if (v5->f0x0_32 < v11->f0x0_32) {
                    sub_1427c4560(v5, v11);
                }
            }
        } else {
            v6 = v5->f0x0_32;
            if (v6 >= a1->f0x0_32) {
                v7 = v6;
            } else {
                sub_1427c4560(v5, a1);
                v7 = v5->f0x0_32;
            }
            if (*(uint32_u *)v2 < v7) {
                sub_1427c4560(v2, v5);
                if (v5->f0x0_32 < a1->f0x0_32) {
                    v8 = a1;
                    sub_1427c4560(v5, v8);
                }
            }
        }
        while ((uint64_t)v5 > (uint64_t)a1) {
            v26 = (void *)v5 - 2376;
            if (v5->f0x0_32 != v26->f0x0_32) break;
            v5 = v26;
        }
        v27 = (void *)a1 + 2376 + v4;
        while ((uint64_t)v27 < (uint64_t)a2) {
            if (v5->f0x0_32 != v27->f0x0_32) break;
            v27 = (void *)v27 + 2376;
        }
        v28 = v27;
        v29 = v5;
        for (;;) {
            if ((uint64_t)v27 < (uint64_t)a2) {
                v30 = v5->f0x0_32;
                v31 = v27->f0x0_32;
                if (v30 >= v31) {
                    if (v30 > v31) goto L_1427c2682;
                    if (v27 != v28) {
                        sub_1427c4560(v28, v27);
                    }
                    v28 = (void *)v28 + 2376;
                }
                v27 = (void *)v27 + 2376;
                continue;
            }
        L_1427c2682:
            if ((uint64_t)v29 <= (uint64_t)a1) {
                v32 = v29;
            } else {
                v33 = (void *)v29 - 2376;
                for (;;) {
                    v34 = v33->f0x0_32;
                    v35 = v5->f0x0_32;
                    if (v34 < v35) goto continue_b49;
                    v32 = (void *)v33 + 2376;
                    if (v35 < v34) goto L_b52;
                    v36 = (void *)v5 - 2376;
                    if (v32 != v5) {
                        sub_1427c4560(v36, v33);
                    }
                    v5 = v36;
                continue_b49:
                    if ((uint64_t)v33 > (uint64_t)a1) {
                        v33 = (void *)v33 - 2376;
                    } else {
                        break;
                    }
                }
                v32 = v33;
            }
        L_b52:
            if (v27 == a2 && v32 == a1) break;
            if (v32 == a1) {
                if (v28 != v27) {
                    sub_1427c4560(v5, v28);
                }
                v28 = (void *)v28 + 2376;
                sub_1427c4560(v5, v27);
                v27 = (void *)v27 + 2376;
                v5 = (void *)v5 + 2376;
                v29 = a1;
            } else {
                v29 = (void *)v32 - 2376;
                if (v27 == a2) {
                    v37 = (void *)v5 - 2376;
                    if (v32 != v5) {
                        sub_1427c4560(v29, v37);
                    }
                    v28 = (void *)v28 - 2376;
                    sub_1427c4560(v37, v28);
                    v5 = v37;
                } else {
                    sub_1427c4560(v27, v29);
                    v27 = (void *)v27 + 2376;
                }
            }
        }
        a3 = (a3 >> 2) + (a3 >> 1);
        if ((int64_t)((uint64_t)v5 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v28)) {
            sub_1427c23f0(v28, a2, a3);
            v1 = v5;
            a2 = v5;
            v28 = a1;
        } else {
            sub_1427c23f0(a1, v5, a3);
            v1 = a2;
            a1 = v28;
        }
        if ((int64_t)((uint64_t)v1 - (uint64_t)a1) <= 78407) {
            a1 = v28;
            sub_1427c3690(a1, a2); return;
        }
    }
    sub_1427c3990(a1, a2);
    v38 = (uint64_t)a2 - (uint64_t)a1;
    if (v38 >= 2377) {
        do {
            sub_1427c4240(a1, a2);
            a2 = (void *)a2 - 2376;
            v38 = v38 - 2376;
        } while (v38 > 2376);
    }
    return;
}

void sub_1427c2860(struct s_1427c2860_0 *a1, struct s_1427c2860_1 *a2, int64_t a3)
{
    uint64_t v1, v8, v9, v10, v11, v29, v36, v53, v54, v56, v65, v77;
    struct s_1427c2860_1 *v2, *v5, *v12, *v23, *v43;
    struct s_1427c3550_1 *v3, *v7;
    int64_t v4, v57, v58;
    struct s_1427c2860_0 *v6, *v13, *v14, *v63, *v64, *v71;
    uint32_t v15, v16, v21, v22, v24, v30, v31, v44, v68, v69, v70, v72, v74, v75;
    void *v17, *v18, *v19, *v20, *v25, *v26, *v27, *v28, *v32, *v33, *v34, *v35, *v37, *v38, *v39, *v40,
        *v41, *v42, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v55, *v59, *v60, *v61, *v62;
    struct s_1427c2860_33 *v66, *v76, *v78;
    struct s_1427c2860_32 *v67, *v73;
    uint32_t local_78;
    uint8_t local_74[52];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 16;
                *(ptr_u *)&local_74[12] = a2;
                *(uint64_u *)&local_74[36] = a3;
                *(ptr_u *)&local_74[28] = v2;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    v8 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v8 << 5;
                    v9 = v8 << 4;
                    v6 = (void *)a1 + v9;
                    sub_1427c3550(a1, v6, (void *)a1 + v10);
                    sub_1427c3550((void *)v5 - v9, v5, (void *)v5 + v9);
                    v7 = (void *)v3 - v9;
                    sub_1427c3550((void *)v3 - v10, v7, v3);
                }
                sub_1427c3550(v6, v5, v7);
                v11 = *(uint64_u *)&local_74[12];
                a2 = v5;
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v12 = (void *)a2 - 16;
                    if (a2->f0x0_32 != v12->f0x0_32) break;
                    a2 = v12;
                }
                v13 = (void *)v5 + 16;
                while ((uint64_t)v13 < v11) {
                    if (a2->f0x0_32 != v13->f0x0_32) break;
                    v13 = (void *)v13 + 16;
                }
                *(ptr_u *)&local_74[20] = a2;
                v14 = v13;
                for (;;) {
                    for (;;) {
                        if (__builtin_expect(!!((uint64_t)v13 < v11), 1)) {
                            v15 = a2->f0x0_32;
                            v16 = v13->f0x0_32;
                            if (v15 >= v16) {
                                if (v15 > v16) goto L_1427c2af1;
                                if (v13 != v14) {
                                    v17 = (void *)v14 + 4;
                                    local_78 = v14->f0x0_32;
                                    sub_141d4ee70(local_74, v17);
                                    v18 = (void *)v13 + 4;
                                    *(uint64_u *)&local_74[4] = v14->f0x8_64;
                                    v14->f0x0_32 = v13->f0x0_32;
                                    sub_141d4ee70(v17, v18);
                                    v14->f0x8_64 = v13->f0x8_64;
                                    v13->f0x0_32 = local_78;
                                    sub_141d4ee70(v18, local_74);
                                    v13->f0x8_64 = *(uint64_u *)&local_74[4];
                                }
                                v14 = (void *)v14 + 16;
                            }
                            v13 = (void *)v13 + 16;
                            continue;
                        }
                    L_1427c2af1:
                        v19 = *(ptr_u *)&local_74[20];
                        if (__builtin_expect(!!((uint64_t)v19 > (uint64_t)a1), 0)) {
                            for (;;) {
                                v20 = v19 - 16;
                                v21 = *(uint32_u *)v20;
                                v22 = a2->f0x0_32;
                                if (__builtin_expect(!!(v21 >= v22), 0)) {
                                    if (v21 > v22) break;
                                    v23 = (void *)a2 - 16;
                                    if (v19 == a2) {
                                        a2 = v23;
                                    } else {
                                        v24 = v23->f0x0_32;
                                        v25 = (void *)a2 - 12;
                                        *(ptr_u *)&local_74[20] = v23;
                                        local_78 = v24;
                                        sub_141d4ee70(local_74, v25);
                                        v26 = (void *)a2 - 8;
                                        v27 = v19 - 12;
                                        *(uint64_u *)&local_74[4] = *(uint64_u *)v26;
                                        v23->f0x0_32 = *(uint32_u *)v20;
                                        sub_141d4ee70(v25, v27);
                                        v28 = v19 - 8;
                                        *(uint64_u *)v26 = *(uint64_u *)v28;
                                        a2 = *(ptr_u *)&local_74[20];
                                        *(uint32_u *)v20 = local_78;
                                        sub_141d4ee70(v27, local_74);
                                        *(uint64_u *)v28 = *(uint64_u *)&local_74[4];
                                    }
                                }
                                if ((uint64_t)v20 <= (uint64_t)a1) goto L_b43;
                                v19 = v20;
                            }
                        }
                        v20 = v19;
                    L_b43:
                        if (__builtin_expect(!!((uint64_t)v13 == *(uint64_u *)&local_74[12] && v20 == a1), 0)) {
                            v29 = *(uint64_u *)&local_74[36];
                            a3 = (v29 >> 2) + (v29 >> 1);
                            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_74[28] - (uint64_t)v14)) {
                                sub_1427c2860(v14, *(uint64_u *)&local_74[12], a3);
                            } else {
                                sub_1427c2860(a1, a2, a3);
                                a2 = *(ptr_u *)&local_74[12];
                                a1 = v14;
                            }
                            v1 = (uint64_t)a2 - (uint64_t)a1;
                            if ((int64_t)v1 < 513) goto L_b1;
                            goto break_1427c2e68;
                        }
                        if (v20 != a1) break;
                        v30 = a2->f0x0_32;
                        if (v14 == v13) {
                            v31 = v30;
                        } else {
                            v32 = (void *)a2 + 4;
                            local_78 = v30;
                            sub_141d4ee70(local_74, v32);
                            v33 = (void *)v14 + 4;
                            *(uint64_u *)&local_74[4] = a2->f0x8_64;
                            a2->f0x0_32 = v14->f0x0_32;
                            sub_141d4ee70(v32, v33);
                            a2->f0x8_64 = v14->f0x8_64;
                            v14->f0x0_32 = local_78;
                            sub_141d4ee70(v33, local_74);
                            v14->f0x8_64 = *(uint64_u *)&local_74[4];
                            v31 = a2->f0x0_32;
                        }
                        v34 = (void *)a2 + 4;
                        v14 = (void *)v14 + 16;
                        local_78 = v31;
                        sub_141d4ee70(local_74, v34);
                        v35 = (void *)v13 + 4;
                        *(uint64_u *)&local_74[4] = a2->f0x8_64;
                        a2->f0x0_32 = v13->f0x0_32;
                        sub_141d4ee70(v34, v35);
                        a2->f0x8_64 = v13->f0x8_64;
                        v13->f0x0_32 = local_78;
                        sub_141d4ee70(v35, local_74);
                        v36 = *(uint64_u *)&local_74[4];
                        *(ptr_u *)&local_74[20] = a1;
                        v11 = *(uint64_u *)&local_74[12];
                        v13->f0x8_64 = v36;
                        v13 = (void *)v13 + 16;
                        a2 = (void *)a2 + 16;
                    }
                    v37 = v20 - 16;
                    *(ptr_u *)&local_74[20] = v37;
                    if ((uint64_t)v13 == *(uint64_u *)&local_74[12]) {
                        if (v20 != a2) {
                            v38 = v20 - 12;
                            local_78 = *(uint32_u *)v37;
                            sub_141d4ee70(local_74, v38);
                            v39 = v20 - 8;
                            v40 = (void *)a2 - 12;
                            *(uint64_u *)&local_74[4] = *(uint64_u *)v39;
                            v41 = (void *)a2 - 16;
                            *(uint32_u *)v37 = *(uint32_u *)v41;
                            sub_141d4ee70(v38, v40);
                            v42 = (void *)a2 - 8;
                            *(uint64_u *)v39 = *(uint64_u *)v42;
                            *(uint32_u *)v41 = local_78;
                            sub_141d4ee70(v40, local_74);
                            *(uint64_u *)v42 = *(uint64_u *)&local_74[4];
                        }
                        v43 = (void *)a2 - 16;
                        v44 = v43->f0x0_32;
                        v45 = (void *)v14 - 16;
                        v46 = (void *)a2 - 12;
                        *(ptr_u *)&local_74[44] = v45;
                        local_78 = v44;
                        sub_141d4ee70(local_74, v46);
                        v47 = (void *)a2 - 8;
                        v48 = (void *)v14 - 12;
                        *(uint64_u *)&local_74[4] = *(uint64_u *)v47;
                        v43->f0x0_32 = *(uint32_u *)v45;
                        sub_141d4ee70(v46, v48);
                        v49 = (void *)v14 - 8;
                        *(uint64_u *)v47 = *(uint64_u *)v49;
                        *(uint32_u *)v45 = local_78;
                        sub_141d4ee70(v48, local_74);
                        v14 = *(ptr_u *)&local_74[44];
                        *(uint64_u *)v49 = *(uint64_u *)&local_74[4];
                        a2 = v43;
                    } else {
                        v50 = (void *)v13 + 4;
                        local_78 = v13->f0x0_32;
                        sub_141d4ee70(local_74, v50);
                        v51 = v20 - 12;
                        *(uint64_u *)&local_74[4] = v13->f0x8_64;
                        v13->f0x0_32 = *(uint32_u *)v37;
                        sub_141d4ee70(v50, v51);
                        v52 = v20 - 8;
                        v13->f0x8_64 = *(uint64_u *)v52;
                        *(uint32_u *)v37 = local_78;
                        sub_141d4ee70(v51, local_74);
                        *(uint64_u *)v52 = *(uint64_u *)&local_74[4];
                        v13 = (void *)v13 + 16;
                    }
                    v11 = *(uint64_u *)&local_74[12];
                }
            break_1427c2e68:
                v2 = a2;
            } while (a3 != 0);
        }
        v53 = v1 >> 5;
        v54 = v1 >> 4;
        v56 = v53 + 1;
        v55 = (void *)a1 + (v53 << 4) - 8;
        do {
            v57 = v56 - 2;
            local_78 = *(uint32_u *)(v55 - 8);
            sub_141d4ee70(local_74, v55 - 4);
            *(uint64_u *)&local_74[4] = *(uint64_u *)v55;
            sub_1427c33f0(a1, v57, v54, &local_78);
            v56 = v56 - 1;
            v55 = v55 - 16;
        } while (v56 > 1);
        v58 = (uint64_t)a2 - (uint64_t)a1;
        if (v58 < 17) {
            return;
        }
        v59 = (void *)a1 + 4;
        v60 = (void *)a2 - 8;
        for (;;) {
            v61 = v60 - 8;
            v62 = v60 - 4;
            local_78 = *(uint32_u *)v61;
            sub_141d4ee70(local_74, v62);
            *(uint64_u *)&local_74[4] = *(uint64_u *)v60;
            *(uint32_u *)v61 = a1->f0x0_32;
            sub_141d4ee70(v62, v59);
            v58 = v58 - 16;
            *(uint64_u *)v60 = a1->f0x8_64;
            sub_1427c33f0(a1, 0, v58 >> 4, &local_78);
            if (v58 <= 16) {
                return;
            }
            v60 = v60 - 16;
        }
    }
L_b1:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    *(ptr_u *)&local_74[12] = a2;
    v63 = a1;
    v64 = (void *)a1 + 16;
    v65 = 0xfffffffffffffff0;
    v66 = (void *)a1 + 20;
    v67 = (void *)a1 + 4;
    for (;;) {
        local_78 = v63->f0x10_32;
        sub_141d4ee70(local_74, (void *)v63 + 20);
        *(uint64_u *)&local_74[4] = v63->f0x18_64;
        v68 = local_78;
        if (v68 >= a1->f0x0_32) {
            v69 = *(uint32_u *)((void *)v64 - 16);
            if (v68 >= v69) {
                v70 = v68;
                v71 = v64;
            } else {
                v72 = v69;
                v73 = v67;
                for (;;) {
                    v73->f0xc_32 = v72;
                    sub_141d4ee70((void *)v73 + 16, v73);
                    v73->f0x14_64 = v73->f0x4_64;
                    v74 = *(uint32_u *)((void *)v73 - 20);
                    v75 = local_78;
                    if (v75 < v74) {
                        v72 = v74;
                        v73 = (void *)v73 - 16;
                    } else {
                        break;
                    }
                }
                v70 = v75;
                v71 = (void *)v73 - 4;
            }
            v71->f0x0_32 = v70;
        } else {
            v76 = v66;
            v77 = v65;
            do {
                v78 = (void *)v76 - 16;
                *(uint32_u *)((void *)v76 - 4) = *(uint32_u *)((void *)v76 - 20);
                sub_141d4ee70(v76, v78);
                v76->f0x4_64 = *(uint64_u *)((void *)v76 - 12);
                v76 = v78;
                v77 = v77 + 16;
            } while (v77 != 0);
            a2 = *(ptr_u *)&local_74[12];
            a1->f0x0_32 = local_78;
            v71 = a1;
        }
        sub_141d4ee70((void *)v71 + 4, local_74);
        v71->f0x8_64 = *(uint64_u *)&local_74[4];
        if (__builtin_expect(!!((void *)&v64->f0x10_32 != a2), 0)) {
            v63 = v64;
            v64 = (void *)v64 + 16;
            v65 = v65 - 16;
            v66 = (void *)v66 + 16;
            v67 = (void *)v67 + 16;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1427c2f60(uint32_t a1)
{
    uint32_t v1;
    uint8_t local_1c[12];

    if ((uint8_t)sub_1409b1540() == 0) {
        v1 = 0;
    } else {
        sub_1401807d0(local_1c, 0x90739940, 0, a1 == 0xd058819f ? (uint32_t)0xb3634b85 : 0x25350e5c);
        v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140aa4f10)(local_1c, 0x90739940, 0);
    }
    return v1;
}

void sub_1427c2fb0(struct s_1427c2fb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1478aba74;
    a1->f0x0_64 = 4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        if (v1 >= 5) {
            a1->f0x0_32 = v1;
        }
        memcpy((void *)a1 + 8, &g_1478aba78, v2);
        a1->f0x4_32 = v1;
    }
    return;
}

void sub_1427c3000(void *a1)
{
    struct s_1427c3000_32 *v1;
    uint16_t v2;
    struct s_1427c3000_33 *v3, *v6;
    uint32_t v4, v10, v11, v12;
    uint64_t v5;
    int64_t v7;
    void *v8;
    struct s_1427c3000_34 *v9;
    int32_t v13;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14aae3b70;
    *(uint32_u *)a1 = 0;
    sub_140019da0(v1->f0x40_32, &local_2c);
    v2 = *(uint16_u *)&g_14ab569d0;
    if (v2 == 0) {
        *(uint32_u *)a1 = 0xe4df46d5;
        return;
    }
    v3 = *(ptr_u *)&g_14ab569c8;
    v4 = local_2c;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = (void *)v6 + v5 * 56;
        if (*(uint32_u *)v8 < v4) {
            v5 = ~v5 + v7;
            v6 = v8 + 56;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 56 || v6->f0x0_32 != v4 || v6->f0x18_16 == 0) {
        *(uint32_u *)a1 = 0xe4df46d5;
        return;
    }
    v9 = (void *)v6 + 8;
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(v9->f0x8_64 + ((uint64_t)v10 << 5));
        if (v12 != 0) {
            if ((uint8_t)sub_1400fce80(v12) != 0) {
                *(uint32_u *)a1 = v12;
                v11 = v12;
            }
        }
        v13 = v10 + 1;
        if (v13 < v9->f0x10_16) {
            v10 = v13;
        } else {
            v10 = 0;
            v9 = NULL;
        }
    } while (v10 != 0 || v9 != NULL);
    if (v11 != 0) {
        return;
    }
    *(uint32_u *)a1 = 0xe4df46d5;
    return;
}

void sub_1427c30e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int16_t v1, v8, v15, v22;
    struct s_1427c30e0_33 *v2, *v5;
    uint32_t v3, v14, v21, v28, v30, v34, v35, v36;
    uint64_t v4, v10, v12, v17, v19, v24, v26, v32;
    int64_t v6;
    void *v7, *v13, *v20, *v27, *v31, *v33;
    struct s_1427c30e0_34 *v9, *v11;
    struct s_1427c30e0_35 *v16, *v18;
    struct s_1427c30e0_36 *v23, *v25;
    struct s_1427c30e0_37 *v29;
    int32_t v37, v39;
    bool v38;
    uint8_t local_39[1];
    uint8_t local_38[8];

    *(uint32_u *)a1 = *(uint32_u *)&g_1498f7828;
    if (a4 == 0) {
        return;
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), local_38);
    v1 = *(uint16_u *)&g_14ab569d0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab569c8;
    v3 = *(uint32_u *)local_38;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = (void *)v5 + v4 * 56;
        if (*(uint32_u *)v7 < v3) {
            v4 = ~v4 + v6;
            v5 = v7 + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 56 || v5->f0x0_32 != v3) {
        return;
    }
    v8 = v5->f0x18_16;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1427c30e0_34 *)v5->f0x10_64;
    v10 = v8;
    v11 = v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v11 + (v12 << 5);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= a4 ? v12 : ~v12 + v10;
        v11 = (struct s_1427c30e0_34 *)(v14 < a4 ? (uint64_t)v13 + 32 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v8 << 5) || v11->f0x0_32 != a4) {
        return;
    }
    v15 = v11->f0x18_16;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_1427c30e0_35 *)v11->f0x10_64;
    v17 = v15;
    v18 = v16;
    do {
        v19 = v17 >> 1;
        v20 = (void *)v18 + (v19 << 5);
        v21 = *(uint32_u *)v20;
        v17 = v21 >= a2 ? v19 : ~v19 + v17;
        v18 = (struct s_1427c30e0_35 *)(v21 < a2 ? (uint64_t)v20 + 32 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 == (uint64_t)v16 + ((uint32_t)v15 << 5) || v18->f0x0_32 != a2) {
        return;
    }
    v22 = v18->f0x18_16;
    if (v22 == 0) {
        return;
    }
    v23 = (struct s_1427c30e0_36 *)v18->f0x10_64;
    v24 = v22;
    v25 = v23;
    do {
        v26 = v24 >> 1;
        v27 = (void *)v25 + v26 * 40;
        v28 = *(uint32_u *)v27;
        v24 = v28 >= a3 ? v26 : ~v26 + v24;
        v25 = (struct s_1427c30e0_36 *)(v28 < a3 ? (uint64_t)v27 + 40 : (uint64_t)v25);
    } while ((int64_t)v24 > 0);
    if ((uint64_t)v25 == (uint64_t)v23 + (uint64_t)v22 * 40 || v25->f0x0_32 != a3) {
        return;
    }
    if (v25->f0x18_16 == 0) {
        return;
    }
    sub_141ad8d40(local_38, local_39, 1);
    sub_141d4ee70(a1, local_38);
    if (v25->f0x18_16 == 0) {
        return;
    }
    v29 = (void *)v25 + 8;
    v30 = 0;
    do {
        v31 = (void *)v29->f0x8_64;
        v32 = (uint64_t)v30 << 3;
        v33 = v31 + v32;
        v34 = *(uint32_u *)(v33 + 4);
        if (v34 != 0) {
            v35 = v34;
        } else {
            sub_143e464a0(local_38, *(uint32_u *)v33);
            v35 = *(uint32_u *)local_38;
            v31 = (void *)v29->f0x8_64;
        }
        v36 = *(uint32_u *)a1;
        *(uint32_u *)local_38 = *(uint32_u *)(v31 + v32);
        *(uint32_u *)&local_38[4] = v35;
        sub_141d8e120(local_38, v36, 0, 0);
        v37 = v30 + 1;
        v38 = v37 >= v29->f0x10_16;
        v29 = v38 ? NULL : v29;
        v39 = v38 ? 0 : v37;
        v30 = v39;
    } while (v30 != 0 || v29 != NULL);
    return;
}

uint64_t sub_1427c3340(uint32_t a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v5;
    v256_t v4;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = (v2 << 5) + (v2 << 7);
        v1 = (void *)sub_144d9c140(16, v3);
        v4 = *(v256_t *)&g_1461621e0;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0x1d632ba1;
                *(uint128_t *)(v6 + 16) = 0;
                *(uint64_u *)(v6 + 32) = 0x3f800000;
                *(uint64_u *)(v6 + 40) = 0x3f80000000000000;
                *(uint64_u *)(v6 + 48) = 0x3f80000000000000;
                *(uint64_u *)(v6 + 56) = 0;
                *(uint64_u *)(v6 + 64) = 0;
                *(uint64_u *)(v6 + 72) = 0x3f800000;
                *(uint128_t *)(v6 + 80) = 0;
                *(v256_u *)(v6 + 96) = v4;
                *(uint64_u *)(v6 + 144) = 0;
                *(uint32_u *)(v6 + 128) = 0;
            }
            v5 = v5 + 160;
        } while (v3 != v5);
    }
    return (uint64_t)v1;
}

void sub_1427c33f0(void *a1, int64_t a2, uint64_t a3, struct s_1427c33f0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    uint32_t v13;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(uint32_u *)(a1 + (v6 << 4)) >= *(uint32_u *)(a1 + (v3 << 4))) {
                v3 = v6;
            }
            v7 = a1 + (v4 << 4);
            v8 = a1 + (v3 << 4);
            *(uint32_u *)v7 = *(uint32_u *)v8;
            sub_141d4ee70(v7 + 4, v8 + 4);
            *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + (v2 << 4);
        v10 = a1 + (v1 << 4);
        *(uint32_u *)v9 = *(uint32_u *)v10;
        sub_141d4ee70(v9 + 4, v10 + 4);
        *(uint64_u *)(v9 + 8) = *(uint64_u *)(v10 + 8);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + (v11 << 4);
            v13 = *(uint32_u *)v12;
            if (v13 >= a4->f0x0_32) break;
            v14 = a1 + (v3 << 4);
            *(uint32_u *)v14 = v13;
            sub_141d4ee70(v14 + 4, v12 + 4);
            *(uint64_u *)(v14 + 8) = *(uint64_u *)(v12 + 8);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = a1 + (v11 << 4);
    *(uint32_u *)v15 = a4->f0x0_32;
    sub_141d4ee70(v15 + 4, (void *)a4 + 4);
    *(uint64_u *)(v15 + 8) = a4->f0x8_64;
    return;
}

void sub_1427c3550(struct s_1427c3550_0 *a1, struct s_1427c3550_1 *a2, struct s_1427c3550_2 *a3)
{
    uint32_t v1, v2, v5, v8;
    void *v3, *v4, *v6, *v7, *v9;
    uint32_t local_40;
    uint8_t local_3c[12];

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = (void *)a2 + 4;
        local_40 = v1;
        sub_141d4ee70(local_3c, v3);
        v4 = (void *)a1 + 4;
        *(uint64_u *)&local_3c[4] = a2->f0x8_64;
        a2->f0x0_32 = a1->f0x0_32;
        sub_141d4ee70(v3, v4);
        a2->f0x8_64 = a1->f0x8_64;
        a1->f0x0_32 = local_40;
        sub_141d4ee70(v4, local_3c);
        a1->f0x8_64 = *(uint64_u *)&local_3c[4];
        v2 = a2->f0x0_32;
    }
    v5 = a3->f0x0_32;
    if (v5 < v2) {
        v6 = (void *)a3 + 4;
        local_40 = v5;
        sub_141d4ee70(local_3c, v6);
        v7 = (void *)a2 + 4;
        *(uint64_u *)&local_3c[4] = a3->f0x8_64;
        a3->f0x0_32 = a2->f0x0_32;
        sub_141d4ee70(v6, v7);
        a3->f0x8_64 = a2->f0x8_64;
        a2->f0x0_32 = local_40;
        sub_141d4ee70(v7, local_3c);
        a2->f0x8_64 = *(uint64_u *)&local_3c[4];
        v8 = a2->f0x0_32;
        if (v8 < a1->f0x0_32) {
            local_40 = v8;
            sub_141d4ee70(local_3c, v7);
            v9 = (void *)a1 + 4;
            *(uint64_u *)&local_3c[4] = a2->f0x8_64;
            a2->f0x0_32 = a1->f0x0_32;
            sub_141d4ee70(v7, v9);
            a2->f0x8_64 = a1->f0x8_64;
            a1->f0x0_32 = local_40;
            sub_141d4ee70(v9, local_3c);
            a1->f0x8_64 = *(uint64_u *)&local_3c[4];
        }
    }
    return;
}

void sub_1427c3690(struct s_1427c3690_0 *a1, void *a2)
{
    struct s_1427c3690_0 *v1, *v2, *v9;
    uint64_t v3, v16, v18, v19, v20;
    struct s_145b177d0_0 *v4, *v10, *v12, *v15, *v17;
    v256_t v5;
    uint32_t v6, v7, v8, v11, v13, v14;
    uint64_t local_990;
    uint32_t local_988;
    uint8_t local_980[84];
    uint64_t local_928;
    uint8_t local_138[219];
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[16];

    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x948_32 == a2) {
        return;
    }
    local_990 = (uint64_t)a2;
    v1 = a1;
    v2 = (void *)a1 + 2376;
    v3 = 0xfffffffffffff6b8;
    v4 = (void *)a1 + 2384;
    for (;;) {
        local_988 = v1->f0x948_32;
        *(uint8_t *)local_980 = v1->f0x950_8;
        *(uint64_u *)&local_980[8] = v1->f0x958_64;
        *(uint32_u *)&local_980[16] = v1->f0x960_32;
        v1->f0x958_64 = 0;
        v1->f0x960_32 = 0;
        v1->f0x950_8 = 1;
        *(uint8_t *)&local_980[56] = v1->f0x988_8;
        *(v256_u *)&local_980[24] = *(v256_u *)((void *)v1 + 2408);
        *(uint8_t *)&local_980[64] = v1->f0x990_8;
        *(uint64_u *)&local_980[72] = v1->f0x998_64;
        *(uint32_u *)&local_980[80] = v1->f0x9a0_32;
        v1->f0x998_64 = 0;
        v1->f0x9a0_32 = 0;
        v1->f0x990_8 = 1;
        local_928 = 23;
        sub_141d4eed0(&local_928, (void *)v1 + 2472);
        memcpy(local_138, (void *)v1 + 4504, 145);
        *(uint64_u *)&local_138[152] = v1->f0x1230_64;
        *(uint32_u *)&local_138[160] = v1->f0x1238_32;
        v1->f0x1230_64 = 0;
        v1->f0x1238_32 = 0;
        v5 = *(v256_u *)((void *)v1 + 4672);
        *(v256_u *)&local_138[187] = *(v256_u *)((void *)v1 + 4691);
        *(v256_u *)&local_138[168] = v5;
        sub_141d4ee70(local_5c, (void *)v1 + 4724);
        sub_141d4ee70(local_58, (void *)v1 + 4728);
        sub_141d4ee70(local_54, (void *)v1 + 4732);
        *(uint32_u *)&local_54[12] = v1->f0x1288_32;
        *(uint64_u *)&local_54[4] = v1->f0x1280_64;
        v6 = local_988;
        if (__builtin_expect(!!(v6 >= a1->f0x0_32), 0)) {
            v7 = *(uint32_u *)((void *)v2 - 2376);
            if (v6 >= v7) {
                v8 = v6;
                v9 = v2;
            } else {
                v10 = v4;
                v11 = v7;
                for (;;) {
                    *(uint32_u *)((void *)v10 - 8) = v11;
                    v12 = (void *)v10 - 2376;
                    sub_145b177d0(v10, v12);
                    v13 = local_988;
                    v14 = *(uint32_u *)((void *)v10 - 4760);
                    if (__builtin_expect(!!(v13 < v14), 1)) {
                        v10 = v12;
                        v11 = v14;
                    } else {
                        break;
                    }
                }
                v8 = v13;
                v9 = (void *)v10 - 2384;
            }
            v9->f0x0_32 = v8;
        } else {
            v15 = v4;
            v16 = v3;
            do {
                v17 = (void *)v15 - 2376;
                *(uint32_u *)((void *)v15 - 8) = *(uint32_u *)((void *)v15 - 2384);
                sub_145b177d0(v15, v17);
                v15 = v17;
                v16 = v16 + 2376;
            } while (v16 != 0);
            a1->f0x0_32 = local_988;
            v9 = a1;
        }
        sub_145b177d0((void *)v9 + 8, local_980);
        if (*(uint16_u *)&local_138[162] != 0) {
            v18 = *(uint64_u *)&local_138[152];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        }
        sub_141fa91b0(&local_928);
        if (*(uint16_u *)&local_980[82] != 0) {
            v19 = *(uint64_u *)&local_980[72];
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        }
        if (*(uint16_u *)&local_980[18] == 0) goto continue_b20;
        v20 = *(uint64_u *)&local_980[8];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    continue_b20:
        if (__builtin_expect(!!((uint64_t)&v2->f0x948_32 != local_990), 0)) {
            v1 = v2;
            v2 = (void *)v2 + 2376;
            v3 = v3 - 2376;
            v4 = (void *)v4 + 2376;
        } else {
            break;
        }
    }
    return;
}

void sub_1427c3990(void *a1, void *a2)
{
    int64_t v1, v2, v9, v22, v23, v24, v87, v89;
    uint64_t v3, v4, v5, v20, v21, v28, v32, v40, v41, v44, v47, v48, v51, v54, v55, v57, v58, v59, v71,
        v72, v75, v78, v79, v82, v83, v94, v95;
    void *v6, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v25, *v26, *v27, *v29, *v30,
        *v31, *v33, *v34, *v36, *v39, *v42, *v43, *v46, *v49, *v50, *v52, *v53, *v60, *v61, *v62, *v63,
        *v64, *v65, *v66, *v67, *v68, *v70, *v73, *v74, *v77, *v80, *v81, *v84, *v85, *v90, *v92, *v93;
    uint8_t v8;
    v256_t v19, v86;
    uint32_t v35, v91;
    struct s_1427c3990_33 *v37;
    uint16_t v38, v45, v69, v76;
    struct s_1427c3990_32 *v56;
    struct s_145b177d0_1 *v88;
    uint64_t local_a10;
    uint64_t local_a08;
    uint64_t local_a00;
    uint64_t local_9f8;
    uint64_t local_9f0;
    uint8_t local_9e8[8];
    uint64_t local_9e0;
    uint64_t local_9d8;
    uint64_t local_9d0;
    uint64_t local_9c8;
    uint64_t local_9c0;
    uint64_t local_9b8;
    uint64_t local_9b0;
    uint64_t local_9a8;
    uint32_t local_9a0;
    uint8_t local_998[84];
    uint64_t local_940;
    uint8_t local_150[219];
    uint8_t local_74[4];
    uint8_t local_70[4];
    uint8_t local_6c[16];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * 4223496959637203737;
    *(uint64_u *)local_9e8 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)local_9e8;
    local_9b0 = (uint64_t)a1;
    v4 = v3 - 1;
    local_9b8 = v4;
    v5 = v4 >> 1;
    local_a08 = v5;
    v6 = a1 + v4 * 2376;
    local_9c8 = (uint64_t)v6 + 8;
    local_9c0 = (uint64_t)v6;
    v7 = a1 + v5 * 2376;
    local_9d0 = (uint64_t)v7;
    local_9d8 = (uint64_t)v7 + 8;
    v8 = 1;
    do {
        v9 = v2 - 1;
        v10 = a1 + v9 * 2376;
        local_9a0 = *(uint32_u *)v10;
        v11 = v10 + 8;
        *(uint8_t *)local_998 = *(uint8_t *)v11;
        v12 = v10 + 16;
        *(uint64_u *)&local_998[8] = *(uint64_u *)v12;
        v13 = v10 + 24;
        *(uint32_u *)&local_998[16] = *(uint32_u *)v13;
        *(uint64_u *)v12 = 0;
        *(uint32_u *)v13 = 0;
        *(uint8_t *)v11 = v8;
        *(uint8_t *)&local_998[56] = *(uint8_t *)(v10 + 64);
        *(v256_u *)&local_998[24] = *(v256_u *)(v10 + 32);
        v14 = v10 + 72;
        *(uint8_t *)&local_998[64] = *(uint8_t *)v14;
        v15 = v10 + 80;
        *(uint64_u *)&local_998[72] = *(uint64_u *)v15;
        v16 = v10 + 88;
        *(uint32_u *)&local_998[80] = *(uint32_u *)v16;
        *(uint64_u *)v15 = 0;
        *(uint32_u *)v16 = 0;
        *(uint8_t *)v14 = v8;
        local_940 = 23;
        sub_141d4eed0(&local_940, v10 + 96);
        memcpy(local_150, v10 + 2128, 145);
        v17 = v10 + 2280;
        *(uint64_u *)&local_150[152] = *(uint64_u *)v17;
        v18 = v10 + 2288;
        *(uint32_u *)&local_150[160] = *(uint32_u *)v18;
        *(uint64_u *)v17 = 0;
        *(uint32_u *)v18 = 0;
        v19 = *(v256_u *)(v10 + 2296);
        *(v256_u *)&local_150[187] = *(v256_u *)(v10 + 2315);
        *(v256_u *)&local_150[168] = v19;
        sub_141d4ee70(local_74, v10 + 2348);
        sub_141d4ee70(local_70, v10 + 2352);
        sub_141d4ee70(local_6c, v10 + 2356);
        v20 = *(uint64_u *)(v10 + 2360);
        local_a10 = v9;
        local_9e0 = v2;
        *(uint64_u *)&local_6c[4] = v20;
        *(uint32_u *)&local_6c[12] = *(uint32_u *)(v10 + 2368);
        if (v2 <= (int64_t)local_a08) {
            v9 = local_a10;
            do {
                v21 = v9 << 1;
                v22 = v21 + 2;
                v23 = v21 + 1;
                v24 = *(uint32_u *)(a1 + v22 * 2376) < *(uint32_u *)(a1 + v23 * 2376) ? v23 : v22;
                v25 = a1 + v9 * 2376;
                v26 = a1 + v24 * 2376;
                *(uint32_u *)v25 = *(uint32_u *)v26;
                v27 = v26 + 8;
                *(uint8_t *)(v25 + 8) = *(uint8_t *)v27;
                if (*(uint16_u *)(v25 + 26) != 0) {
                    v28 = *(uint64_u *)(v25 + 16);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
                v29 = v26 + 16;
                *(uint64_u *)(v25 + 16) = *(uint64_u *)v29;
                v30 = v26 + 24;
                *(uint32_u *)(v25 + 24) = *(uint32_u *)v30;
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v30 = 0;
                *(uint8_t *)v27 = 1;
                *(uint8_t *)(v25 + 64) = *(uint8_t *)(v26 + 64);
                *(v256_u *)(v25 + 32) = *(v256_u *)(v26 + 32);
                v31 = v26 + 72;
                *(uint8_t *)(v25 + 72) = *(uint8_t *)v31;
                if (*(uint16_u *)(v25 + 90) != 0) {
                    v32 = *(uint64_u *)(v25 + 80);
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
                v33 = v26 + 80;
                *(uint64_u *)(v25 + 80) = *(uint64_u *)v33;
                v34 = v26 + 88;
                *(uint32_u *)(v25 + 88) = *(uint32_u *)v34;
                *(uint64_u *)v33 = 0;
                *(uint32_u *)v34 = 0;
                *(uint8_t *)v31 = 1;
                if (__builtin_expect(!!(v24 == v9), 0)) {
                    v9 = v24;
                } else {
                    v35 = *(uint32_u *)(v25 + 100);
                    v36 = v25 + 96;
                    local_9f8 = (uint64_t)v36;
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        local_9f0 = (uint64_t)v36 + (uint64_t)v35 * 88 + 8;
                        v37 = v25 + 104;
                        for (;;) {
                            v38 = v37->f0x52_16;
                            if (v38 != 0) {
                                v39 = (void *)v37->f0x48_64;
                                v40 = (uint64_t)((uint32_t)v38 << 3) * 3;
                                v41 = 0;
                                do {
                                    v42 = v39 + v41;
                                    *(uint32_u *)(v42 + 12) = 0;
                                    v43 = v42 + 16;
                                    v44 = *(uint64_u *)v43;
                                    if (v44 != 0) {
                                        sub_144d9c130(v44);
                                    }
                                    *(uint32_u *)(v42 + 8) = 0;
                                    *(uint64_u *)v43 = 0;
                                    v41 = v41 + 24;
                                } while (v40 != v41);
                                if (v39 != NULL) {
                                    sub_144d9c130(v39);
                                }
                            }
                            v45 = v37->f0x3a_16;
                            if (v45 != 0) {
                                v46 = (void *)v37->f0x30_64;
                                v47 = (uint64_t)((uint32_t)v45 << 3) * 3;
                                v48 = 0;
                                do {
                                    v49 = v46 + v48;
                                    *(uint32_u *)(v49 + 12) = 0;
                                    v50 = v49 + 16;
                                    v51 = *(uint64_u *)v50;
                                    if (v51 != 0) {
                                        sub_144d9c130(v51);
                                    }
                                    *(uint32_u *)(v49 + 8) = 0;
                                    *(uint64_u *)v50 = 0;
                                    v48 = v48 + 24;
                                } while (v47 != v48);
                                if (v46 != NULL) {
                                    sub_144d9c130(v46);
                                }
                            }
                            sub_14512ab80((void *)v37 + 8);
                            v37 = (void *)v37 + 88;
                            if (__builtin_expect(!!((uint64_t)v37 == local_9f0), 1)) {
                                v52 = (void *)local_9f8;
                                break;
                            }
                        }
                    } else {
                        v52 = v36;
                    }
                    *(uint64_u *)v36 = 23;
                    v53 = v26 + 96;
                    v54 = *(uint64_u *)v53;
                    if ((uint32_t)(v54 >> 32) != 0) {
                        if ((uint32_t)v54 <= 23) {
                            local_9f0 = v24;
                            if ((uint32_t)(v54 >> 32) > 23) {
                                *(uint32_u *)local_9f8 = (uint32_t)(v54 >> 32);
                            }
                            v55 = (uint32_t)(v54 >> 32);
                            v56 = v26 + 104;
                            v57 = v55 * 0xffffffffffffffa8;
                            local_9a8 = (uint64_t)v53;
                            local_a00 = (uint64_t)v53 + v55 * 88 + 8;
                            v58 = 104;
                            v59 = 112;
                            for (;;) {
                                v60 = v26 + v58;
                                v61 = v25 + v58;
                                *(uint64_u *)v61 = *(uint64_u *)v60;
                                *(uint128_u *)(v61 + 8) = 0;
                                sub_140a29a30(v25 + v59, v26 + v59);
                                *(uint128_u *)(v61 + 24) = *(uint128_u *)(v60 + 24);
                                v62 = v60 + 40;
                                *(uint8_t *)(v61 + 40) = *(uint8_t *)v62;
                                v63 = v60 + 48;
                                *(uint64_u *)(v61 + 48) = *(uint64_u *)v63;
                                v64 = v60 + 56;
                                *(uint32_u *)(v61 + 56) = *(uint32_u *)v64;
                                *(uint64_u *)v63 = 0;
                                *(uint32_u *)v64 = 0;
                                *(uint8_t *)v62 = 1;
                                v65 = v60 + 64;
                                *(uint8_t *)(v61 + 64) = *(uint8_t *)v65;
                                v66 = v60 + 72;
                                *(uint64_u *)(v61 + 72) = *(uint64_u *)v66;
                                v67 = v60 + 80;
                                *(uint32_u *)(v61 + 80) = *(uint32_u *)v67;
                                *(uint64_u *)v66 = 0;
                                *(uint32_u *)v67 = 0;
                                *(uint8_t *)v65 = 1;
                                if (__builtin_expect(!!(v57 + v58 != 16), 0)) {
                                    v58 = v58 + 88;
                                    v59 = v59 + 88;
                                } else {
                                    break;
                                }
                            }
                            v68 = (void *)local_a00;
                            do {
                                v69 = v56->f0x52_16;
                                if (__builtin_expect(!!(v69 != 0), 0)) {
                                    v70 = (void *)v56->f0x48_64;
                                    v71 = (uint64_t)((uint32_t)v69 << 3) * 3;
                                    v72 = 0;
                                    do {
                                        v73 = v70 + v72;
                                        *(uint32_u *)(v73 + 12) = 0;
                                        v74 = v73 + 16;
                                        v75 = *(uint64_u *)v74;
                                        if (v75 != 0) {
                                            sub_144d9c130(v75);
                                        }
                                        *(uint32_u *)(v73 + 8) = 0;
                                        *(uint64_u *)v74 = 0;
                                        v72 = v72 + 24;
                                    } while (v71 != v72);
                                    v68 = (void *)local_a00;
                                    if (v70 != NULL) {
                                        sub_144d9c130(v70);
                                    }
                                }
                                v76 = v56->f0x3a_16;
                                if (v76 == 0) goto continue_b23;
                                v77 = (void *)v56->f0x30_64;
                                v78 = (uint64_t)((uint32_t)v76 << 3) * 3;
                                v79 = 0;
                                do {
                                    v80 = v77 + v79;
                                    *(uint32_u *)(v80 + 12) = 0;
                                    v81 = v80 + 16;
                                    v82 = *(uint64_u *)v81;
                                    if (v82 != 0) {
                                        sub_144d9c130(v82);
                                    }
                                    *(uint32_u *)(v80 + 8) = 0;
                                    *(uint64_u *)v81 = 0;
                                    v79 = v79 + 24;
                                } while (v78 != v79);
                                v68 = (void *)local_a00;
                                if (v77 != NULL) {
                                    sub_144d9c130(v77);
                                }
                            continue_b23:
                                sub_14512ab80((void *)v56 + 8);
                                v56 = (void *)v56 + 88;
                            } while (v56 != v68);
                            v54 = *(uint64_u *)local_9a8;
                            v52 = (void *)local_9f8;
                            v24 = local_9f0;
                            a1 = (void *)local_9b0;
                        }
                    }
                    *(uint64_u *)v52 = v54;
                    *(uint64_u *)v53 = 23;
                    v9 = v24;
                }
                memcpy(v25 + 2128, v26 + 2128, 145);
                if (*(uint16_u *)(v25 + 2290) == 0) goto continue_1427c3f43;
                v83 = *(uint64_u *)(v25 + 2280);
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
            continue_1427c3f43:
                v84 = v26 + 2280;
                *(uint64_u *)(v25 + 2280) = *(uint64_u *)v84;
                v85 = v26 + 2288;
                *(uint32_u *)(v25 + 2288) = *(uint32_u *)v85;
                *(uint64_u *)v84 = 0;
                *(uint32_u *)v85 = 0;
                v86 = *(v256_u *)(v26 + 2296);
                *(v256_u *)(v25 + 2315) = *(v256_u *)(v26 + 2315);
                *(v256_u *)(v25 + 2296) = v86;
                sub_141d4ee70(v25 + 2348, v26 + 2348);
                sub_141d4ee70(v25 + 2352, v26 + 2352);
                sub_141d4ee70(v25 + 2356, v26 + 2356);
                *(uint64_u *)(v25 + 2360) = *(uint64_u *)(v26 + 2360);
                *(uint32_u *)(v25 + 2368) = *(uint32_u *)(v26 + 2368);
            } while (v9 < (int64_t)local_a08);
        }
        if ((*(uint8_t *)local_9e8 & 1) != 0) {
            v87 = local_9e0;
        } else {
            v87 = local_9e0;
            if ((uint64_t)v9 == local_a08) {
                v88 = (struct s_145b177d0_1 *)local_9c8;
                *(uint32_u *)local_9d0 = *(uint32_u *)local_9c0;
                sub_145b177d0(local_9d8, v88);
                v9 = local_9b8;
            }
        }
        if (v9 >= v87) {
            v2 = local_a10;
            for (;;) {
                v89 = (v9 - 1) >> 1;
                v90 = a1 + v89 * 2376;
                v91 = *(uint32_u *)v90;
                if (v91 >= local_9a0) break;
                v92 = a1 + v9 * 2376;
                *(uint32_u *)v92 = v91;
                sub_145b177d0(v92 + 8, v90 + 8);
                if (v89 < v87) {
                    v9 = v89;
                    goto L_b69;
                }
                v9 = v89;
            }
        } else {
            v2 = local_a10;
        }
    L_b69:
        v93 = a1 + v9 * 2376;
        *(uint32_u *)v93 = local_9a0;
        sub_145b177d0(v93 + 8, local_998);
        if (*(uint16_u *)&local_150[162] != 0) {
            v94 = *(uint64_u *)&local_150[152];
            if (v94 != 0) {
                sub_144d9c130(v94);
            }
        }
        sub_141fa91b0(&local_940);
        if (*(uint16_u *)&local_998[82] == 0) {
            v95 = __clobbered_rcx;
        } else {
            v95 = *(uint64_u *)&local_998[72];
            if (v95 != 0) {
                sub_144d9c130(v95);
                v95 = __clobbered_rcx;
            }
        }
        if (*(uint16_u *)&local_998[18] == 0) goto continue_b78;
        v95 = *(uint64_u *)&local_998[8];
        if (v95 != 0) {
            sub_144d9c130(v95);
            v95 = __clobbered_rcx;
        }
    continue_b78:
        v8 = 1;
    } while (v87 > 1);
    return;
}

void sub_1427c4240(void *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v19, *v20, *v22, *v23, *v26, *v28, *v29;
    v256_t v11;
    uint64_t v12, v17, v24, v30, v31, v32;
    int64_t v13, v14, v15, v16, v18, v25;
    uint32_t v21, v27;
    uint32_t local_980;
    uint8_t local_978[84];
    uint64_t local_920;
    uint8_t local_130[219];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[16];

    if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 2376), 1)) {
        return;
    }
    v1 = a2 - 2376;
    v2 = a2 - 2280;
    v3 = a2 - 2368;
    local_980 = *(uint32_u *)v1;
    *(uint8_t *)local_978 = *(uint8_t *)v3;
    v4 = a2 - 2360;
    *(uint64_u *)&local_978[8] = *(uint64_u *)v4;
    v5 = a2 - 2352;
    *(uint32_u *)&local_978[16] = *(uint32_u *)v5;
    *(uint64_u *)v4 = 0;
    *(uint32_u *)v5 = 0;
    *(uint8_t *)v3 = 1;
    *(uint8_t *)&local_978[56] = *(uint8_t *)(a2 - 2312);
    *(v256_u *)&local_978[24] = *(v256_u *)(a2 - 2344);
    v6 = a2 - 2304;
    *(uint8_t *)&local_978[64] = *(uint8_t *)v6;
    v7 = a2 - 2296;
    *(uint64_u *)&local_978[72] = *(uint64_u *)v7;
    v8 = a2 - 2288;
    *(uint32_u *)&local_978[80] = *(uint32_u *)v8;
    *(uint64_u *)v7 = 0;
    *(uint32_u *)v8 = 0;
    *(uint8_t *)v6 = 1;
    local_920 = 23;
    sub_141d4eed0(&local_920, v2);
    memcpy(local_130, a2 - 248, 145);
    v9 = a2 - 96;
    *(uint64_u *)&local_130[152] = *(uint64_u *)v9;
    v10 = a2 - 88;
    *(uint32_u *)&local_130[160] = *(uint32_u *)v10;
    *(uint64_u *)v9 = 0;
    *(uint32_u *)v10 = 0;
    v11 = *(v256_u *)(a2 - 80);
    *(v256_u *)&local_130[187] = *(v256_u *)(a2 - 61);
    *(v256_u *)&local_130[168] = v11;
    sub_141d4ee70(local_54, a2 - 28);
    sub_141d4ee70(local_50, a2 - 24);
    sub_141d4ee70(local_4c, a2 - 20);
    *(uint64_u *)&local_4c[4] = *(uint64_u *)(a2 - 16);
    *(uint32_u *)&local_4c[12] = *(uint32_u *)(a2 - 8);
    *(uint32_u *)v1 = *(uint32_u *)a1;
    sub_145b177d0(v3, a1 + 8);
    v12 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 3) * 4223496959637203737;
    v13 = v12 - 1;
    v14 = v13 >> 1;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = 0;
        do {
            v17 = v16 << 1;
            v18 = v17 + 2;
            v15 = v17 + 1;
            if (*(uint32_u *)(a1 + v18 * 2376) >= *(uint32_u *)(a1 + v15 * 2376)) {
                v15 = v18;
            }
            v19 = a1 + v15 * 2376;
            v20 = a1 + v16 * 2376;
            v21 = *(uint32_u *)v19;
            *(uint32_u *)v20 = v21;
            ((struct s_145b177d0_0 * (*)(FD_ANYARGS))sub_145b177d0)(v20 + 8, v19 + 8, v21);
            v16 = v15;
        } while (v16 < v14);
    }
    if (((uint8_t)v12 & 1) == 0 && v15 == v14) {
        v22 = a1 + v13 * 2376;
        v23 = a1 + v14 * 2376;
        *(uint32_u *)v23 = *(uint32_u *)v22;
        sub_145b177d0(v23 + 8, v22 + 8);
        v15 = v13;
    }
    if (v15 >= 1) {
        for (;;) {
            v24 = v15 - 1;
            v25 = v24 >> 1;
            v26 = a1 + v25 * 2376;
            v27 = *(uint32_u *)v26;
            if (v27 >= local_980) break;
            v28 = a1 + v15 * 2376;
            *(uint32_u *)v28 = v27;
            sub_145b177d0(v28 + 8, v26 + 8);
            if (v24 <= 1) {
                v15 = 0;
                break;
            }
            v15 = v25;
        }
    }
    v29 = a1 + v15 * 2376;
    *(uint32_u *)v29 = local_980;
    sub_145b177d0(v29 + 8, local_978);
    if (*(uint16_u *)&local_130[162] != 0) {
        v30 = *(uint64_u *)&local_130[152];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    sub_141fa91b0(&local_920);
    if (*(uint16_u *)&local_978[82] != 0) {
        v31 = *(uint64_u *)&local_978[72];
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (*(uint16_u *)&local_978[18] != 0) {
        v32 = *(uint64_u *)&local_978[8];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    return;
}

void sub_1427c4560(struct s_1427c4560_0 *a1, void *a2)
{
    v256_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t local_980;
    uint8_t local_978[84];
    uint64_t local_920;
    uint8_t local_130[219];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[16];

    local_980 = a1->f0x0_32;
    *(uint64_u *)&local_978[8] = a1->f0x10_64;
    *(uint8_t *)local_978 = a1->f0x8_8;
    *(uint32_u *)&local_978[16] = a1->f0x18_32;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x8_8 = 1;
    *(uint8_t *)&local_978[56] = a1->f0x40_8;
    *(v256_u *)&local_978[24] = *(v256_u *)((void *)a1 + 32);
    *(uint8_t *)&local_978[64] = a1->f0x48_8;
    *(uint64_u *)&local_978[72] = a1->f0x50_64;
    *(uint32_u *)&local_978[80] = a1->f0x58_32;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    local_920 = 23;
    sub_141d4eed0(&local_920, (void *)a1 + 96);
    memcpy(local_130, (void *)a1 + 2128, 145);
    *(uint64_u *)&local_130[152] = a1->f0x8e8_64;
    *(uint32_u *)&local_130[160] = a1->f0x8f0_32;
    a1->f0x8e8_64 = 0;
    a1->f0x8f0_32 = 0;
    v1 = *(v256_u *)((void *)a1 + 2296);
    *(v256_u *)&local_130[187] = *(v256_u *)((void *)a1 + 2315);
    *(v256_u *)&local_130[168] = v1;
    sub_141d4ee70(local_54, (void *)a1 + 2348);
    sub_141d4ee70(local_50, (void *)a1 + 2352);
    sub_141d4ee70(local_4c, (void *)a1 + 2356);
    *(uint64_u *)&local_4c[4] = a1->f0x938_64;
    *(uint32_u *)&local_4c[12] = a1->f0x940_32;
    a1->f0x0_32 = *(uint32_u *)a2;
    v2 = a2 + 8;
    sub_145b177d0((void *)a1 + 8, v2);
    *(uint32_u *)a2 = local_980;
    sub_145b177d0(v2, local_978);
    if (*(uint16_u *)&local_130[162] != 0) {
        v3 = *(uint64_u *)&local_130[152];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_141fa91b0(&local_920);
    if (*(uint16_u *)&local_978[82] != 0) {
        v4 = *(uint64_u *)&local_978[72];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&local_978[18] != 0) {
        v5 = *(uint64_u *)&local_978[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}
