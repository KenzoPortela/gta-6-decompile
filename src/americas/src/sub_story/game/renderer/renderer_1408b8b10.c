#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b20.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/vfx/vfx_1456dea50.h"

void sub_1408b8b10(struct s_1408b8b10_0 *a1, struct s_1408b8b10_1 *a2, uint64_t a3, struct s_1408b8b10_3 *a4)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4, v5;
    void *v7;

    sub_1408b8bd0(a1, a3, a4);
    sub_1408b8d70(a2, a3, a4);
    if (((uint8_t)a3 & 0x20) != 0) {
        return;
    }
    if (a1->f0x30_8 != 3 || a2->f0x30_8 != 3) {
        return;
    }
    v1 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v2 = sub_1403d56d0(a1, 0, v1);
    v3 = sub_1403d56d0(a2, 0, v1);
    if (v3 != 0 && v2 != v3) {
        v4 = a4->f0x4_32;
        if (v4 == a4->f0x0_32) {
            v5 = v4 >> 1;
            ((void (*)(FD_ANYARGS))sub_1424a6a60)(a4, (v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = a4->f0x4_32;
        } else {
            v6 = v4;
        }
        v7 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v3;
    }
    return;
}

void sub_1408b8bd0(struct s_1408b8bd0_0 *a1, uint64_t a2, struct s_1408b8bd0_2 *a3)
{
    uint32_t v1, v4, v7, v14;
    uint64_t v2, v6, v8, v10, v15;
    void *v3, *v9, *v12, *v16;
    struct s_1408b8bd0_32 *v5;
    struct s_1408b8bd0_33 *v11;
    struct s_1408b8bd0_34 *v13;

    v1 = a3->f0x4_32;
    if (v1 == a3->f0x0_32) {
        sub_1424a6a60(a3, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a3->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    if (a1->f0x30_8 != 3) {
        return;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1408b8bd0_32 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v4) != 0) {
        v6 = v5->f0x8e8_64;
        if (((v6 != 0) & (v5->f0x11_8 >> 3)) == 1) {
            v7 = a3->f0x4_32;
            if (v7 != a3->f0x0_32) {
                v8 = v7;
            } else {
                sub_1424a6a60(a3, (v7 > 1 ? v7 >> 1 : 1) + v7);
                v8 = a3->f0x4_32;
            }
            v9 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v8 + 1;
            *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        }
    }
    v10 = v5->f0x898_64;
    if (((v10 == 0) | ((v5->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    if (!((a2 >> 38) & 1)) {
        v11 = (struct s_1408b8bd0_33 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v11 == NULL) {
            return;
        }
        v12 = (void *)sub_144f3f430(v11->f0x1420_64, v11->f0x14c0_32);
        if (v12 == NULL) {
            return;
        }
        v13 = (struct s_1408b8bd0_34 *)VCALL(v12, 25)(v12);
        if (v13 == NULL) {
            return;
        }
        if ((*(uint8_t *)(v13->f0x10_64 + 850) & 1) == 0) {
            return;
        }
    }
    v14 = a3->f0x4_32;
    if (v14 == a3->f0x0_32) {
        sub_1424a6a60(a3, (v14 > 1 ? v14 >> 1 : 1) + v14);
        v15 = a3->f0x4_32;
    } else {
        v15 = v14;
    }
    v16 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v15 + 1;
    *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v10;
    return;
}

void sub_1408b8d70(struct s_1408b8d70_0 *a1, uint64_t a2, struct s_1408b8d70_2 *a3)
{
    uint32_t v1, v5, v7, v15, v16, v20, v25, v28, v31, v33, v35, v40, v45, v51;
    uint64_t v2, v11, v12, v17, v22, v26, v27, v29, v34, v36, v39, v41, v43, v46, v47, v48, v52, v53,
        v54;
    void *v3, *v18, *v21, *v30, *v37, *v42, *v44, *v50;
    uint8_t v4;
    int32_t v6, v8, v10, v19;
    struct s_1408b8d70_34 *v9;
    struct s_1408b8d70_35 *v13;
    struct s_1408b8d70_36 *v14;
    struct s_1408b8d70_37 *v23, *v24;
    struct s_1408b8d70_32 *v32;
    struct s_1453d8250_0 *v38;
    struct s_1408b8d70_38 *v49;
    uint8_t local_168[64];
    uint8_t local_128[24];
    uint64_t local_110;
    uint8_t local_108[16];

    v1 = a3->f0x4_32;
    if (v1 == a3->f0x0_32) {
        sub_1424a6a60(a3, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a3->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    v4 = a1->f0x30_8;
    if (v4 != 3) {
        if (v4 == 2) {
            *(uint8_t *)&local_128[23] = 0;
            *(uint32_u *)&local_128[16] = 0;
            *(ptr_u *)&local_108[8] = a1;
            *(uint128_t *)local_128 = 0;
            v5 = 0;
            v6 = 1;
            v7 = 1;
            do {
                v6 = v6 - 1;
                v8 = v5 == 21 ? 0 : v5 + 1;
                v9 = (struct s_1408b8d70_34 *)sub_144e4f2e0(*(uint32_u *)(*(uint64_u *)(local_168 + ((int64_t)v8 << 3) + 96) + 156));
                if (v9 == NULL) goto continue_b13;
                v10 = v9->f0x114_32;
                if (v10 < 1) goto continue_b13;
                v11 = 0;
                v12 = v10;
                for (;;) {
                    if (v11 < v9->f0x114_32) {
                        v13 = *(ptr_u *)(v9->f0x118_64 + (v11 << 3));
                        if (v13 != NULL) {
                            v14 = (struct s_1408b8d70_36 *)v13->f0x48_64;
                            if (v14 != NULL) {
                                v15 = a3->f0x4_32;
                                *(ptr_u *)&local_168[48] = v9;
                                *(uint64_u *)&local_168[40] = v12;
                                *(ptr_u *)&local_168[56] = v14;
                                if (v15 == a3->f0x0_32) {
                                    v16 = v15 >> 1;
                                    ((void (*)(FD_ANYARGS))sub_1424a6a60)(a3, (v15 > 1 ? v16 : 1) + v15, (uint8_t)v16);
                                    v17 = a3->f0x4_32;
                                    v14 = *(ptr_u *)&local_168[56];
                                } else {
                                    v17 = v15;
                                }
                                v18 = (void *)a3->f0x8_64;
                                a3->f0x4_32 = v17 + 1;
                                *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v14;
                                if (v14->f0x30_8 == 2) {
                                    if ((uint8_t)sub_144ff8b20(v14->f0x9c_32) != 0) {
                                        local_110 = *(uint64_u *)&local_168[56];
                                        if ((uint8_t)sub_1456dea50(local_128, &local_110) != 0) {
                                            if (v6 <= 21) {
                                                v19 = v7 == 21 ? 0 : v7 + 1;
                                                *(uint64_u *)(local_168 + ((int64_t)v19 << 3) + 96) = *(uint64_u *)&local_168[56];
                                                v6 = v6 + 1;
                                                v7 = v19;
                                            }
                                        }
                                    }
                                }
                                v12 = *(uint64_u *)&local_168[40];
                                v9 = *(ptr_u *)&local_168[48];
                            }
                        }
                    }
                    v11 = v11 + 1;
                    if (v12 == v11) break;
                }
            continue_b13:
                v5 = v8;
            } while (v6 != 0);
            v20 = *(uint32_u *)&local_128[8];
            v21 = *(ptr_u *)local_128;
            if (v20 != 0) {
                v22 = 0;
                for (;;) {
                    v23 = *(ptr_u *)(v21 + (v22 << 3));
                    if (v23 != NULL) {
                        for (;;) {
                            v24 = (struct s_1408b8d70_37 *)v23->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 24);
                            if (v24 == NULL) break;
                            v23 = v24;
                        }
                    }
                    v22 = v22 + 1;
                    if (v22 >= v20) break;
                }
            }
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
        }
    } else {
        v25 = (uint32_t)sub_14522cfb0(a1, local_108, 6);
        if (v25 != 0) {
            v26 = 0;
            for (;;) {
                v27 = *(uint64_u *)(local_168 + (v26 << 3) + 96);
                v28 = a3->f0x4_32;
                if (v28 == a3->f0x0_32) {
                    sub_1424a6a60(a3, (v28 > 1 ? v28 >> 1 : 1) + v28);
                    v29 = a3->f0x4_32;
                } else {
                    v29 = v28;
                }
                v30 = (void *)a3->f0x8_64;
                v26 = v26 + 1;
                a3->f0x4_32 = v29 + 1;
                *(uint64_u *)(v30 + ((uint64_t)(uint32_t)v29 << 3)) = v27;
                if (v25 == v26) break;
            }
        }
        v31 = a1->f0x9c_32;
        v32 = (struct s_1408b8d70_32 *)sub_144eda700(v31);
        if (v32 == NULL) {
            v33 = v31;
        } else {
            v34 = v32->f0x5f0_64;
            if (v34 != 0) {
                v35 = a3->f0x4_32;
                if (v35 != a3->f0x0_32) {
                    v36 = v35;
                } else {
                    sub_1424a6a60(a3, (v35 > 1 ? v35 >> 1 : 1) + v35);
                    v36 = a3->f0x4_32;
                }
                v37 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v36 + 1;
                *(uint64_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = v34;
                v33 = a1->f0x9c_32;
            } else {
                v33 = v31;
            }
        }
        v38 = (struct s_1453d8250_0 *)sub_144eda820(v33);
        if (v38 != NULL) {
            if ((uint8_t)sub_1453d8250(v38, 1, 0, 1) != 0) {
                v39 = sub_144fe4680(a1);
                if (v39 != 0) {
                    v40 = a3->f0x4_32;
                    if (v40 != a3->f0x0_32) {
                        v41 = v40;
                    } else {
                        sub_1424a6a60(a3, (v40 > 1 ? v40 >> 1 : 1) + v40);
                        v41 = a3->f0x4_32;
                    }
                    v42 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v41 + 1;
                    *(uint64_u *)(v42 + ((uint64_t)(uint32_t)v41 << 3)) = v39;
                }
            }
        }
    }
    if ((int8_t)a2 < 0) {
        v43 = sub_144de6230(a1->f0x9c_32);
        if (v43 != 0) {
            v44 = (void *)a3->f0x8_64;
            v45 = a3->f0x4_32;
            if (v45 != 0) {
                v46 = (uint64_t)v45 << 3;
                v47 = 0;
                do {
                    if (*(uint64_u *)(v44 + v47) == v43) goto L_b8;
                    v47 = v47 + 8;
                } while (v46 != v47);
            }
            if (v45 != a3->f0x0_32) {
                v48 = v45;
            } else {
                sub_1424a6a60(a3, (v45 > 1 ? v45 >> 1 : 1) + v45);
                v48 = a3->f0x4_32;
                v44 = (void *)a3->f0x8_64;
            }
            a3->f0x4_32 = (uint32_t)v48 + 1;
            *(uint64_u *)(v44 + (v48 << 3)) = v43;
        }
    }
L_b8:
    if (!((a2 >> 39) & 1)) {
        return;
    }
    v49 = (struct s_1408b8d70_38 *)sub_144f99da0(a1->f0x9c_32);
    if (v49 == NULL) {
        return;
    }
    do {
        v50 = (void *)a3->f0x8_64;
        v51 = a3->f0x4_32;
        if (v51 != 0) {
            v52 = (uint64_t)v51 << 3;
            v53 = 0;
            do {
                if (*(uint64_u *)(v50 + v53) == (uint64_t)v49) goto continue_b59;
                v53 = v53 + 8;
            } while (v52 != v53);
        }
        if (v51 != a3->f0x0_32) {
            v54 = v51;
        } else {
            sub_1424a6a60(a3, (v51 < 2 ? 1 : v51 >> 1) + v51);
            v54 = a3->f0x4_32;
            v50 = (void *)a3->f0x8_64;
        }
        a3->f0x4_32 = (uint32_t)v54 + 1;
        *(ptr_u *)(v50 + (v54 << 3)) = v49;
    continue_b59:
        v49 = (struct s_1408b8d70_38 *)sub_144f99dc0(v49->f0x9c_32);
    } while (v49 != NULL);
    return;
}
