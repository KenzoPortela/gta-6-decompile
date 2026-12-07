#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14582dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ba0.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ee0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14540b980.h"

int32_t class_1466836d0::vf3()
{
    uint64_t v1;

    v1 = sub_14582dfc0(((struct class_14631ec50 *)(this)), this->f0x10_32, ((struct s_140040120_33 *)(((char *)((void *)this)) + 24)));
    this->f0x28_32 = v1;
    return v1;
}

int32_t sub_14582dfc0(struct class_14631ec50 *a1, uint32_t a2, struct s_14582dfc0_2 *a3)
{
    uint32_t v1, v3, v4, v6, v7, v11, v13, v14, v15, v22, v25, v26, v40, v44, v47, v48, v57, v62, v64,
        v65, v66;
    struct s_14582dfc0_39 *v2;
    uint64_t v5, v8, v9, v10, v19, v20, v21, v24, v27, v28, v31, v32, v37, v41, v43, v46, v49, v50, v54,
        v58, v60, v67, v68;
    struct s_14582dfc0_40 *v12;
    void *v16, *v30, *v33, *v35, *v38, *v39, *v52, *v55, *v56, *v61;
    struct class_14631ec50 *v17;
    struct s_1414176e0_0 *v18;
    struct s_14582dfc0_35 *v23, *v45;
    uint16_t v29, v36, v53;
    struct s_14582dfc0_32 *v34;
    int32_t v42, v59;
    struct s_14582dfc0_36 *v51;
    struct s_14582dfc0_41 *v63;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    local_50 = (uint64_t)a1;
    local_58 = (uint64_t)a3;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
            a3 = (struct s_14582dfc0_2 *)local_58;
        } else {
            v6 = v2->f0x30_32;
            a3 = (struct s_14582dfc0_2 *)local_58;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return 2;
    }
    if (a2 == -1) {
        return 2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e71528)));
    if (*(uint16_u *)&g_149e71508 == 0) {
        v7 = 2;
    } else {
        v8 = 0;
        v9 = 0;
        for (;;) {
            if ((uint8_t)sub_14540b980(((struct s_140014c20_0 *)(*(uint64_u *)&g_149e71500 + v8))) == 0 || a2 == -2) goto continue_14582e041;
            v10 = *(uint64_u *)&g_149e71500 + v8;
            if (*(uint32_u *)(v10 + 36) != a2) goto continue_14582e041;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((v11 ^ v14) <= 0x1ffff) {
                    v15 = v12->f0x30_32;
                    if ((v14 & v15) != v15) {
                        a3 = (struct s_14582dfc0_2 *)local_58;
                        v7 = 0;
                        break;
                    }
                    v16 = (void *)v12->f0x0_64;
                    if (v16 != NULL) {
                        v17 = (struct class_14631ec50 *)local_50;
                        v18 = ((struct s_1401b6070_0 *)(((char *)(v16)) + v13 * v12->f0x8_32));
                        v7 = 0;
                        goto L_b31;
                    }
                }
            }
            a3 = (struct s_14582dfc0_2 *)local_58;
            v7 = 0;
            break;
        continue_14582e041:
            v9 = v9 + 1;
            if (v9 >= *(uint16_u *)&g_149e71508) {
                v7 = 2;
                break;
            }
            v8 = v8 + 72;
        }
    }
    if (*(uint16_u *)&g_149e71518 != 0) {
        v19 = 0;
        v20 = 0;
        do {
            if ((uint8_t)sub_14540b980(((struct s_140014c20_0 *)(*(uint64_u *)&g_149e71510 + v19))) == 0 || a2 == -2) goto continue_14582e07b;
            v21 = *(uint64_u *)&g_149e71510 + v19;
            if (*(uint32_u *)(v21 + 36) != a2) goto continue_14582e07b;
            v22 = *(uint32_u *)(v21 + 8);
            if (v22 != 0x1ffff) {
                v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                v24 = v22 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + (v24 << 2));
                if ((v22 ^ v25) <= 0x1ffff) {
                    v26 = v23->f0x30_32;
                    if ((v25 & v26) != v26) {
                        a3 = (struct s_14582dfc0_2 *)local_58;
                        v7 = 1;
                        break;
                    }
                    v27 = v23->f0x0_64;
                    if (v27 != 0) {
                        v7 = 1;
                        v28 = (uint32_t)v24 * v23->f0x8_32;
                        v18 = (struct s_1414176e0_0 *)(v27 + v28);
                        goto L_b30;
                    }
                    v7 = 1;
                    a3 = (struct s_14582dfc0_2 *)local_58;
                    break;
                }
                v7 = 1;
            } else {
                v7 = 1;
            }
            a3 = (struct s_14582dfc0_2 *)local_58;
            break;
        continue_14582e07b:
            v20 = v20 + 1;
            v19 = v19 + 72;
        } while (v20 < *(uint16_u *)&g_149e71518);
    }
    v29 = a3->f0x8_16;
    if (v29 != 0) {
        v30 = (void *)a3->f0x0_64;
        v31 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v30)) + (v31 << 2)) != 0) break;
            v31 = v31 + 1;
            if (v29 == v31) {
                v18 = NULL;
                v17 = (struct class_14631ec50 *)local_50;
                goto L_b31;
            }
        }
        local_48 = 0;
        v32 = sub_140048780(a2, 0, 0);
        v33 = (void *)a3->f0x0_64;
        local_5c = v7;
        if ((*(uint8_t *)v33 & 1) != 0 && (uint32_t)v32 <= *(uint32_u *)&g_149e71520) {
            v34 = (struct s_14582dfc0_32 *)sub_141ad7ba0(((struct s_140c66920_0 *)(&g_14ab73a30)), 0x96c6e8ee);
            if (v34 != NULL) {
                v35 = *(ptr_u *)&g_149e71500;
                v36 = *(uint16_u *)&g_149e71508;
                if (v36 == 0) {
                    v37 = 0;
                    v38 = v35;
                } else {
                    v39 = ((char *)(v35)) + (uint64_t)v36 * 72;
                    v40 = *(uint32_u *)(*(uint64_u *)(v34->f0x10_64 + 8) + 24);
                    v38 = v35;
                    v41 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 6);
                    for (;;) {
                        if ((uint32_t)sub_141ad7ee0(((struct s_141ad7ee0_0 *)(*(uint64_u *)(((char *)(v38)) + 16)))) == v40) {
                            v37 = v36;
                            break;
                        }
                        if (v41 == 72) {
                            v37 = v36;
                            v38 = v39;
                            break;
                        }
                        v38 = ((char *)(v38)) + 72;
                        v41 = v41 - 72;
                    }
                }
                if ((uint64_t)v38 != (uint64_t)v35 + v37 * 72) {
                    v42 = ((int64_t)((uint64_t)v38 - (uint64_t)v35) >> 3) * -8198552921648689607;
                    if (v42 >= 0) {
                        v43 = (uint64_t)((uint32_t)v42 & 0x7fffffff) * 72;
                        if ((uint8_t)sub_14582e540(((struct s_140096f50_41 *)(((char *)(v35)) + v43)), v34) != 0) {
                            v44 = *(uint32_u *)(*(uint64_u *)&g_149e71500 + v43 + 8);
                            if (v44 == 0x1ffff) {
                                local_5c = 0;
                            } else {
                                v45 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                                local_5c = 0;
                                v46 = v44 & 0x1ffff;
                                v47 = *(uint32_u *)(v45->f0x28_64 + (v46 << 2));
                                if ((v44 ^ v47) <= 0x1ffff) {
                                    v48 = v45->f0x30_32;
                                    if ((v47 & v48) == v48) {
                                        v49 = v45->f0x0_64;
                                        if (v49 != 0) {
                                            v7 = 0;
                                            v50 = (uint32_t)v46 * v45->f0x8_32;
                                            v18 = (struct s_1414176e0_0 *)(v49 + v50);
                                            goto L_b30;
                                        }
                                        local_5c = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((*(uint8_t *)*(uint64_u *)local_58 & 2) != 0 && (uint32_t)v32 <= *(uint32_u *)&g_149e71524) {
            v51 = (struct s_14582dfc0_36 *)sub_141ad7ba0(((struct s_140c66920_0 *)(&g_14ab73a30)), 0xe7a8cdf1);
            if (v51 != NULL) {
                v52 = *(ptr_u *)&g_149e71510;
                v53 = *(uint16_u *)&g_149e71518;
                if (v53 == 0) {
                    v54 = 0;
                    v55 = v52;
                } else {
                    v56 = ((char *)(v52)) + (uint64_t)v53 * 72;
                    v57 = *(uint32_u *)(*(uint64_u *)(v51->f0x10_64 + 8) + 24);
                    v55 = v52;
                    v58 = ((uint64_t)v53 << 3) + ((uint64_t)v53 << 6);
                    for (;;) {
                        if ((uint32_t)sub_141ad7ee0(((struct s_141ad7ee0_0 *)(*(uint64_u *)(((char *)(v55)) + 16)))) == v57) {
                            v54 = v53;
                            break;
                        }
                        if (v58 == 72) {
                            v54 = v53;
                            v55 = v56;
                            break;
                        }
                        v55 = ((char *)(v55)) + 72;
                        v58 = v58 - 72;
                    }
                }
                if ((uint64_t)v55 != (uint64_t)v52 + v54 * 72) {
                    v59 = ((int64_t)((uint64_t)v55 - (uint64_t)v52) >> 3) * -8198552921648689607;
                    if (v59 >= 0) {
                        v60 = (uint64_t)((uint32_t)v59 & 0x7fffffff) * 72;
                        if ((uint8_t)sub_14582e540(((struct s_140096f50_41 *)(((char *)(v52)) + v60)), v51) != 0) {
                            v61 = *(ptr_u *)&g_149e71510;
                            local_5c = 1;
                            v62 = *(uint32_u *)(((char *)(v61)) + v60 + 8);
                            if (v62 != 0x1ffff) {
                                v63 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                                v64 = v62 & 0x1ffff;
                                v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                                if ((v62 ^ v65) <= 0x1ffff) {
                                    v66 = v63->f0x30_32;
                                    if ((v65 & v66) == v66) {
                                        v67 = v63->f0x0_64;
                                        local_5c = 1;
                                        if (v67 != 0) {
                                            v68 = v64 * v63->f0x8_32;
                                            v7 = 1;
                                            v18 = (struct s_1414176e0_0 *)(v67 + v68);
                                            v17 = (struct class_14631ec50 *)local_50;
                                            goto L_b31;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_1408925f0(&local_48);
        v7 = local_5c;
    }
    v18 = NULL;
    v17 = (struct class_14631ec50 *)local_50;
    goto L_b31;
L_b30:
    v17 = (struct class_14631ec50 *)local_50;
L_b31:
    sub_141417630(((struct s_1402249b0_0 *)(v17)), v18);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e71528)));
    return v7;
}

int32_t sub_14582e540(struct s_14582e540_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_140fdde70(((struct s_140014c20_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        a1->f0x38_64 = (uint64_t)a2;
    }
    return v1;
}
