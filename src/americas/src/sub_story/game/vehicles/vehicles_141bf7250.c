#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7250.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_141bf7250(struct s_141bf7250_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_141bf72d0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_141bf72d0(struct s_141bf72e0_0 *a1)
{
    return sub_141bf72e0(a1, 28);
}

uint64_t sub_141bf72e0(struct s_141bf72e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v11, v12, v16, v17, v19, v20, v25, v26, v30, v31, v32, v33, v34, v37, v38, v40,
        v41, v42, v43, v44, v46, v47, v49, v51, v53, v55;
    uint32_t v2, v4, v8, v9, v14, v15, v22, v23, v27, v28, v35, v45, v48, v50;
    struct s_141bf72e0_32 *v5;
    struct s_141bf72e0_33 *v7;
    void *v10, *v24, *v29, *v36;
    uint16_t v13, v18, v21, v39;
    struct s_141bf72e0_34 *v52;
    struct s_140e5eee0_0 *v54;
    struct s_140aeb590_16 *v56;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_58[16] = a1;
    v2 = a2 != 0 ? a2 : 28;
    if (((uint8_t)v1 & 2) != 0) {
        return sub_140aeb590(0, 0, *(uint64_u *)&g_1498cb7c8);
    }
    if ((*(uint8_t *)((((uint8_t)v1 & 1) != 0 ? (uint64_t)&g_14abc4750 : v1 & 0xfffffffffffffff8) + 108) & 0x18) != 0) {
        return sub_140aeb590(0, 0, *(uint64_u *)&g_1498cb7c8);
    }
    local_70 = v2 & 0x20;
    local_6c = v2 & 4;
    local_5c = 0xffffffff;
    local_68 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)&local_58[16];
        *(uint64_u *)&local_58[8] = v3;
        v6 = v5->f0x8_64;
        if (((uint32_t)v6 & 3) == 1) {
            v7 = (struct s_141bf72e0_33 *)&g_14abc4750;
        } else {
            v7 = (struct s_141bf72e0_33 *)(v6 & 0xfffffffffffffff8);
            if (v7 == NULL) goto L_b33;
        }
        if (v3 != 1) {
            if (((uint8_t)v2 & 0x10) == 0) {
                v8 = local_70 >> 5;
                for (;;) {
                    v9 = v7->f0x30_32;
                    if (v9 != 0) {
                        v10 = (void *)v7->f0x28_64;
                        if (((uint8_t)v2 & 8) == 0) {
                            v11 = (uint64_t)v9 << 5;
                            v12 = 0;
                            do {
                                v13 = *(uint16_u *)(v10 + v12 + 16);
                                if (((((uint8_t)v13 & 3) == 0) | !((v13 >> 10) & 1)) == 0) {
                                    v14 = local_70;
                                    v15 = (uint32_t)v13 & 4;
                                    v4 = v4 + (v15 == 0 ? v15 : (v14 == 0 ? v14 : local_6c >> 2));
                                }
                                v12 = v12 + 32;
                            } while (v11 != v12);
                        } else if (local_6c == 0) {
                            v16 = (uint64_t)v9 << 5;
                            v17 = 0;
                            do {
                                v18 = *(uint16_u *)(v10 + v17 + 16);
                                if (((((uint8_t)v18 & 3) == 0) | !((v18 >> 10) & 1)) == 0) {
                                    v4 = v4 + ((((uint8_t)v18 & 4) == 0) & (local_70 != 0));
                                }
                                v17 = v17 + 32;
                            } while (v16 != v17);
                        } else {
                            v19 = (uint64_t)v9 << 5;
                            v20 = 0;
                            do {
                                v21 = *(uint16_u *)(v10 + v20 + 16);
                                v22 = (uint32_t)v21 & 3;
                                v20 = v20 + 32;
                                v4 = v4 + ((v21 >> 10) & 1 ? (v22 != 0 ? v8 : v22) : 0);
                            } while (v19 != v20);
                        }
                    }
                    if (((uint8_t)v2 & 2) != 0) break;
                    v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                    if (v7 == NULL) break;
                }
            } else if (((uint8_t)v2 & 2) != 0) {
                v23 = v7->f0x30_32;
                if (v23 == 0) goto L_b34;
                v24 = (void *)v7->f0x28_64;
                v25 = (uint64_t)v23 << 5;
                v26 = 0;
                do {
                    v27 = *(uint32_u *)(v24 + v26 + 16);
                    if (!((v27 >> 10) & 1)) goto continue_b83;
                    if (local_70 == 0) {
                        if ((v27 & 3) != 0) goto continue_b83;
                    }
                    if (((uint8_t)v2 & 8) != 0 || ((uint8_t)v27 & 4) != 0) {
                        if (local_6c != 0 || ((uint8_t)v27 & 4) == 0) {
                            v4 = v4 + 1;
                        }
                    }
                continue_b83:
                    v26 = v26 + 32;
                } while (v25 != v26);
            } else if (((uint8_t)v2 & 8) == 0) {
                do {
                    v28 = v7->f0x30_32;
                    if (v28 == 0 || local_6c == 0) goto continue_b56;
                    v29 = (void *)v7->f0x28_64;
                    if (local_70 == 0) {
                        v30 = (uint64_t)v28 << 5;
                        v31 = 0;
                        do {
                            v32 = v31 + 32;
                            v4 = v4 + ((uint16_t)((uint32_t)*(uint16_u *)(v29 + v31 + 16) & 0x407) == 1028);
                            v31 = v32;
                        } while (v30 != v31);
                    } else {
                        v33 = (uint64_t)v28 << 5;
                        v34 = 0;
                        do {
                            v4 = v4 + ((uint16_t)(~*(uint32_u *)(v29 + v34 + 16) & 0x404) == 0);
                            v34 = v34 + 32;
                        } while (v33 != v34);
                    }
                continue_b56:
                    v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                } while (v7 != NULL);
            } else {
                do {
                    v35 = v7->f0x30_32;
                    if (v35 == 0) goto continue_b32;
                    v36 = (void *)v7->f0x28_64;
                    if (local_6c == 0) {
                        v37 = (uint64_t)v35 << 5;
                        v38 = 0;
                        do {
                            v39 = *(uint32_u *)(v36 + v38 + 16);
                            if ((v39 >> 10) & 1) {
                                v4 = v4 + ((((uint8_t)v39 & 4) == 0) & ((((uint8_t)v39 & 3) == 0) | (local_70 != 0)));
                            }
                            v38 = v38 + 32;
                        } while (v37 != v38);
                    } else if (local_70 == 0) {
                        v40 = (uint64_t)v35 << 5;
                        v41 = 0;
                        do {
                            v42 = v41 + 32;
                            v4 = v4 + ((uint16_t)((uint32_t)*(uint16_u *)(v36 + v41 + 16) & 0x403) == 1024);
                            v41 = v42;
                        } while (v40 != v41);
                    } else {
                        v43 = (uint64_t)v35 << 5;
                        v44 = 0;
                        do {
                            v4 = v4 + ((*(uint32_u *)(v36 + v44 + 16) >> 10) & 1);
                            v44 = v44 + 32;
                        } while (v43 != v44);
                    }
                continue_b32:
                    v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                } while (v7 != NULL);
            }
        } else {
            for (;;) {
                v45 = v7->f0x30_32;
                if (v45 != 0) {
                    v46 = 0;
                    v47 = 0;
                    v48 = v45;
                    do {
                        v49 = v7->f0x28_64 + v46;
                        v50 = *(uint32_u *)(v49 + 16);
                        if (!((v50 >> 10) & 1)) goto continue_b17;
                        if (((uint8_t)v2 & 0x10) == 0) {
                            if (((((uint8_t)v50 & 3) != 0) & (local_70 != 0)) == 0) goto continue_b17;
                        } else if (local_70 == 0) {
                            if ((v50 & 3) != 0) goto continue_b17;
                        }
                        if (((uint8_t)v2 & 8) != 0 || ((uint8_t)v50 & 4) != 0) {
                            if (local_6c != 0 || ((uint8_t)v50 & 4) == 0) {
                                v51 = v7->f0x50_64;
                                sub_1407cd470(local_58, *(uint64_u *)&g_1498cb7c8);
                                v52 = *(ptr_u *)local_58;
                                if (v52 == NULL) {
                                    v53 = 0xffffffff;
                                } else {
                                    v53 = sub_145171ec0(v52);
                                }
                                v52->f0x10_32 = 1;
                                v4 = v4 + 1;
                                v52->f0x8_64 = (uint64_t)&g_146554a10;
                                v52->f0x18_64 = (uint64_t)&g_146554a60;
                                v52->f0x20_64 = v49;
                                v52->f0x28_64 = v51;
                                v52->f0x30_64 = 0;
                                sub_145171ef0((uint32_t)v53);
                                v54 = (struct s_140e5eee0_0 *)local_68;
                                *(ptr_u *)local_58 = v52;
                                sub_140e5eee0(v54, local_58);
                                v48 = v7->f0x30_32;
                            }
                        }
                    continue_b17:
                        v47 = v47 + 1;
                        v46 = v46 + 32;
                    } while (v47 < v48);
                }
                if (((uint8_t)v2 & 2) != 0) break;
                v7 = (struct s_141bf72e0_33 *)v7->f0x20_64;
                if (v7 == NULL) break;
            }
        }
    L_b33:
        v55 = *(uint64_u *)&local_58[8];
        if (v55 == 0) {
        L_b34:
            v56 = (struct s_140aeb590_16 *)sub_140aeb590(0, v4, *(uint64_u *)&g_1498cb7c8);
            if (local_68 != 0) {
                sub_145171ef0(local_5c);
            }
            local_68 = 0;
            if (v56 == NULL) {
                v3 = 1;
                continue;
            }
            local_5c = (uint32_t)sub_145171ec0(v56);
            local_68 = (uint64_t)v56;
            v55 = *(uint64_u *)&local_58[8];
        }
        if (v55 != 1) {
            v3 = 1;
            continue;
        }
        if (local_68 == 0) {
            local_68 = sub_140aeb590(0, 0, *(uint64_u *)&g_1498cb7c8);
        } else {
            sub_145171ef0(local_5c);
        }
        return local_68;
    }
}
