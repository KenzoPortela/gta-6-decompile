#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140987130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/audio/audio_1419a1d50.h"
#include "americas/src/sub_story/game/script/script_141f99890.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"
#include "americas/src/sub_story/game/physics/physics_143bb3740.h"
#include "americas/src/sub_story/game/physics/physics_143bb38a0.h"
#include "americas/src/sub_story/game/physics/physics_143bb39a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_140987130(struct s_140987140_0 *a1)
{
    sub_140987140(a1); return;
}

void sub_140987140(struct s_140987140_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v9, v10, v12, v14;
    struct s_140987140_32 *v3;
    void *v4, *v5, *v17, *v18, *v23, *v26;
    uint8_t v6;
    struct s_140987140_33 *v7;
    struct s_140987140_34 *v8;
    int32_t v11, v13, v16, v22, v25;
    struct s_140987140_35 *v15, *v21, *v24;
    struct s_140987140_36 *v19;
    struct s_1426e3610_1 *v20;

    v1 = a1->f0x9c_32;
    v2 = sub_144fdf400(v1);
    v3 = (struct s_140987140_32 *)sub_144da10f0(v1);
    v4 = (void *)sub_145049640(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + 22;
    if ((*(uint8_t *)v5 & 0x20) == 0) {
        return;
    }
    if ((*(uint8_t *)(v4 + 28) & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        v6 = 1;
    } else {
        v7 = *(ptr_u *)&g_14ab56d88;
        v8 = (struct s_140987140_34 *)sub_140456de0(v7->f0x10_64, v7->f0x18_16, a1);
        if (v8 == NULL) {
            v6 = 0;
        } else {
            v6 = v8->f0xc_32 != 0;
        }
    }
    v9 = sub_144e71090(v1);
    v10 = sub_144eb1320(v1);
    if (v6 == 0) {
        if (((uint8_t)v9 | (uint8_t)v10) != 1) {
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xdf;
            return;
        }
        if ((uint8_t)v9 == 0) goto L_b11;
    }
    if ((int8_t)v3->f0x3c0_8 < 0) {
        v11 = v3->f0x3b8_32;
        if (v11 >= 1) {
            v12 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v3 + (v12 << 2) + 850) << 16 == 0x70000) break;
                v12 = v12 + 1;
                if ((uint64_t)v11 == v12) goto L_b11;
            }
            if (sub_144f3ea40(v3->f0x650_64, 7) != 0) {
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xdf;
                return;
            }
            v10 = (uint32_t)v10;
        }
    }
L_b11:
    if ((uint8_t)v10 != 0 && (v3->f0x3c5_8 & 2) != 0) {
        v13 = v3->f0x3b8_32;
        if (v13 >= 1) {
            v14 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v3 + (v14 << 2) + 850) << 16 == 0x690000) break;
                v14 = v14 + 1;
                if ((uint64_t)v13 == v14) goto L_b13;
            }
            if (sub_144f3ea40(v3->f0x650_64, 105) != 0) {
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xdf;
                return;
            }
            v10 = (uint32_t)v10;
        }
    }
L_b13:
    if (v6 == 0) {
        if ((uint8_t)v9 == 0) {
            if ((uint8_t)v10 == 0) {
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xdf;
                return;
            }
            v15 = (struct s_140987140_35 *)v3->f0x650_64;
            v16 = v15->f0x10_32;
            if (v16 >= 0) {
                v17 = *(ptr_u *)((void *)v15 + ((int64_t)v16 << 3) + 32);
                if (v17 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 58))(v17, v4)   != 0) {
                        return;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 57))(v17)   != 0) {
                        return;
                    }
                }
            }
            if (v2 != 0) {
                v18 = (void *)(v2 + 432);
                if ((uint8_t)sub_1419a1d50(v18) != 0) {
                    return;
                }
                if ((uint8_t)sub_141f99890(v18) != 0) {
                    return;
                }
            }
            v19 = (struct s_140987140_36 *)sub_1451e6790(a1->f0x9c_32);
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct s_1426e3610_1 *)sub_14146d7d0(v19->f0x10_64);
            }
            sub_143bb39a0(a1, v20);
        } else {
            v21 = (struct s_140987140_35 *)v3->f0x650_64;
            v22 = v21->f0x10_32;
            if (v22 >= 0) {
                v23 = *(ptr_u *)((void *)v21 + ((int64_t)v22 << 3) + 32);
                if (v23 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 58))(v23, v4)   != 0) {
                        return;
                    }
                }
            }
            if (v2 != 0) {
                if ((uint8_t)sub_1419a1d50(v2 + 432) != 0) {
                    return;
                }
            }
            sub_143bb38a0(a1);
        }
    } else {
        v24 = (struct s_140987140_35 *)v3->f0x650_64;
        v25 = v24->f0x10_32;
        if (v25 >= 0) {
            v26 = *(ptr_u *)((void *)v24 + ((int64_t)v25 << 3) + 32);
            if (v26 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 57))(v26, v4)   != 0) {
                    return;
                }
            }
        }
        if (v2 != 0) {
            if ((uint8_t)sub_141f99890(v2 + 432) != 0) {
                return;
            }
        }
        sub_143bb3740(a1, 0);
    }
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xdf;
    return;
}
