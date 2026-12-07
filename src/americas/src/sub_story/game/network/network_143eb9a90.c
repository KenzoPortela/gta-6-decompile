#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb9a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140a057f0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_143eb9a90(void)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v24, v26, v31, v33, v36, v37,
        v41, v42, v43, v44, v46, v49, v53, v55, v57, v59, v61, v63, v65;
    struct s_143eb9a90_33 *v2;
    uint64_t v5, v10, v15, v20, v27, v30, v40, v48, v52, v54, v60, v66;
    struct s_143eb9a90_34 *v7;
    struct s_143eb9a90_35 *v12;
    struct s_143eb9a90_36 *v17;
    struct s_143eb9a90_38 *v22;
    struct s_143eb9a90_37 *v23;
    struct s_143eb9a90_39 *v25;
    uint16_t v28, v35, v38;
    void *v29, *v32, *v34, *v39, *v50, *v58, *v64;
    int32_t v45;
    struct s_143eb9a90_40 *v47;
    uint8_t v51;
    struct s_145996880_0 *v56;
    struct s_140d95680_0 *v62;
    uint8_t local_54[20];

    sub_140004b40(&g_1498f77a8);
    v1 = *(uint32_u *)&g_1498f77cc;
    v2 = *(ptr_u *)&g_1498f77d0;
    v3 = v1;
    while (v3 != 0) {
        if (v2->f0x0_32 != 0) {
            sub_1451e8820(v2);
            sub_145996880((void *)v2 + 16);
            v4 = *(uint32_u *)&g_1498f77cc - 1;
            *(uint32_u *)&g_1498f77cc = v4;
            v3 = v4;
        }
        v2 = (void *)v2 + 32;
    }
    if (*(uint32_u *)&g_1498f77c8 != 0) {
        v5 = *(uint64_u *)&g_1498f77d0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&g_1498f77d0 = 0;
        *(uint32_u *)&g_1498f77c8 = 0;
    }
    v6 = *(uint32_u *)&g_1498f77dc;
    v7 = *(ptr_u *)&g_1498f77e0;
    v8 = v6;
    while (v8 != 0) {
        if (v7->f0x0_32 != 0) {
            sub_1451e8820(v7);
            sub_145996880((void *)v7 + 16);
            v9 = *(uint32_u *)&g_1498f77dc - 1;
            *(uint32_u *)&g_1498f77dc = v9;
            v8 = v9;
        }
        v7 = (void *)v7 + 32;
    }
    if (*(uint32_u *)&g_1498f77d8 != 0) {
        v10 = *(uint64_u *)&g_1498f77e0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint64_u *)&g_1498f77e0 = 0;
        *(uint32_u *)&g_1498f77d8 = 0;
    }
    v11 = *(uint32_u *)&g_1498f77ec;
    v12 = *(ptr_u *)&g_1498f77f0;
    v13 = v11;
    while (v13 != 0) {
        if (v12->f0x0_32 != 0) {
            sub_1451e8820(v12);
            sub_145996880((void *)v12 + 16);
            v14 = *(uint32_u *)&g_1498f77ec - 1;
            *(uint32_u *)&g_1498f77ec = v14;
            v13 = v14;
        }
        v12 = (void *)v12 + 32;
    }
    if (*(uint32_u *)&g_1498f77e8 != 0) {
        v15 = *(uint64_u *)&g_1498f77f0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint64_u *)&g_1498f77f0 = 0;
        *(uint32_u *)&g_1498f77e8 = 0;
    }
    v16 = *(uint32_u *)&g_1498f77fc;
    v17 = *(ptr_u *)&g_1498f7800;
    v18 = v16;
    while (v18 != 0) {
        if (v17->f0x0_32 != 0) {
            sub_1451e8820(v17);
            sub_145996880((void *)v17 + 16);
            v19 = *(uint32_u *)&g_1498f77fc - 1;
            *(uint32_u *)&g_1498f77fc = v19;
            v18 = v19;
        }
        v17 = (void *)v17 + 32;
    }
    if (*(uint32_u *)&g_1498f77f8 != 0) {
        v20 = *(uint64_u *)&g_1498f7800;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(uint64_u *)&g_1498f7800 = 0;
        *(uint32_u *)&g_1498f77f8 = 0;
    }
    v21 = *(uint32_u *)&g_1498f780c;
    v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v23 = *(ptr_u *)&g_1498f7810;
    v24 = v21;
    while (v24 != 0) {
        if (v23->f0x0_32 == 0) goto continue_b82;
        v23->f0x0_32 = 0;
        v25 = (struct s_143eb9a90_39 *)v23->f0x10_64;
        v26 = v23->f0xc_32;
        if (v26 != 0) {
            v27 = ((uint64_t)v26 << 5) + (uint64_t)v25;
            do {
                if (v25->f0x1a_16 != 0) {
                    v28 = v25->f0x18_16;
                    if (v28 != 0) {
                        v29 = (void *)v25->f0x10_64;
                        v30 = 0;
                        for (;;) {
                            v31 = *(uint32_u *)(v29 + (v30 << 2));
                            if (v31 != 0) break;
                            v30 = v30 + 1;
                            if (v28 == v30) goto L_b46;
                        }
                        v32 = *(ptr_u *)&g_14aad4518;
                        v33 = ((uint32_t)(uint16_t)v30 << 5) | ctz32(v31);
                        for (;;) {
                            do {
                                v34 = v32 + ((uint64_t)v33 << 1);
                                v35 = *(uint16_u *)v34;
                                v36 = (uint64_t)v35 - 1;
                                v37 = v36 & 0x7fff;
                                v38 = atomic_cas16((uint64_t)v34, v35, (uint16_t)(v37 != 0 ? v36 : v37));
                            } while (v35 != v38);
                            v39 = (void *)v25->f0x10_64;
                            v40 = (uint32_t)((int32_t)v33 / 32);
                            v41 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v33 & 0x1f) + 1)) & *(uint32_u *)(v39 + (v40 << 2));
                            if (v41 != 0) {
                                v42 = v41;
                                goto continue_b70;
                            }
                            v43 = (uint32_t)v25->f0x18_16 - 1;
                            do {
                                if (v43 == (uint32_t)v40) goto L_b46;
                                v40 = (uint32_t)v40 + 1;
                                v44 = *(uint32_u *)(v39 + (v40 << 2));
                            } while (v44 == 0);
                            v42 = v44;
                        continue_b70:
                            v45 = ((uint32_t)v40 << 5) | ctz32(v42);
                            if (((v45 < v25->f0x1a_16) & (v45 != -1)) == 0) break;
                            v33 = v45;
                        }
                    }
                }
            L_b46:
                sub_1454bfed0(local_54, v25->f0x0_32);
                v46 = *(uint32_u *)local_54;
                if (v46 != 0) {
                    v47 = (struct s_143eb9a90_40 *)sub_144f61f30(v46);
                    if (v47 != NULL) {
                        if (v47->f0x344_8 != 7) {
                            v48 = sub_144f61f30(*(uint32_u *)local_54) + 836;
                            if (*(uint8_t *)v48 != 4 && *(uint8_t *)v48 != 5) {
                                if (*(uint8_t *)v48 != 6) goto L_b48;
                            }
                        }
                    }
                }
                v49 = v25->f0x4_32;
                if (v49 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v50 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v22->f0x1458_32 << 3)) + 136);
                    *(ptr_u *)&local_54[12] = v50;
                    sub_140004b40(v50);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_54[4] = v22->f0x1470_64;
                        if (v51 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)&local_54[4] = v22->f0x1470_64;
                    }
                    sub_140c18c80(*(uint64_u *)&local_54[4] + 5512, v49, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v22->f0x1458_32 << 3)) + 129) & 1);
                    sub_144d9dab0(*(uint64_u *)&local_54[12]);
                }
            L_b48:
                v52 = v25->f0x10_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                v25->f0x10_64 = 0;
                v25->f0x18_32 = 0;
                v25 = (void *)v25 + 32;
            } while ((uint64_t)v25 != v27);
            v25 = (struct s_143eb9a90_39 *)v23->f0x10_64;
        }
        v23->f0xc_32 = 0;
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
        v23->f0x8_32 = 0;
        v23->f0x10_64 = 0;
        v53 = *(uint32_u *)&g_1498f780c - 1;
        *(uint32_u *)&g_1498f780c = v53;
        v24 = v53;
    continue_b82:
        v23 = (void *)v23 + 24;
    }
    if (*(uint32_u *)&g_1498f7808 != 0) {
        v54 = *(uint64_u *)&g_1498f7810;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        *(uint64_u *)&g_1498f7810 = 0;
        *(uint32_u *)&g_1498f7808 = 0;
    }
    v55 = *(uint32_u *)&g_1498f781c;
    v56 = (struct s_145996880_0 *)(*(uint64_u *)&g_1498f7820 + 8);
    v57 = v55;
    while (v57 != 0) {
        v58 = (void *)v56 - 8;
        if (*(uint16_u *)v58 != 0xffff) {
            *(uint32_u *)v58 = 0xffff;
            sub_145996880(v56);
            v59 = *(uint32_u *)&g_1498f781c - 1;
            *(uint32_u *)&g_1498f781c = v59;
            v57 = v59;
        }
        v56 = (void *)v56 + 24;
    }
    if (*(uint32_u *)&g_1498f7818 != 0) {
        v60 = *(uint64_u *)&g_1498f7820;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(uint64_u *)&g_1498f7820 = 0;
        *(uint32_u *)&g_1498f7818 = 0;
    }
    v61 = *(uint32_u *)&g_1498f7834;
    v62 = (struct s_140d95680_0 *)(*(uint64_u *)&g_1498f7838 + 8);
    v63 = v61;
    while (v63 != 0) {
        v64 = (void *)v62 - 8;
        if (*(uint32_u *)v64 != 0) {
            *(uint32_u *)v64 = 0;
            sub_140d95680(v62);
            v65 = *(uint32_u *)&g_1498f7834 - 1;
            *(uint32_u *)&g_1498f7834 = v65;
            v63 = v65;
        }
        v62 = (void *)v62 + 40;
    }
    if (*(uint32_u *)&g_1498f7830 != 0) {
        v66 = *(uint64_u *)&g_1498f7838;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
        *(uint64_u *)&g_1498f7838 = 0;
        *(uint32_u *)&g_1498f7830 = 0;
    }
    sub_144d9dab0(&g_1498f77a8); return;
}
