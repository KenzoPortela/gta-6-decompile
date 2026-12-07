#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd2180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_141bd2180(struct s_141bd2180_0 *a1, uint64_t a2, struct s_141bd2180_2 *a3, struct s_141bd2180_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141bd2180_32 *v1, *v2;
    uint32_t v3, v6, v7, v10, v15, v19, v20, v26, v36, v37, v41, v46, v47;
    void *v4, *v17, *v18;
    struct s_141bd2180_33 *v5;
    struct s_141bd2180_35 *v8;
    struct s_141bd2180_34 *v9;
    uint64_t v11, v13, v27, v28, v29, v31, v32, v33, v39, v42, v43, v44;
    struct s_141bd2180_44 *v12;
    struct s_141bd2180_46 *v14;
    struct s_141bd2180_36 *v16, *v35;
    bool v21;
    uint8_t v22, v23, v38, v40;
    struct s_141bd2180_37 *v24;
    struct s_141bd2180_38 *v25;
    struct s_141bd2180_41 *v30;
    struct s_141bd2180_39 *v34;
    struct s_141bd2180_43 *v45;
    uint8_t local_e9;
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[48];
    uint8_t local_60[32];

    if (a4->f0xc_32 == 6) {
        v1 = (struct s_141bd2180_32 *)a1->f0x58_64;
        v2 = (void *)v1 - 32;
        v3 = v2->f0x0_32;
        if ((v3 & 0x1f) == 12) {
            v4 = (void *)v1 - 16;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                v6 = v1->f0x0_32 & 0x1f;
                if (v6 - 2 < 3) {
                    if ((*(uint8_t *)(v5->f0x28_64 + 136) & 1) != 0) {
                        *(uint32_u *)local_a0 = v3;
                        *(uint64_u *)local_98 = *(uint64_u *)((void *)v1 - 24);
                        *(uint128_u *)local_90 = *(uint128_u *)v4;
                        v2->f0x0_32 = 0;
                        if (v6 == 4) {
                            v7 = f64_to_i64_trunc(v1->f0x10_f64);
                        } else {
                            v7 = v1->f0x10_32;
                        }
                        a1->f0x58_64 = (uint64_t)v2;
                        VCALL(v5, 5)(v5, local_e8, v7, v2);
                        if ((v3 >> 9) & 1) {
                            sub_141a1bbd0(local_a0);
                            return;
                        }
                        sub_145282af0(local_a0);
                        return;
                    }
                }
            }
        }
    }
    *(uint64_u *)local_a0 = a3->f0x28_64 + 88;
    sub_140a869e0(local_98, a3, a4);
    sub_1411fe910(local_a0, a3->f0x28_64, local_98);
    v8 = *(ptr_u *)*(uint64_u *)local_a0;
    *(ptr_u *)&local_90[40] = v8;
    v9 = (struct s_141bd2180_34 *)a3->f0x28_64;
    v10 = v8->f0x0_32 & 0x1f;
    if (v10 != 12) {
        if (v10 != 10) {
            if (v10 != 0) goto L_b6;
            v11 = 1010;
            goto L_b58;
        }
        v12 = (struct s_141bd2180_44 *)v8->f0x10_64;
        v13 = v12->f0x8_64 + 128;
    } else {
        v13 = v8->f0x10_64;
        v12 = NULL;
    }
    if (v13 == (uint64_t)v12) {
        v11 = 1009;
    L_b58:
        sub_1417f52e0(local_e8, v11, *(uint64_u *)(v9->f0x10_64 + 536));
        sub_1445df7b0(v9, local_e8);
        v14 = *(ptr_u *)&local_e8[8];
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_140d0a190(v14, __noarg);
        }
    }
L_b6:
    if (a1->f0xb8_8 == 0) {
        v16 = *(ptr_u *)&local_90[40];
        v17 = (void *)a7;
        v18 = (void *)a5;
        v19 = v16->f0x0_32;
        *(uint32_u *)local_60 = v19;
        v20 = v19 & 0x1f;
        v21 = v18 == NULL;
        v22 = (v17 != NULL) + 1;
        v23 = v22 - v21;
        *(uint64_u *)&local_60[8] = v16->f0x8_64;
        *(uint128_u *)&local_60[16] = *(uint128_u *)((void *)v16 + 16);
        v16->f0x0_32 = 0;
        if (v20 == 12) {
            v24 = *(ptr_u *)&local_60[16];
            if (v24 != NULL) {
                v25 = (struct s_141bd2180_38 *)v24->f0x28_64;
                *(uint64_u *)&local_d8[40] = a2;
                v26 = v25->f0x90_32;
                if (v26 <= 19 && ((uint32_t)0xc0800 >> (v26 & 0x1f)) & 1) {
                    VCALL(v24, 4)(v24, local_e8, local_98, v16);
                    v27 = (uint64_t)local_e8;
                    goto L_b28;
                }
                if (v22 != (uint8_t)v21) {
                    if (v21 || v25 != v18) {
                        if (v17 == NULL || v25 != v17) goto L_141bd22de;
                        v28 = a8 - 1;
                        if ((int64_t)v28 >= 0) {
                            v29 = v25->f0x28_64;
                            v30 = (void *)v25 + 40;
                            goto L_b74;
                        }
                        v30 = (void *)v25 + 40;
                    L_b75:
                        v30 = (struct s_141bd2180_41 *)v30->f0x8_64;
                        v29 = v30->f0x0_64;
                    L_b74:
                        if (v29 > v28) goto L_b75;
                    } else {
                        v28 = a6 - 1;
                        if ((int64_t)v28 >= 0) {
                            v29 = v25->f0x28_64;
                            v30 = (void *)v25 + 40;
                            goto L_b72;
                        }
                        v30 = (void *)v25 + 40;
                    L_b71:
                        v30 = (struct s_141bd2180_41 *)v30->f0x8_64;
                        v29 = v30->f0x0_64;
                    L_b72:
                        if (v29 > v28) goto L_b71;
                    }
                    v31 = v30->f0x10_64 + (((uint32_t)v28 - v29) << 6);
                    v32 = *(uint32_u *)(v31 + 16);
                    v33 = *(uint32_u *)(v31 + 20);
                    goto L_b27;
                }
            L_141bd22de:
                *(uint64_u *)local_a8 = 0;
                v34 = (struct s_141bd2180_39 *)sub_141126050(a1, v25, local_98, local_a8, v24);
                if (v34 == NULL) {
                    if (v26 <= 22 && ((uint32_t)0x41f100 >> (v26 & 0x1f)) & 1) {
                        v35 = *(ptr_u *)&local_90[40];
                        VCALL(v24, 4)(v24, local_e8, local_98, v35);
                        v27 = (uint64_t)local_e8;
                        goto L_b28;
                    }
                    *(uint64_u *)&local_d8[8] = 0;
                    *(uint128_t *)local_e8 = 0;
                    *(uint32_u *)local_d8 = 0;
                    sub_14059c4b0(local_e8, a1, v24, v25, local_98, 0);
                    v36 = *(uint32_u *)local_d8;
                    if (((uint8_t)v36 & 0x1f) == 0) {
                        v37 = v36;
                        v38 = 0;
                    } else {
                        v39 = *(uint64_u *)local_e8;
                        v40 = v39 < 2;
                        if (v39 == 2) {
                            v37 = v36;
                            v38 = 0;
                        } else if ((v40 & (uint8_t)v39) != 0) {
                            v37 = v36;
                            v38 = 0;
                        } else {
                            sub_140596160(local_e8, &local_e9, a1, *(uint64_u *)&local_90[40], 0);
                            v37 = *(uint32_u *)local_d8;
                            v38 = local_e9;
                        }
                    }
                    if ((v37 & 0x1e) >= 10) {
                        if ((v37 >> 9) & 1) {
                            sub_141a1bbd0(local_d8);
                        } else {
                            sub_145282af0(local_d8);
                        }
                    }
                    if (v38 != 0) goto L_b29;
                    goto L_b47;
                }
                if (v23 > 1) {
                    v32 = v34->f0x0_32;
                    v33 = v34->f0x4_32;
                    v16 = *(ptr_u *)&local_90[40];
                } else {
                    v41 = *(uint32_u *)local_98;
                    if (((uint8_t)((v41 & 4) >> 2) | ((v41 & 3) == 1)) == 0) {
                        v42 = *(uint64_u *)&local_d8[40];
                        v43 = (uint32_t)v23 << 4;
                        v44 = *(uint32_u *)local_a8 + 1;
                        *(ptr_u *)(v42 + (v43 | 0xffffffffffffffe0)) = v25;
                        *(uint64_u *)(v42 + (v43 | 0xffffffffffffffe8)) = v44;
                        v32 = v34->f0x0_32;
                        v33 = v34->f0x4_32;
                        v16 = *(ptr_u *)&local_90[40];
                    } else {
                        v32 = v34->f0x0_32;
                        v33 = v34->f0x4_32;
                        v16 = *(ptr_u *)&local_90[40];
                    }
                }
            L_b27:
                sub_141bd28c0(v32, v33, local_e8, v16, v24);
                v27 = (uint64_t)local_e8;
                goto L_b28;
            }
        }
        sub_141bd2700(local_e8, a1, local_60, local_98, v16);
        v27 = (uint64_t)local_e8;
    L_b28:
        if (*(uint8_t *)v27 == 0) {
        L_b47:
            if (a1->f0xb8_8 == 0 && v20 <= 10 && lshr32(1055, v20) & 1) {
                sub_1417f52e0(local_e8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
                sub_145b86540(a1, local_e8);
                v45 = *(ptr_u *)&local_e8[8];
                v46 = v45->f0x18_32;
                v45->f0x18_32 = v46 - 1;
                if (v46 == 1) {
                    sub_140d0a190(v45, __noarg);
                }
            }
        }
    L_b29:
        if ((v19 & 0x1e) >= 10) {
            if ((v19 >> 9) & 1) {
                sub_141a1bbd0(local_60);
            } else {
                sub_145282af0(local_60);
            }
        }
    }
    v47 = *(uint32_u *)&local_90[8];
    if ((v47 & 0x1e) >= 10) {
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(&local_90[8]);
        } else {
            sub_145282af0(&local_90[8]);
        }
    }
    sub_140a86af0(local_90);
    return;
}

void sub_141bd2700(void *a1, uint64_t a2, struct s_141bd2700_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    void *v2;
    uint32_t v3, v4;
    uint8_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a5;
    if ((a3->f0x0_32 & 0x1f) == 12) {
        v2 = (void *)a3->f0x10_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, a1, a4, v1); return;
        }
    }
    *(uint64_u *)&local_48[8] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)local_48 = 0;
    sub_1405961f0(local_58, a2, a3, a4, 0);
    v3 = *(uint32_u *)local_48;
    if (((uint8_t)v3 & 0x1f) == 0) {
        *(uint8_t *)a1 = 0;
        v4 = v3;
    } else {
        v5 = *(uint64_u *)local_58;
        v6 = v5 < 2;
        if (v5 == 2) {
            *(uint8_t *)a1 = 0;
            v4 = v3;
        } else if ((v6 & (uint8_t)v5) != 0) {
            *(uint8_t *)a1 = 0;
            v4 = v3;
        } else {
            sub_140596160(local_58, a1, a2, v1, 0);
            v4 = *(uint32_u *)local_48;
        }
    }
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    return;
}
