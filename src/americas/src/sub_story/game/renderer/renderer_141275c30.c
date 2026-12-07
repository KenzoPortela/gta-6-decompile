#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141275c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a620.h"

void sub_141275c30(struct s_141275c30_0 *a1)
{
    struct s_141275c30_37 *v1;
    struct s_141275c30_39 *v2;
    struct s_141275c30_41 *v3;
    struct s_141275c30_42 *v4;
    uint64_t v5, v7, v8, v10, v12, v13;
    uint16_t v6, v11;
    struct s_141275c30_43 *v9;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 8) + 40);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 40);
    v4 = (struct s_141275c30_42 *)v3->f0x8_64;
    if ((v4->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v5 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        *(uint16_u *)&local_30[4] = v3->f0x16_16;
        *(uint32_u *)local_30 = v3->f0x12_32;
        v1->f0x121a4_8 = 1;
        v5 = (uint64_t)local_30;
    }
    sub_144dbce00(v1, 0, v4, v5, 259);
L_b5:
    v6 = *(uint16_u *)&g_147b993ea;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != (uint64_t)v3) {
            *(ptr_u *)v8 = v3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v1, v6, 0);
            *(uint16_u *)((void *)v1 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = (struct s_141275c30_43 *)v2->f0x8_64;
    if ((v9->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b11;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v10 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b11;
        *(uint16_u *)&local_30[4] = v2->f0x16_16;
        *(uint32_u *)local_30 = v2->f0x12_32;
        v1->f0x121a4_8 = 1;
        v10 = (uint64_t)local_30;
    }
    sub_144dbce00(v1, 0, v9, v10, 259);
L_b11:
    v11 = *(uint16_u *)&g_147b993ec;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        v13 = (uint64_t)v1 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != (uint64_t)v2) {
            *(ptr_u *)v13 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v1, v11, 0);
            *(uint16_u *)((void *)v1 + (v12 << 1) + 0x6200) = 0;
        }
    }
    sub_141275e50(a1); return;
}

void sub_141275e50(struct s_141275e50_0 *a1)
{
    struct s_141275e50_35 *v1;
    bool v2;
    struct s_141275e50_37 *v3;
    uint64_t v4, v7, v9, v10, v11, v14, v16, v17, v18, v21, v24, v25, v26, v29, v32, v33, v34, v38, v39,
        v44, v52, v56;
    struct s_141275e50_38 *v5;
    struct s_141275e50_39 *v6;
    uint16_t v8, v15, v23, v31, v37, v42, v43, v47, v50, v51, v54, v55;
    struct s_141275e50_40 *v12;
    struct s_141275e50_41 *v13;
    struct s_141275e50_43 *v19;
    struct s_141275e50_44 *v20;
    struct s_141275e50_42 *v22;
    struct s_141275e50_46 *v27;
    struct s_141275e50_47 *v28;
    struct s_141275e50_45 *v30;
    struct s_141275e50_48 *v35;
    struct s_141275e50_49 *v36;
    struct s_141275e50_54 *v40;
    struct s_141275e50_55 *v41;
    struct s_141275e50_52 *v45;
    struct s_141275e50_53 *v46, *v53;
    struct s_141275e50_50 *v48;
    struct s_141275e50_51 *v49;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (a1->f0x60_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = a1->f0x3d_8 != 0;
    v3 = *(ptr_u *)(v2 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147b99408 + 8);
    v4 = *(uint64_u *)(v2 ? (uint64_t)&g_14a958670 : *(uint64_u *)&g_147b993f8 + 8) + 40;
    v5 = *(ptr_u *)v4;
    v6 = (struct s_141275e50_39 *)v5->f0x8_64;
    if ((v6->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v6->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v7 = (uint64_t)local_28;
    } else {
        if ((uint16_t)(v6->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_28[4] = v5->f0x16_16;
        *(uint32_u *)local_28 = v5->f0x12_32;
        v1->f0x121a4_8 = 1;
        v7 = (uint64_t)local_28;
    }
    sub_144dbce00(v1, 0, v6, v7, 259);
L_b10:
    v8 = *(uint16_u *)&g_147b993d8;
    if (v8 != 0) {
        v9 = *(uint64_u *)v4;
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)v1 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v1, v8, 0);
            *(uint16_u *)((void *)v1 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = (struct s_141275e50_40 *)v3->f0x28_64;
    v13 = (struct s_141275e50_41 *)v12->f0x8_64;
    if ((v13->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v14 = (uint64_t)local_28;
    } else {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        *(uint16_u *)&local_28[4] = v12->f0x16_16;
        *(uint32_u *)local_28 = v12->f0x12_32;
        v1->f0x121a4_8 = 1;
        v14 = (uint64_t)local_28;
    }
    sub_144dbce00(v1, 0, v13, v14, 259);
L_b19:
    v15 = *(uint16_u *)&g_147b993e2;
    if (v15 != 0) {
        v16 = v3->f0x28_64;
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)v1 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v1, v15, 0);
            *(uint16_u *)((void *)v1 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(ptr_u *)(a1->f0x68_64 + 40);
    v20 = (struct s_141275e50_44 *)v19->f0x8_64;
    if ((v20->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v20->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b28;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v21 = (uint64_t)local_28;
    } else {
        if ((uint16_t)(v20->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b28;
        *(uint16_u *)&local_28[4] = v19->f0x16_16;
        *(uint32_u *)local_28 = v19->f0x12_32;
        v1->f0x121a4_8 = 1;
        v21 = (uint64_t)local_28;
    }
    sub_144dbce00(v1, 0, v20, v21, 259);
L_b28:
    v22 = (struct s_141275e50_42 *)a1->f0x68_64;
    v23 = *(uint16_u *)&g_147b993d2;
    if (v22 != NULL) {
        v24 = v22->f0x28_64;
    } else {
        v24 = 0;
    }
    if (v23 != 0) {
        v25 = (uint32_t)v23 >> 2;
        v26 = (uint64_t)v1 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v24) {
            *(uint64_u *)v26 = v24;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v1, v23, 0);
            *(uint16_u *)((void *)v1 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = *(ptr_u *)(a1->f0x80_64 + 40);
    v28 = (struct s_141275e50_47 *)v27->f0x8_64;
    if ((uint16_t)((uint32_t)v28->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b40;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v29 = (uint64_t)local_28;
    } else {
        if ((uint16_t)((uint32_t)v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b40;
        *(uint16_u *)&local_28[4] = v27->f0x16_16;
        *(uint32_u *)local_28 = v27->f0x12_32;
        v1->f0x121a4_8 = 1;
        v29 = (uint64_t)local_28;
    }
    sub_144dbce00(v1, 0, v28, v29, 259);
L_b40:
    v30 = (struct s_141275e50_45 *)a1->f0x80_64;
    v31 = *(uint16_u *)&g_147b993dc;
    if (v30 != NULL) {
        v32 = v30->f0x28_64;
    } else {
        v32 = 0;
    }
    if (v31 != 0) {
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v1 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v32) {
            *(uint64_u *)v34 = v32;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v1, v31, 0);
            *(uint16_u *)((void *)v1 + (v33 << 1) + 0x6200) = 0;
        }
    }
    v35 = (struct s_141275e50_48 *)a1->f0x98_64;
    v36 = (struct s_141275e50_49 *)v35->f0x8_64;
    if (v36 != NULL) {
        if ((uint16_t)((uint32_t)v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            sub_144dbce00(v1, 0, v36, local_28, 259);
            v35 = (struct s_141275e50_48 *)a1->f0x98_64;
        }
    }
    v37 = *(uint16_u *)&g_147b993e8;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v1 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != (uint64_t)v35) {
            *(ptr_u *)v39 = v35;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v1, v37, 0);
            *(uint16_u *)((void *)v1 + (v38 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)sub_14575a620() == 0) {
        v40 = (struct s_141275e50_54 *)a1->f0x78_64;
        local_2c = v40->f0x16_16;
        local_30 = v40->f0x12_32;
        v41 = (struct s_141275e50_55 *)v40->f0x8_64;
        if (v41 != NULL && (uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v42 = local_2c;
            *(uint32_u *)local_28 = local_30;
            *(uint16_u *)&local_28[4] = v42;
            sub_144dbce00(v1, 1, v41, local_28, 261);
            v40 = (struct s_141275e50_54 *)a1->f0x78_64;
        }
        v43 = *(uint16_u *)&g_147b993d6;
        if (v43 != 0) {
            v44 = (uint64_t)v1 + ((uint64_t)((uint32_t)v43 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v44 != (uint64_t)v40) {
                *(ptr_u *)v44 = v40;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v43 & 3));
            }
        }
        v45 = (struct s_141275e50_52 *)a1->f0x90_64;
        local_2c = v45->f0x16_16;
        local_30 = v45->f0x12_32;
        v46 = (struct s_141275e50_53 *)v45->f0x8_64;
        if (v46 != NULL && (uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v47 = local_2c;
            *(uint32_u *)local_28 = local_30;
            *(uint16_u *)&local_28[4] = v47;
            sub_144dbce00(v1, 1, v46, local_28, 261);
            v45 = (struct s_141275e50_52 *)a1->f0x90_64;
        }
    } else {
        v48 = *(ptr_u *)&g_147b99418;
        local_2c = v48->f0x16_16;
        local_30 = v48->f0x12_32;
        v49 = (struct s_141275e50_51 *)v48->f0x8_64;
        if (v49 != NULL && (uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v50 = local_2c;
            *(uint32_u *)local_28 = local_30;
            *(uint16_u *)&local_28[4] = v50;
            sub_144dbce00(v1, 1, v49, local_28, 261);
            v48 = *(ptr_u *)&g_147b99418;
        }
        v51 = *(uint16_u *)&g_147b993d6;
        if (v51 != 0) {
            v52 = (uint64_t)v1 + ((uint64_t)((uint32_t)v51 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v52 != (uint64_t)v48) {
                *(ptr_u *)v52 = v48;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v51 & 3));
            }
        }
        v45 = *(ptr_u *)&g_147b99428;
        local_2c = v45->f0x16_16;
        local_30 = v45->f0x12_32;
        v53 = (struct s_141275e50_53 *)v45->f0x8_64;
        if (v53 != NULL && (uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v54 = local_2c;
            *(uint32_u *)local_28 = local_30;
            *(uint16_u *)&local_28[4] = v54;
            sub_144dbce00(v1, 1, v53, local_28, 261);
            v45 = *(ptr_u *)&g_147b99428;
        }
    }
    v55 = *(uint16_u *)&g_147b993e0;
    if (v55 != 0) {
        v56 = (uint64_t)v1 + ((uint64_t)((uint32_t)v55 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v56 != (uint64_t)v45) {
            *(ptr_u *)v56 = v45;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v55 & 3));
        }
    }
    return;
}
