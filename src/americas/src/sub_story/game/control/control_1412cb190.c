#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412cb190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_142626790.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/task/ai_1452f75e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412cb190(void)
{
    sub_1412cb1a0(); return;
}

void sub_1412cb1a0(void)
{
    uint32_t v1, v5, v30, v32, v41, v43, v44, v45, v46, v47, v48, v49, v75, v77, v86, v88, v89, v90, v91,
        v92, v93, v94, v95;
    uint64_t v2, v3, v4, v11, v12, v14, v16, v19, v21, v28, v33, v37, v56, v57, v59, v61, v64, v66, v73,
        v78, v79, v82;
    struct s_1412cb1a0_34 *v6;
    struct s_1412cb1a0_35 *v7, *v52;
    struct s_1412cb1a0_36 *v8, *v10, *v15, *v36, *v38, *v39, *v53, *v55, *v60, *v81, *v83, *v84;
    uint16_t v9, v35, v54, v80;
    struct s_1412cb1a0_38 *v13;
    struct s_1412cb1a0_40 *v17, *v18, *v62, *v63;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v31, *v34, *v40, *v50, *v65, *v67, *v68, *v69,
        *v70, *v71, *v72, *v74, *v76, *v85, *v96;
    int32_t v42, v87;
    struct s_1412cb1a0_47 *v51;
    struct s_1412cb1a0_49 *v58;
    uint8_t local_64[20];
    uint8_t local_50[12];

    v1 = atomic_xor32((uint64_t)&g_1490a07c0, 1);
    v2 = (uint64_t)(*(uint32_u *)&g_1490a07c0 == 0) * 3504;
    v3 = v2 + (uint64_t)&g_14909ec60;
    v4 = v2 + (uint64_t)g_14909f860;
    v5 = *(uint32_u *)v4;
    *(uint64_u *)&local_64[12] = v4;
    if (v5 != 0 || *(uint32_u *)(g_14909f864 + v2) != 0 || *(uint32_u *)(g_14909f868 + v2) != 0 || *(uint32_u *)(g_14909f86c + v2) != 0 || *(uint32_u *)(g_14909f870 + v2) != 0 || *(uint32_u *)(g_14909f874 + v2) != 0 || *(uint32_u *)(g_14909f878 + v2) != 0 || *(uint32_u *)(g_14909f87c + v2) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)&g_14909ec40;
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v6 != NULL) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8 = (struct s_1412cb1a0_36 *)v7->f0x12a8_64;
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_50 = 0xffffffff;
                *(uint16_u *)&local_50[4] = 0xffff;
                sub_144dbce00(v8, 1, v6, local_50, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint16_u *)&g_1490a07d8;
        if (v9 != 0) {
            v10 = (struct s_1412cb1a0_36 *)v7->f0x12a8_64;
            v11 = *(uint64_u *)&g_14909ec50;
            v12 = (uint64_t)v10 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v12 != v11) {
                *(uint64_u *)v12 = v11;
                v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
            }
        }
        v13 = *(ptr_u *)&g_1490a07c8;
        v14 = *(uint8_t *)&g_1490a07d0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (struct s_1412cb1a0_36 *)v7->f0x12a8_64;
        v16 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) * 24;
        v15->f0x12298_64 = v16;
        v17 = *(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 5) << 3));
        v18 = (struct s_1412cb1a0_40 *)v15->f0x10_64;
        if (v18 != v17) {
            if (v17 == NULL || v18 == NULL) {
                v19 = 0x700002f0ff;
            } else {
                v20 = (void *)v18->f0xe8_64;
                if (v20 == NULL) {
                    v21 = 4113;
                } else {
                    v22 = (void *)v17->f0xe8_64;
                    if (v22 == NULL) {
                        v21 = 4113;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                        v21 = 4113;
                    } else if (v17->f0x108_8 != v18->f0x108_8) {
                        v21 = 4113;
                    } else {
                        v21 = 0;
                    }
                }
                v23 = (void *)v18->f0xf0_64;
                if (v23 == NULL) {
                    v21 = v21 | 0x2022;
                } else {
                    v24 = (void *)v17->f0xf0_64;
                    if (v24 == NULL) {
                        v21 = v21 | 0x2022;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                        v21 = v21 | 0x2022;
                    } else if (v17->f0x109_8 != v18->f0x109_8) {
                        v21 = v21 | 0x2022;
                    }
                }
                v25 = (void *)v18->f0xf8_64;
                if (v25 == NULL) {
                    v21 = v21 | 0x4044;
                } else {
                    v26 = (void *)v17->f0xf8_64;
                    if (v26 == NULL) {
                        v21 = v21 | 0x4044;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                        v21 = v21 | 0x4044;
                    } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                        v21 = v21 | 0x4044;
                    }
                }
                v27 = (void *)v18->f0x100_64;
                if (v27 == NULL) {
                    v28 = v21 | 0x8088;
                    v19 = v28 | 0x20000;
                } else {
                    v29 = (void *)v17->f0x100_64;
                    if (v29 == NULL) {
                        v21 = v21 | 0x8088;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                        v21 = v21 | 0x8088;
                    } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                        v21 = v21 | 0x8088;
                    }
                    v19 = v21 | 0x20000;
                }
            }
            v15->f0x10_64 = (uint64_t)v17;
            v15->f0x20_64 = v15->f0x20_64 | v19;
        }
        sub_142626790(*(uint64_u *)&local_64[12], local_50);
        v30 = *(uint32_u *)&local_50[8];
        if (v30 != -1) {
            v31 = *(ptr_u *)local_50;
            v32 = v30;
            for (;;) {
                v33 = v32;
                v34 = (void *)(v3 + (v33 << 3));
                if (*(uint64_u *)v34 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v35 = *(uint16_u *)&g_1490a07d6;
                    if (v35 != 0) {
                        v36 = (struct s_1412cb1a0_36 *)v7->f0x12a8_64;
                        v37 = (uint32_t)v35 >> 2;
                        sub_144d9dcc0(v36, v35, *(uint64_u *)v34, *(uint32_u *)(v3 + (v33 << 2) + 2048), 0, 2);
                        sub_144d9dcb0(v36, v35, 0);
                        *(uint16_u *)((void *)v36 + (v37 << 1) + 0x6200) = 0;
                    }
                    *(uint64_u *)v34 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v38 = (struct s_1412cb1a0_36 *)v7->f0x12a8_64;
                    *(uint32_u *)local_64 = 0;
                    *(uint32_u *)&local_64[4] = v32 * 1536;
                    *(uint32_u *)&local_64[8] = 1536;
                    sub_144e89080(v38, local_64, 3, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v39 = (struct s_1412cb1a0_36 *)v7->f0x12a8_64;
                    v39->f0x121a4_8 = 1;
                    sub_140056a20(v39, 24, 1, 1);
                    if ((*(uint32_u *)v39->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v39) != 0) {
                            v40 = (void *)v39->f0x12198_64;
                            while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v40, 0, 1);
                            }
                            sub_140056cb0(v39, __noarg, __noarg);
                        }
                    }
                }
                v41 = (uint32_t)0xfffffffe << ((uint8_t)v32 & 0x1f);
                v42 = (int32_t)v32 >> 5;
                if (v42 > 6) {
                    v43 = v42;
                    v44 = v41;
                } else {
                    v45 = v41 & *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v42 << 2));
                    if (v45 != 0) {
                        v46 = v45;
                        v43 = v42;
                        goto continue_b67;
                    }
                    v43 = v42 + 1;
                    for (;;) {
                        if (v43 == 7) break;
                        v47 = *(uint32_u *)(v31 + ((uint64_t)v43 << 2));
                        if (v47 != 0) {
                            v46 = v47;
                            goto continue_b67;
                        }
                        v43 = v43 + 1;
                    }
                    v43 = 7;
                    v44 = 0xffffffff;
                }
                v48 = v44 & *(uint32_u *)(v31 + ((uint64_t)v43 << 2));
                if (v48 == 0) break;
                v46 = v48;
            continue_b67:
                v49 = ((v43 << 5) | 0x1f) - clz32(-v46 & v46);
                if (v49 == -1) break;
                v32 = v49;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(v7->f0x12a8_64 + 0x12748) = 0;
    }
    v50 = (void *)g_14909fa00 + v2;
    if (*(uint32_u *)v50 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = *(ptr_u *)&g_14909ec48;
        v52 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v51 != NULL) {
            if ((uint16_t)(v51->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v53 = (struct s_1412cb1a0_36 *)v52->f0x12a8_64;
                v53->f0x121a4_8 = 1;
                *(uint32_u *)local_50 = 0xffffffff;
                *(uint16_u *)&local_50[4] = 0xffff;
                sub_144dbce00(v53, 1, v51, local_50, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(uint16_u *)&g_1490a07d8;
        if (v54 != 0) {
            v55 = (struct s_1412cb1a0_36 *)v52->f0x12a8_64;
            v56 = *(uint64_u *)&g_14909ec58;
            v57 = (uint64_t)v55 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v57 != v56) {
                *(uint64_u *)v57 = v56;
                v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
            }
        }
        v58 = *(ptr_u *)&g_1490a07c8;
        v59 = *(uint8_t *)&g_1490a07d0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v60 = (struct s_1412cb1a0_36 *)v52->f0x12a8_64;
        v61 = v58->f0xc70_64 + (uint64_t)((*(uint32_u *)(v58->f0xc68_64 + (v59 << 2)) >> 15) & 0x1ff) * 24;
        v60->f0x12298_64 = v61;
        v62 = *(ptr_u *)(v58->f0xc60_64 + ((uint64_t)*(uint8_t *)(v61 + 5) << 3));
        v63 = (struct s_1412cb1a0_40 *)v60->f0x10_64;
        if (v63 != v62) {
            if (v62 == NULL || v63 == NULL) {
                v64 = 0x700002f0ff;
            } else {
                v65 = (void *)v63->f0xe8_64;
                if (v65 == NULL) {
                    v66 = 4113;
                } else {
                    v67 = (void *)v62->f0xe8_64;
                    if (v67 == NULL) {
                        v66 = 4113;
                    } else if (*(uint64_u *)v65 != *(uint64_u *)v67) {
                        v66 = 4113;
                    } else if (v62->f0x108_8 != v63->f0x108_8) {
                        v66 = 4113;
                    } else {
                        v66 = 0;
                    }
                }
                v68 = (void *)v63->f0xf0_64;
                if (v68 == NULL) {
                    v66 = v66 | 0x2022;
                } else {
                    v69 = (void *)v62->f0xf0_64;
                    if (v69 == NULL) {
                        v66 = v66 | 0x2022;
                    } else if (*(uint64_u *)v68 != *(uint64_u *)v69) {
                        v66 = v66 | 0x2022;
                    } else if (v62->f0x109_8 != v63->f0x109_8) {
                        v66 = v66 | 0x2022;
                    }
                }
                v70 = (void *)v63->f0xf8_64;
                if (v70 == NULL) {
                    v66 = v66 | 0x4044;
                } else {
                    v71 = (void *)v62->f0xf8_64;
                    if (v71 == NULL) {
                        v66 = v66 | 0x4044;
                    } else if (*(uint64_u *)v70 != *(uint64_u *)v71) {
                        v66 = v66 | 0x4044;
                    } else if (v62->f0x10a_8 != v63->f0x10a_8) {
                        v66 = v66 | 0x4044;
                    }
                }
                v72 = (void *)v63->f0x100_64;
                if (v72 == NULL) {
                    v73 = v66 | 0x8088;
                    v64 = v73 | 0x20000;
                } else {
                    v74 = (void *)v62->f0x100_64;
                    if (v74 == NULL) {
                        v66 = v66 | 0x8088;
                    } else if (*(uint64_u *)v72 != *(uint64_u *)v74) {
                        v66 = v66 | 0x8088;
                    } else if (v62->f0x10b_8 != v63->f0x10b_8) {
                        v66 = v66 | 0x8088;
                    }
                    v64 = v66 | 0x20000;
                }
            }
            v60->f0x10_64 = (uint64_t)v62;
            v60->f0x20_64 = v60->f0x20_64 | v64;
        }
        sub_1452f77b0(v50, local_50);
        v75 = *(uint32_u *)&local_50[8];
        if (v75 != -1) {
            v76 = *(ptr_u *)local_50;
            v77 = v75;
            for (;;) {
                v78 = v77;
                v79 = v3 + (v78 << 3) + 3104;
                if (*(uint64_u *)v79 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v80 = *(uint16_u *)&g_1490a07d6;
                    if (v80 != 0) {
                        v81 = (struct s_1412cb1a0_36 *)v52->f0x12a8_64;
                        v82 = (uint32_t)v80 >> 2;
                        sub_144d9dcc0(v81, v80, *(uint64_u *)v79, *(uint32_u *)(v3 + (v78 << 2) + 3360), 0, 2);
                        sub_144d9dcb0(v81, v80, 0);
                        *(uint16_u *)((void *)v81 + (v82 << 1) + 0x6200) = 0;
                    }
                    *(uint64_u *)v79 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v83 = (struct s_1412cb1a0_36 *)v52->f0x12a8_64;
                    *(uint32_u *)local_64 = 0;
                    *(uint32_u *)&local_64[4] = v77 * 3074;
                    *(uint32_u *)&local_64[8] = 3074;
                    sub_144e89080(v83, local_64, 3, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v84 = (struct s_1412cb1a0_36 *)v52->f0x12a8_64;
                    v84->f0x121a4_8 = 1;
                    sub_140056a20(v84, 49, 1, 1);
                    if ((*(uint32_u *)v84->f0x12198_64 & 0xc000000) == 0) {
                        if ((uint8_t)sub_144e88f60(v84) != 0) {
                            v85 = (void *)v84->f0x12198_64;
                            while ((*(uint32_u *)v85 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v85, 0, 1);
                            }
                            sub_140056cb0(v84, __noarg, __noarg);
                        }
                    }
                }
                v86 = (uint32_t)0xfffffffe << ((uint8_t)v77 & 0x1f);
                v87 = (int32_t)v77 >> 5;
                if (v87 < 0) {
                    v88 = v86 & *(uint32_u *)(v76 + ((uint64_t)(uint32_t)v87 << 2));
                    if (v88 != 0) {
                        v89 = v88;
                        v90 = v87;
                        goto continue_b134;
                    }
                    if (v87 != -1) {
                        v90 = v87 + 1;
                        for (;;) {
                            v91 = *(uint32_u *)(v76 + ((uint64_t)v90 << 2));
                            if (v91 != 0) {
                                v89 = v91;
                                goto continue_b134;
                            }
                            v92 = v90 + 1;
                            if (v90 == -1) break;
                            v90 = v92;
                        }
                    }
                    v90 = 0;
                    v93 = 0xffffffff;
                } else {
                    v90 = v87;
                    v93 = v86;
                }
                v94 = v93 & *(uint32_u *)(v76 + ((uint64_t)v90 << 2));
                if (v94 == 0) break;
                v89 = v94;
            continue_b134:
                v95 = ((v90 << 5) | 0x1f) - clz32(-v89 & v89);
                if (v95 == -1) break;
                v77 = v95;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(v52->f0x12a8_64 + 0x12748) = 0;
    }
    v96 = *(ptr_u *)&local_64[12];
    *(uint32_u *)(g_14909fa08 + v2) = 0;
    *(uint32_u *)v50 = 0;
    *(v256_u *)v96 = v256(0, 0, 0, 0);
    return;
}
