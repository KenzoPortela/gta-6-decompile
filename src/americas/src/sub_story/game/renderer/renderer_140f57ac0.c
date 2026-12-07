#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f57f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142557180.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_140f57ac0(struct s_140f57ac0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v14, v17;
    uint64_t v2, v13, v29, v30, v31;
    struct s_140f57ac0_33 *v4;
    uint8_t v5, v7, v8, v12, v19, v20, v22, v24, v25, v26;
    struct s_140f57ac0_37 *v6;
    struct s_140f57ac0_38 *v9;
    void *v10, *v16, *v27;
    struct s_140f57ac0_39 *v11, *v15, *v28;
    struct s_140f57ac0_34 *v18;
    struct s_140f57ac0_35 *v21;
    struct s_140f57ac0_36 *v23;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3657) & 8) != 0) {
        return 0;
    }
    v2 = sub_144f3a1d0(v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140f57ac0_33 *)sub_1450975b0(v2 + 5136, 0);
        local_68 = (uint64_t)v4;
        local_58 = (uint64_t)a2;
        local_48 = (uint64_t)a3;
        if (v4 != NULL) {
            v5 = 1;
            v6 = (struct s_140f57ac0_37 *)v4->f0x28_64;
            if (v6 == NULL) {
                local_70 = 0;
                v7 = 0;
                v8 = 0;
                v9 = NULL;
            } else {
                v9 = (struct s_140f57ac0_38 *)v6->f0x28_64;
                if (v9 == NULL) {
                    local_70 = 0;
                    v7 = 0;
                    v8 = 0;
                    v9 = NULL;
                } else {
                    v10 = (void *)v9->f0x10_64;
                    v7 = 1;
                    local_70 = (uint64_t)v9;
                    if (*(int8_t *)(v10 + 842) < 0) {
                        v8 = 0;
                        v5 = 0;
                    } else {
                        if (v9->f0x118_16 != 0) {
                            v11 = *(ptr_u *)v9->f0x110_64;
                            if (v11 != NULL && (*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                v8 = 0;
                                v5 = 0;
                                goto L_b30;
                            }
                        }
                        if ((uint8_t)sub_144f47310(a1->f0x9c_32, 1) != 0) {
                            v8 = 0;
                            v5 = 0;
                        } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144fc0700)(a1, 1)   != 0) {
                            v8 = 0;
                            v5 = 0;
                        } else {
                            v8 = (*(uint8_t *)(sub_144e63d10(a1->f0x9c_32) + 564) & 0x40) == 0;
                            v5 = 0;
                        }
                    }
                }
            }
        L_b30:
            v12 = (uint8_t)sub_140d2f4e0(v4, 0);
            v13 = sub_144f3e8f0();
            if (v7 == 0 || (uint8_t)v13 == 0) {
                v14 = 0;
            } else {
                if (v9->f0x118_16 != 0) {
                    v15 = *(ptr_u *)v9->f0x110_64;
                    if (v15 != NULL) {
                        if ((*(uint32_u *)(v15->f0x10_64 + 28) & 0xfffffffe) == 2) {
                            v16 = (void *)v9->f0x10_64;
                            if (*(int8_t *)(v16 + 842) <= -1) {
                                v7 = 1;
                                if ((*(uint8_t *)(v16 + 873) & 0x10) != 0) {
                                    v14 = (v4->f0x11c8_8 & 0x40) >> 6;
                                    goto L_b5;
                                }
                                v14 = 1;
                                goto L_b5;
                            }
                        }
                    }
                }
                v7 = 1;
                v14 = 0;
            }
        } else {
            sub_144f3e8f0();
            local_70 = 0;
            v8 = 0;
            v12 = 0;
            v5 = 1;
            v7 = 0;
            v9 = NULL;
            v14 = 0;
        }
    L_b5:
        v17 = a1->f0x9c_32;
        local_60 = (uint64_t)a1;
        v18 = (struct s_140f57ac0_34 *)sub_144da6540(v17);
        v19 = 1;
        local_4c = v14;
        if (v18 == NULL) {
            v20 = 0;
            v21 = NULL;
        } else {
            v21 = (struct s_140f57ac0_35 *)v18->f0x10a8_64;
            if (v21 == NULL) {
                v20 = 0;
                v21 = NULL;
            } else {
                v22 = v21->f0xcb2_8;
                if (v8 != 0) {
                    v20 = v22 > 63;
                } else {
                    v20 = v22 >> 7;
                }
                v19 = 0;
            }
        }
        v23 = (struct s_140f57ac0_36 *)sub_144e63d10(v17);
        if ((v12 | v5 | (v20 ^ 1)) == 0) {
            v20 = *(uint8_t *)(v9->f0x10_64 + 841) & 1;
        }
        v24 = v23->f0x234_32;
        *(uint8_t *)a2 = v20;
        if (v19 != 0) {
            v25 = 0;
        } else {
            v26 = v21->f0xcb2_8;
            if ((v26 & 4) != 0) {
                v25 = (v26 ^ 1) & (v21->f0xc9c_32 == 0);
            } else {
                v25 = 0;
            }
        }
        *(uint8_t *)a3 = v25;
        if (v7 != 0) {
            if ((uint8_t)sub_140f57f10(v4) == 0) {
                v27 = (void *)v9->f0x10_64;
                if (*(int8_t *)(v27 + 849) >= 0 && (*(uint8_t *)(v27 + 847) & 0x20) == 0) {
                    if (v9->f0x118_16 == 0) goto L_b43;
                    v28 = *(ptr_u *)v9->f0x110_64;
                    if (v28 == NULL) goto L_b43;
                    if (((uint8_t)v14 & ((v24 & 0x40) == 0)) != 0 || (*(uint32_u *)(v28->f0x10_64 + 28) & 0xfffffffe) != 2) goto L_b43;
                }
                if ((*(uint8_t *)(v27 + 840) & 0x10) == 0) {
                    if ((*(uint8_t *)(v27 + 862) & 0x20) == 0) {
                        v3 = 0;
                        goto L_b16;
                    }
                }
            }
        L_b43:
            v3 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            if (*(uint8_t *)a3 == 1) {
                if (*(uint8_t *)a2 == 0) {
                    if ((*(uint8_t *)(v9->f0x10_64 + 840) & 0x10) != 0) {
                        v3 = (uint32_t)sub_142557180(a1);
                    }
                }
            }
        } else {
            v3 = 0;
        }
    }
L_b16:
    v29 = sub_144ef6280(a1->f0x9c_32);
    if ((*(uint8_t *)(v29 + 91) & 4) != 0 || (*(uint8_t *)(v29 + 231) & 4) != 0) {
        *(uint8_t *)a3 = 1;
    }
    if (*(uint8_t *)a2 != 1) {
        return v3;
    }
    v30 = sub_144f3aef0(a1->f0x9c_32);
    if (v30 != 0) {
        v31 = sub_1450e52e0(v30 + 16, 138);
        if ((uint32_t)v31 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v31, 138)   <= 499) {
                *(uint8_t *)a2 = 0;
            }
        }
    }
    return v3;
}
