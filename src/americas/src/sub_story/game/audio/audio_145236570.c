#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145236570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8610.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a88d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/audio/audio_14066c8b0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f170.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/audio/audio_14207c320.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1452e9080.h"

void sub_145236570(void)
{
    uint32_t v1, v6, v11, v16, v21, v26, v31, v36, v43;
    void *v2, *v7, *v12, *v17, *v22, *v27, *v32, *v37, *v41, *v44;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v33, v35, v38, v40, v42, v45, v46;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v39;
    struct s_145236900_0 *v47;

    v1 = *(uint32_u *)&g_14927fabc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fac0;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            v4 = *(ptr_u *)v2;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = v2 + 8;
            v5 = v3 - 8;
            if (v3 == 8) break;
            v3 = v5;
        }
    }
    v6 = *(uint32_u *)&g_14927facc;
    *(uint32_u *)&g_14927fabc = 0;
    *(uint32_u *)&g_146c133c8 = 0xffffffff;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14927fad0;
        v8 = (uint64_t)v6 << 3;
        for (;;) {
            v9 = *(ptr_u *)v7;
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v7);
            }
            *(uint64_u *)v7 = 0;
            v7 = v7 + 8;
            v10 = v8 - 8;
            if (v8 == 8) break;
            v8 = v10;
        }
    }
    v11 = *(uint32_u *)&g_14927fadc;
    *(uint32_u *)&g_14927facc = 0;
    *(uint32_u *)&g_146c133cc = 0xffffffff;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14927fae0;
        v13 = (uint64_t)v11 << 3;
        for (;;) {
            v14 = *(ptr_u *)v12;
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v12);
            }
            *(uint64_u *)v12 = 0;
            v12 = v12 + 8;
            v15 = v13 - 8;
            if (v13 == 8) break;
            v13 = v15;
        }
    }
    v16 = *(uint32_u *)&g_14927faec;
    *(uint32_u *)&g_14927fadc = 0;
    *(uint32_u *)&g_146c133d0 = 0xffffffff;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14927faf0;
        v18 = (uint64_t)v16 << 3;
        for (;;) {
            v19 = *(ptr_u *)v17;
            if (v19 != NULL) {
                sub_1450cb0e0(v19, v17);
            }
            *(uint64_u *)v17 = 0;
            v17 = v17 + 8;
            v20 = v18 - 8;
            if (v18 == 8) break;
            v18 = v20;
        }
    }
    v21 = *(uint32_u *)&g_14927fa7c;
    *(uint32_u *)&g_14927faec = 0;
    *(uint32_u *)&g_146c133d4 = 0xffffffff;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_14927fa80;
        v23 = (uint64_t)v21 << 3;
        for (;;) {
            v24 = *(ptr_u *)v22;
            if (v24 != NULL) {
                sub_1450cb0e0(v24, v22);
            }
            *(uint64_u *)v22 = 0;
            v22 = v22 + 8;
            v25 = v23 - 8;
            if (v23 == 8) break;
            v23 = v25;
        }
    }
    v26 = *(uint32_u *)&g_14927fa8c;
    *(uint32_u *)&g_14927fa7c = 0;
    *(uint32_u *)&g_146c133b8 = 0xffffffff;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_14927fa90;
        v28 = (uint64_t)v26 << 3;
        for (;;) {
            v29 = *(ptr_u *)v27;
            if (v29 != NULL) {
                sub_1450cb0e0(v29, v27);
            }
            *(uint64_u *)v27 = 0;
            v27 = v27 + 8;
            v30 = v28 - 8;
            if (v28 == 8) break;
            v28 = v30;
        }
    }
    v31 = *(uint32_u *)&g_14927fa9c;
    *(uint32_u *)&g_14927fa8c = 0;
    *(uint32_u *)&g_146c133bc = 0xffffffff;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_14927faa0;
        v33 = (uint64_t)v31 << 3;
        for (;;) {
            v34 = *(ptr_u *)v32;
            if (v34 != NULL) {
                sub_1450cb0e0(v34, v32);
            }
            *(uint64_u *)v32 = 0;
            v32 = v32 + 8;
            v35 = v33 - 8;
            if (v33 == 8) break;
            v33 = v35;
        }
    }
    v36 = *(uint32_u *)&g_14927faac;
    *(uint32_u *)&g_14927fa9c = 0;
    *(uint32_u *)&g_146c133c0 = 0xffffffff;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_14927fab0;
        v38 = (uint64_t)v36 << 3;
        for (;;) {
            v39 = *(ptr_u *)v37;
            if (v39 != NULL) {
                sub_1450cb0e0(v39, v37);
            }
            *(uint64_u *)v37 = 0;
            v37 = v37 + 8;
            v40 = v38 - 8;
            if (v38 == 8) break;
            v38 = v40;
        }
    }
    *(uint32_u *)&g_14927faac = 0;
    *(uint32_u *)&g_146c133c4 = 0xffffffff;
    if ((uint8_t)sub_144ed5040() == 0) {
        v41 = *(ptr_u *)&g_14927fa60;
        v42 = *(uint32_u *)&g_14927fa5c;
        sub_1403a88d0(v41, v41 + (v42 << 3), v42);
        v43 = *(uint32_u *)&g_14927fa5c;
        if (v43 != 0) {
            v44 = *(ptr_u *)&g_14927fa60;
            v45 = (uint64_t)v43 << 3;
            v46 = 0;
            do {
                v47 = *(ptr_u *)(v44 + v46);
                sub_145236900(v47, 0, &g_14927fa78, &g_14927fa88, &g_14927fa98, &g_14927faa8);
                sub_145236900(v47, 1, &g_14927fab8, &g_14927fac8, &g_14927fad8, &g_14927fae8);
                v46 = v46 + 8;
            } while (v45 != v46);
        }
    }
    return;
}

void sub_145236900(struct s_145236900_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v7, v8, v9, v17, v23, v29;
    void *v2, *v4, *v15, *v24;
    uint8_t v3;
    struct s_145236900_32 *v6, *v22;
    uint64_t v10, v11, v12, v13, v25, v26, v28, v30;
    struct s_145236900_33 *v14;
    struct s_1403a86a0_0 *v16, *v18, *v19, *v20, *v21;
    struct s_145236900_35 *v27;
    struct s_1403a86a0_0 *v31;
    uint8_t local_82;
    uint8_t local_81;
    uint8_t local_80[40];
    uint128_t local_58;

    if (a1->f0x31_8 != 0) {
        return;
    }
    if (a1->f0x30_8 != 1) {
        return;
    }
    v1 = a1->f0x5c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = *(uint8_t *)&g_14a9ec598;
    v4 = v2 + ((uint64_t)v1 << 3);
    if (*(uint8_t *)&g_149276e50 == 0) {
        v5 = a1->f0xc0_32;
        for (;;) {
            v6 = *(ptr_u *)v2;
            v7 = v6->f0x2c_32;
            if (v7 == 0) goto continue_b6;
            v8 = v6->f0x70_32;
            *(uint32_u *)&local_80[36] = v8;
            if ((uint8_t)(v8 != 1) == (uint8_t)a2) goto continue_b6;
            v9 = *(uint32_u *)&local_80[36];
            *(uint64_u *)&local_80[24] = a4;
            *(uint64_u *)&local_80[16] = a3;
            local_82 = a2;
            v10 = sub_1452e9cf0(v9);
            v11 = v6->f0x30_64;
            v12 = (uint64_t)v7 << 3;
            local_81 = v10;
            *(uint64_u *)&local_80[8] = v11;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(*(uint64_u *)&local_80[8] + v13);
                *(ptr_u *)local_80 = v14;
                if ((uint32_t)sub_144ee55e0(v14) != 7) goto continue_b11;
                if (v3 >= 2) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 3))(v14)   == 0) {
                        sub_14075def0(v14, 46);
                        goto continue_b11;
                    }
                }
                if (*(uint32_u *)&local_80[36] == 0 && *(uint8_t *)&g_14a9e8acc != 0) {
                    v15 = *(ptr_u *)(v14->f0x60_64 + 24);
                    local_58 = *(uint128_t *)((void *)v14 + 16);
                    if ((uint8_t)sub_143b5dd60(&local_58, v15) != 0) {
                        v16 = *(ptr_u *)&local_80[16];
                        sub_1403a86a0(v16, local_80);
                        goto continue_b11;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 26))(v14)   == 0) {
                    if (v5 != 0) {
                        v17 = v14->f0x24_32;
                        if (v17 != 0) {
                            if ((uint8_t)sub_144e3f250(v17, v5) == 0) {
                                if (local_81 != 0) {
                                    v18 = (struct s_1403a86a0_0 *)a6;
                                    sub_1403a86a0(v18, local_80);
                                    goto continue_b11;
                                }
                                v19 = (struct s_1403a86a0_0 *)a5;
                                sub_1403a86a0(v19, local_80);
                                goto continue_b11;
                            }
                        }
                    }
                    if ((uint32_t)sub_1452e9cd0(v6->f0x18_64) == 3) {
                        v20 = *(ptr_u *)&local_80[16];
                        sub_1403a86a0(v20, local_80);
                        goto continue_b11;
                    }
                }
                v21 = *(ptr_u *)&local_80[24];
                sub_1403a86a0(v21, local_80);
            continue_b11:
                a4 = *(uint64_u *)&local_80[24];
                a3 = *(uint64_u *)&local_80[16];
                a2 = (__clobbered_rdx & 0xffffffffffffff00) | local_82;
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b6:
            v2 = v2 + 8;
            if (v2 == v4) {
                return;
            }
        }
    }
    do {
        v22 = *(ptr_u *)v2;
        v23 = v22->f0x2c_32;
        if (v23 == 0) goto continue_b31;
        if ((uint8_t)(v22->f0x70_32 != 1) == (uint8_t)a2) goto continue_b31;
        v24 = (void *)v22->f0x30_64;
        v25 = (uint64_t)v23 << 3;
        *(uint64_u *)&local_80[16] = a3;
        *(uint64_u *)&local_80[24] = a4;
        local_82 = a2;
        *(ptr_u *)&local_80[8] = v24;
        v26 = 0;
        do {
            v27 = *(ptr_u *)(v24 + v26);
            *(ptr_u *)local_80 = v27;
            if ((uint32_t)sub_144ee55e0(v27) != 7) goto continue_b36;
            if (v3 >= 2) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 3))(v27)   == 0) {
                    v28 = 46;
                    sub_14075def0(v27, v28);
                    v24 = *(ptr_u *)&local_80[8];
                    goto continue_b36;
                }
            }
            v29 = (uint32_t)sub_1403a8610(*(uint64_u *)(v27->f0x60_64 + 24));
            if (v29 == 4) {
                v30 = 51;
                sub_14075def0(v27, v30);
                v24 = *(ptr_u *)&local_80[8];
            } else {
                if ((uint32_t)sub_1452e9cd0(v22->f0x18_64) == 3) {
                    v31 = *(ptr_u *)&local_80[16];
                } else if (v29 == 2) {
                    v31 = (struct s_1403a86a0_0 *)a5;
                } else if (v29 == 1) {
                    v31 = *(ptr_u *)&local_80[24];
                } else {
                    v31 = (struct s_1403a86a0_0 *)a6;
                }
                sub_1403a86a0(v31, local_80);
                v24 = *(ptr_u *)&local_80[8];
            }
        continue_b36:
            a4 = *(uint64_u *)&local_80[24];
            a3 = *(uint64_u *)&local_80[16];
            a2 = (__clobbered_rdx & 0xffffffffffffff00) | local_82;
            v26 = v26 + 8;
        } while (v25 != v26);
    continue_b31:
        v2 = v2 + 8;
    } while (v2 != v4);
    return;
}
