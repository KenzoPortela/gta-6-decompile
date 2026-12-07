#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d1120.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/audio/audio_145504390.h"
#include "americas/src/sub_story/game/physics/physics_1455b7960.h"

void sub_1410291d0(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            sub_141029210(); return;
        }
    }
    if ((uint8_t)sub_1400546e0() != 0) {
        sub_141029210(); return;
    }
    return;
}

void sub_141029210(void)
{
    uint32_t v1, v3, v7, v10;
    struct s_145504390_0 *v2;
    void *v4, *v54;
    struct s_141029210_32 *v5;
    struct s_141029210_33 *v6;
    struct s_141029210_34 *v8;
    uint64_t v9, v11, v14, v16, v18, v23, v25, v30, v32, v37, v39, v44, v46, v52, v53, v55;
    v256_t v12, v13;
    struct s_141029210_35 *v15;
    struct s_141029210_36 *v17;
    uint16_t v19, v22, v26, v29, v33, v36, v40, v43, v47, v50;
    bool v20, v27, v34, v41, v48;
    uint8_t v21, v28, v35, v42, v49;
    struct s_141029210_37 *v24;
    struct s_141029210_38 *v31;
    struct s_141029210_39 *v38;
    struct s_141029210_40 *v45;
    int32_t v51;

    if ((uint8_t)sub_142d74d90() == 0) {
        if ((uint8_t)sub_144dacd70() == 0) goto L_b11;
    }
    *(uint16_u *)&g_1492defa0 = 0;
    v1 = (uint32_t)sub_142d74da0();
    if (v1 == 0) {
        sub_1451d1120(); return;
    }
    v2 = *(ptr_u *)&g_1492def98;
    v3 = 0;
    v4 = (void *)v2 + 8;
    do {
        v5 = (struct s_141029210_32 *)sub_1455b7960(v3);
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v3 + 1;
        *(uint16_u *)&g_1492defa0 = v7;
        v8 = (struct s_141029210_34 *)v5->f0x0_64;
        v9 = v6->f0x0_64;
        if (v9 <= (uint64_t)v8) {
            v10 = v6->f0x8_32;
            if (v6->f0xc_32 * v10 + v9 > (uint64_t)v8) {
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v9) / v10) & 0x1ffff) << 2)) & v6->f0x30_32) != 0) {
                    v11 = 0;
                    goto continue_b9;
                }
                v11 = sub_14531ddb0(v8->f0x9c_32);
                goto continue_b9;
            }
        }
        v11 = 0;
    continue_b9:
        *(uint64_u *)(v4 - 8) = v11;
        *(uint32_u *)v4 = v5->f0x14_32;
        v3 = v7;
        v4 = v4 + 16;
    } while (v1 != v3);
    sub_145504390(v2, (void *)v2 + (v1 << 4), v1);
L_b11:
    if (*(uint16_u *)&g_1492defa0 == 0) {
        sub_1451d1120(); return;
    }
    v12 = *(v256_u *)&g_14875f000;
    v13 = *(v256_u *)&g_14875efe0;
    *(uint16_u *)&g_14875f070 = *(uint16_u *)&g_14875f020;
    *(v256_u *)&g_14875f050 = v12;
    *(v256_u *)g_14875f030 = v13;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)(*(uint64_u *)&g_1492def98 + (v14 << 4));
        if (v15 == NULL) goto continue_b62;
        if (v15->f0x74_16 != 0) {
            if (v15->f0x80_16 != 0) {
                if (v15->f0x20_16 != 0) {
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(v15->f0x18_64 + (v16 << 3));
                        if ((v17->f0x4a_8 & 1) == 0) goto continue_b22;
                        v18 = ((uint64_t)v17->f0x48_16 << 1) + (uint64_t)g_14875f030;
                        v19 = *(uint16_u *)v18;
                        v20 = v19 == 0;
                        v21 = (v17->f0x58_8 & 0xfe) + v20;
                        v22 = v19 - 1;
                        v17->f0x58_8 = v21;
                        *(uint16_u *)v18 = v22;
                        if (!v20 && v17->f0x50_64 == 0) {
                            VCALL(v17, 28)(v17, v22, v21);
                        }
                    continue_b22:
                        v16 = v16 + 1;
                    } while (v16 < v15->f0x20_16);
                }
            }
            if (v15->f0x82_16 != 0) {
                if (v15->f0x30_16 != 0) {
                    v23 = 0;
                    do {
                        v24 = *(ptr_u *)(v15->f0x28_64 + (v23 << 3));
                        if ((v24->f0x4a_8 & 1) == 0) goto continue_b30;
                        v25 = ((uint64_t)v24->f0x48_16 << 1) + (uint64_t)g_14875f030;
                        v26 = *(uint16_u *)v25;
                        v27 = v26 == 0;
                        v28 = (v24->f0x58_8 & 0xfe) + v27;
                        v29 = v26 - 1;
                        v24->f0x58_8 = v28;
                        *(uint16_u *)v25 = v29;
                        if (!v27 && v24->f0x50_64 == 0) {
                            VCALL(v24, 28)(v24, v29, v28);
                        }
                    continue_b30:
                        v23 = v23 + 1;
                    } while (v23 < v15->f0x30_16);
                }
            }
            if (v15->f0x84_16 != 0) {
                if (v15->f0x40_16 != 0) {
                    v30 = 0;
                    do {
                        v31 = *(ptr_u *)(v15->f0x38_64 + (v30 << 3));
                        if ((v31->f0x4a_8 & 1) == 0) goto continue_b38;
                        v32 = ((uint64_t)v31->f0x48_16 << 1) + (uint64_t)g_14875f030;
                        v33 = *(uint16_u *)v32;
                        v34 = v33 == 0;
                        v35 = (v31->f0x58_8 & 0xfe) + v34;
                        v36 = v33 - 1;
                        v31->f0x58_8 = v35;
                        *(uint16_u *)v32 = v36;
                        if (!v34 && v31->f0x50_64 == 0) {
                            VCALL(v31, 28)(v31, v36, v35);
                        }
                    continue_b38:
                        v30 = v30 + 1;
                    } while (v30 < v15->f0x40_16);
                }
            }
            if (v15->f0x86_16 != 0) {
                if (v15->f0x50_16 != 0) {
                    v37 = 0;
                    do {
                        v38 = *(ptr_u *)(v15->f0x48_64 + (v37 << 3));
                        if ((v38->f0x4a_8 & 1) == 0) goto continue_b46;
                        v39 = ((uint64_t)v38->f0x48_16 << 1) + (uint64_t)g_14875f030;
                        v40 = *(uint16_u *)v39;
                        v41 = v40 == 0;
                        v42 = (v38->f0x58_8 & 0xfe) + v41;
                        v43 = v40 - 1;
                        v38->f0x58_8 = v42;
                        *(uint16_u *)v39 = v43;
                        if (!v41 && v38->f0x50_64 == 0) {
                            VCALL(v38, 28)(v38, v43, v42);
                        }
                    continue_b46:
                        v37 = v37 + 1;
                    } while (v37 < v15->f0x50_16);
                }
            }
            if (v15->f0x88_16 != 0) {
                if (v15->f0x60_16 != 0) {
                    v44 = 0;
                    do {
                        v45 = *(ptr_u *)(v15->f0x58_64 + (v44 << 3));
                        if ((v45->f0x4a_8 & 1) == 0) goto continue_b54;
                        v46 = ((uint64_t)v45->f0x48_16 << 1) + (uint64_t)g_14875f030;
                        v47 = *(uint16_u *)v46;
                        v48 = v47 == 0;
                        v49 = (v45->f0x58_8 & 0xfe) + v48;
                        v50 = v47 - 1;
                        v45->f0x58_8 = v49;
                        *(uint16_u *)v46 = v50;
                        if (!v48 && v45->f0x50_64 == 0) {
                            VCALL(v45, 28)(v45, v50, v49);
                        }
                    continue_b54:
                        v44 = v44 + 1;
                    } while (v44 < v15->f0x60_16);
                }
            }
        }
        if ((v15->f0x644_8 & 4) == 0) goto continue_b62;
        v51 = v15->f0x1b8_32;
        if (v51 == 0) goto continue_b62;
        v52 = (int64_t)v51 << 3;
        v53 = 0;
        do {
            v54 = *(ptr_u *)((void *)v15 + v53 + 304);
            v55 = ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v54, 13))(v54)   << 1) + (uint64_t)g_14875f030;
            if (*(uint16_u *)v55 == 0) goto continue_b61;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v54, 9))(v54)   != 0) {
                *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
            }
        continue_b61:
            v53 = v53 + 8;
        } while (v52 != v53);
    continue_b62:
        v14 = v14 + 1;
        if (v14 >= *(uint16_u *)&g_1492defa0) {
            sub_1451d1120(); return;
        }
    }
}
