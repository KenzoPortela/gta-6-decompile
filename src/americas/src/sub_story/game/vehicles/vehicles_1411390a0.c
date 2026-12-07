#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411390a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416b6b40.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/stats/stats_141aaba00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f83460.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411390a0(void *a1, struct s_1411390a0_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v4, v8, v26, v28, v29, v30, v31, v32, v38, v40, v53, v56, v57, v58, v59, v62, v63, v64;
    struct s_1411390a0_33 *v2;
    struct s_1411390a0_34 *v3;
    void *v5, *v15, *v19, *v21, *v25, *v27, *v54, *v66, *v67;
    uint64_t v6, v7, v9, v11, v14, v17, v20, v24, v34, v35, v36, v42, v43, v46, v47, v48, v51, v52, v55,
        v65, v70, v71;
    int32_t v10;
    uint8_t v12, v16, v18, v22, v23, v49;
    int64_t v13;
    struct s_1411390a0_36 *v33;
    bool v37;
    struct s_1411390a0_41 *v39;
    struct s_1411390a0_42 *v41;
    struct s_1411390a0_47 *v44;
    struct s_1411390a0_48 *v45;
    struct s_1411390a0_49 *v50;
    struct s_1440b9c40_0 *v60;
    struct s_1411390a0_50 *v61;
    struct s_1411390a0_51 *v68;
    struct s_1425259c0_0 *v69;
    uint8_t local_274[4];
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[8];
    uint64_t local_258;
    uint32_t local_250;
    uint128_t local_248;
    uint8_t local_230[424];

    v1 = a2->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    local_270 = (uint64_t)a1;
    v3 = (struct s_1411390a0_34 *)sub_140830a50(v2->f0x8_64);
    if (a2->f0x8_8 != 1) {
        v4 = v1;
    } else {
        v5 = (void *)a2->f0x38_64;
        v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7 + 32);
            if (v8 <= 17 && ((uint32_t)0x3c003 >> (v8 & 0x1f)) & 1) break;
            v7 = v7 + 72;
            if (v6 == v7) {
                v4 = v1;
                r8 = 0x3c003;
                goto L_b9;
            }
        }
        v9 = sub_1451cada0(v3->f0x9c_32);
        if (v9 == 0) {
            v4 = v1;
            r8 = 0x3c003;
        } else {
            sub_141a41cd0(v9 + 5136, 1, 1);
            v4 = a2->f0x34_32;
            r8 = __clobbered_r8;
        }
    }
L_b9:
    local_258 = (uint64_t)&local_250;
    *(uint64_u *)local_260 = 0x400000004;
    local_250 = 0xffffffff;
    v10 = v4 - 1;
    if (v10 >= 0) {
        v11 = (uint64_t)(uint32_t)v10 * 72 + 69;
        v12 = (uint8_t)v4 - 1;
        v13 = (uint64_t)(uint32_t)v10 + 1;
        for (;;) {
            v14 = a2->f0x38_64 + v11;
            v15 = (void *)(v14 - 1);
            *(uint8_t *)(local_258 + *(uint8_t *)v15) = v12;
            v16 = *(uint8_t *)v15;
            if (v16 == 0) {
                r8 = v16;
            } else {
                v17 = (uint32_t)v16 - 1;
                v18 = *(uint8_t *)(local_258 + v17);
                *(uint8_t *)v14 = v18;
                r8 = (v17 & 0xffffffffffffff00) | v18;
            }
            if (v13 > 1) {
                v11 = v11 - 72;
                v12 = v12 - 1;
                v13 = v13 - 1;
            } else {
                break;
            }
        }
        v4 = a2->f0x34_32;
    }
    local_268 = sub_1404dd470(v3->f0x9c_32);
    if (v4 != 0) {
        v19 = (void *)a2->f0x38_64;
        v20 = v4;
        *(uint32_u *)local_274 = 0;
        v21 = v19 + 48;
        v22 = 0;
        v23 = 0;
        v24 = (v20 << 3) + (v20 << 6);
        do {
            v25 = v21 - 4;
            v26 = *(uint32_u *)v25;
            v27 = v21 - 48;
            if (v26 == -1) {
                if (*(uint32_u *)(v21 - 16) != -1) {
                    sub_140535610(local_270, v27);
                }
            } else {
                sub_1425254e0(local_270, v26, v27, v21, a2->f0x24_32);
            }
            v28 = *(uint32_u *)(v21 - 16);
            if (v28 <= 17) {
                v29 = (uint32_t)0x3c003 >> ((uint8_t)v28 & 0x1f);
                v22 = (uint8_t)v29 | v22;
            }
            v30 = *(uint32_u *)v25;
            if (v30 <= 17) {
                v31 = (uint32_t)0x3c003 >> ((uint8_t)v30 & 0x1f);
                v23 = (uint8_t)v31 | v23;
            }
            v32 = v3->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v32) == 0) {
                if ((uint8_t)sub_145226d60(v32) == 0) goto continue_b36;
            }
            if ((uint8_t)sub_141092ef0(v3, *(uint32_u *)(v21 - 12)) != 0) goto continue_b36;
            v33 = (struct s_1411390a0_36 *)sub_141138160(v27, *(uint64_u *)(local_268 + 16));
            if (v33 == NULL) goto continue_b36;
            if (*(uint32_u *)(*(uint64_u *)(v33->f0x28_64 + 16) + 48) != 3) {
                sub_1450e1570(local_230, v33, v3);
                v34 = sub_141138050(local_230);
                *(uint32_u *)&local_230[412] = 0;
                v35 = *(uint64_u *)&local_230[416];
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)&local_230[408] = 0;
                *(uint64_u *)&local_230[416] = 0;
                *(uint32_u *)&local_230[380] = 0;
                v36 = *(uint64_u *)&local_230[384];
                if (v36 == 0) {
                    v33 = NULL;
                } else {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v36,   &v33);
                }
                if ((uint8_t)v34 != 0) goto continue_b36;
            }
            *(uint32_u *)local_274 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
        continue_b36:
            v21 = v21 + 72;
            v24 = v24 - 72;
        } while (v24 != 0);
        v37 = local_268 == 0;
        if ((v22 & 1) != 0 && ((v37 | v23) & 1) == 0) {
            v38 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)local_270 + 8)) + 156);
            v39 = (struct s_1411390a0_41 *)sub_1450da490(v38);
            if (v39 == NULL || v39->f0x1d0_32 != 2) {
                sub_141aaba00(local_268 + 400, 1);
            }
        }
        if ((*(uint8_t *)local_274 & 1) == 0) {
            r8 = __clobbered_r8;
        } else {
            v40 = v3->f0x9c_32;
            v41 = (struct s_1411390a0_42 *)sub_144da6540(v40);
            if (v41 != NULL) {
                v42 = v41->f0x10a8_64;
                if (v42 != 0) {
                    sub_141a41fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2000), v42);
                    r8 = __clobbered_r8;
                    goto L_b49;
                }
            }
            if ((uint8_t)sub_145226d60(v40) == 0) {
                r8 = __clobbered_r8;
            } else {
                v43 = sub_144f3a1d0(v40);
                if (v43 == 0) {
                    r8 = __clobbered_r8;
                } else {
                    sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1856), v43);
                    r8 = __clobbered_r8;
                }
            }
        }
    }
L_b49:
    v44 = (struct s_1411390a0_47 *)local_270;
    v45 = (struct s_1411390a0_48 *)v44->f0x28_64;
    *(ptr_u *)&local_230[8] = v45;
    *(ptr_u *)&local_230[16] = (void *)v44 + 40;
    *(uint64_u *)&local_230[24] = 0;
    *(ptr_u *)&local_230[32] = (void *)v44 + 40;
    *(uint8_t *)&local_230[40] = 255;
    v46 = v44->f0x40_64;
    *(uint64_u *)local_230 = v46;
    v44->f0x40_64 = (uint64_t)local_230;
    if (v45 != NULL) {
        do {
            v47 = v45->f0x0_64;
            v48 = v45->f0x8_64;
            if (v47 == 0) {
                ((fn_t)v48)(a2);
            } else {
                ((fn_t)v48)(v47);
            }
            v49 = *(uint8_t *)&local_230[40];
            if ((v49 & 1) == 0) {
                *(uint8_t *)&local_230[40] = v49 | 1;
                v45 = *(ptr_u *)&local_230[8];
            } else {
                v50 = *(ptr_u *)&local_230[8];
                if (v50 == NULL) {
                    v51 = *(uint64_u *)&local_230[16];
                    if (((((uint8_t)v51 & 1) == 0) | (v51 < 2)) != 0) {
                        v45 = NULL;
                        v44 = (struct s_1411390a0_47 *)local_270;
                        continue;
                    }
                    v52 = v51 & 0xfffffffffffffffe;
                    v44 = (struct s_1411390a0_47 *)local_270;
                    *(uint64_u *)&local_230[16] = v52;
                    v45 = *(ptr_u *)v52;
                } else {
                    v45 = (struct s_1411390a0_48 *)v50->f0x10_64;
                }
                *(ptr_u *)&local_230[8] = v45;
            }
        } while ((uint64_t)v45 != *(uint64_u *)&local_230[24]);
        v46 = *(uint64_u *)v44->f0x40_64;
        r8 = __clobbered_r8;
    }
    v44->f0x40_64 = v46;
    v53 = a2->f0x34_32;
    if (v53 != 0) {
        v54 = (void *)a2->f0x38_64;
        v55 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 6);
        do {
            v56 = *(uint32_u *)(v54 + 44);
            if (v56 == -1) {
                v57 = *(uint32_u *)(v54 + 64);
                if (v57 == 2) {
                    if (a2->f0x0_32 == 0) {
                        sub_1416b6b40(v44, *(uint32_u *)(v54 + 32), r8);
                        r8 = __clobbered_r8;
                    }
                } else {
                    if (v57 != 1) goto continue_b96;
                    v58 = v3->f0x9c_32;
                    if (a2->f0x0_32 == 0) {
                        v59 = v58;
                    } else {
                        v60 = (struct s_1440b9c40_0 *)sub_1450da490(v58);
                        if (v60 == NULL) {
                            v59 = v58;
                            r8 = __clobbered_r8;
                        } else {
                            v61 = (struct s_1411390a0_50 *)sub_1440b9c40(v60, v54);
                            if (v61 != NULL) {
                                v62 = v61->f0x78_32;
                                if (((uint8_t)v62 & 4) != 0) {
                                    v63 = v62;
                                } else {
                                    v64 = v62 | 4;
                                    v61->f0x78_32 = v64;
                                    v63 = v64;
                                }
                                if (a2->f0x14_8 != 1) {
                                    r8 = __clobbered_r8;
                                    goto continue_b96;
                                }
                                if ((v63 & 0x10000) != 0) {
                                    r8 = __clobbered_r8;
                                    goto continue_b96;
                                }
                                v61->f0x78_32 = v63 | 0x10000;
                                r8 = __clobbered_r8;
                                goto continue_b96;
                            }
                            v59 = v3->f0x9c_32;
                            r8 = __clobbered_r8;
                        }
                    }
                    v65 = sub_1451cada0(v59);
                    if (v65 == 0) goto continue_b96;
                    v66 = (void *)(v65 + 5136);
                    v67 = (void *)sub_140535600(v66, v54, 0);
                    if (v67 == NULL) {
                        v68 = NULL;
                    } else {
                        v68 = (struct s_1411390a0_51 *)sub_140e0a070(v67);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)local_230 = 24;
                    local_248 = 0;
                    sub_1425258d0(v66, v54, local_230, &local_248, 1);
                    if (v68 == NULL) {
                        r8 = __clobbered_r8;
                        goto continue_b96;
                    }
                    v69 = (struct s_1425259c0_0 *)sub_145050850(v68->f0x754_32, v68->f0x758_64, 0xf8c4fcf4);
                    if (v69 == NULL) {
                        r8 = __clobbered_r8;
                    } else {
                        sub_1425259c0(v69, 1);
                        r8 = __clobbered_r8;
                    }
                }
            } else {
                if (a2->f0x0_32 == 0) {
                    sub_1416b6b40(v44, v56, r8);
                    r8 = __clobbered_r8;
                }
                if (a2->f0x9_8 != 0 || v56 > 17 || !(((uint32_t)0x3c003 >> (v56 & 0x1f)) & 1)) goto continue_b96;
                v70 = sub_1451cada0(v3->f0x9c_32);
                if (v70 != 0) {
                    sub_141f83460(v70 + 5136, v56);
                    r8 = __clobbered_r8;
                }
            }
        continue_b96:
            v54 = v54 + 72;
            v55 = v55 - 72;
        } while (v55 != 0);
    }
    *(uint32_u *)&local_260[4] = 0;
    v71 = local_258;
    if ((uint64_t)&local_250 != v71 && v71 != 0) {
        sub_144d9c130(v71);
    }
    return;
}
