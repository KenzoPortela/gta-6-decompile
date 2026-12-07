#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68710.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68850.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68940.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t sub_140b68330(struct s_140b68330_0 *a1, struct s_140b68330_1 *a2, uint32_t a3)
{
    uint64_t v1, v13, v14, v16, v19, v27;
    struct s_140b68330_32 *v2;
    struct s_140b68330_33 *v3;
    uint32_t v4, v8, v12, v15, v17, v22, v24;
    struct s_140b68330_35 *v5;
    uint8_t v6;
    struct s_140b68330_36 *v7;
    struct s_140b68330_42 *v9;
    struct s_140b68330_43 *v10;
    struct s_1409759f0_0 *v11;
    struct s_140b68330_37 *v18;
    struct s_140b68330_38 *v20;
    struct s_140b68a70_0 *v21;
    struct s_140b68330_39 *v23;
    int32_t v25, v28;
    struct s_140b68330_40 *v26;
    struct s_140b68330_41 *v29;
    struct s_140b68a70_0 *v30;
    uint8_t local_31;

    v1 = a3;
    v2 = (struct s_140b68330_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140b68330_33 *)v2->f0xd40_64;
    v4 = a2->f0x10_32;
    if (*(int32_u *)(sub_1452274a0(v3->f0x18_64, v3->f0x20_16, v4) + 24) < 2) {
        return 0;
    }
    v5 = (struct s_140b68330_35 *)VCALL(a2, 66)(a2, a1, v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140b68710(a1, v5, (uint8_t)a3, __noarg) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e72540(a1->f0x9c_32) != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v6 = 1;
    if (v4 - 259 >= 2 && v4 != 165) {
        v6 = 0;
    }
    v7 = (struct s_140b68330_36 *)VCALL(a2, 67)(a2, a1);
    if (((v6 ^ 1) | (v7 != NULL)) == 0) {
        v8 = v5->f0x9c_32;
        v9 = (struct s_140b68330_42 *)sub_144fa1860(v8);
        if (v9 != NULL) {
            v10 = (struct s_140b68330_43 *)v9->f0xe88_64;
            if (v10 != NULL) {
                v7 = (struct s_140b68330_36 *)v10->f0x18_64;
                if (v7 != NULL && v7->f0x30_8 == 3) goto L_b9;
                v7 = (struct s_140b68330_36 *)v10->f0x28_64;
                goto L_b8;
            }
        }
        v11 = (struct s_1409759f0_0 *)sub_144efadf0(v8);
        if (v11 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_140b68330_36 *)sub_1409759f0(v11);
            if (v7 != NULL) {
                if (v7->f0x30_8 == 3) goto L_b9;
                v7 = NULL;
            }
        }
    }
L_b8:
    if (v7 == NULL) {
        v12 = (v1 & 0xffffffffffffff00) | 1;
        if (v6 == 0) {
            return v12;
        }
        v13 = sub_144ef6280(v5->f0x9c_32);
        if (v13 == 0) {
            return v12;
        }
        if ((*(uint8_t *)(v13 + 51) & 1) != 0 || (*(uint8_t *)(v13 + 191) & 1) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v13 + 117) & 0x40) == 0 && (*(uint8_t *)(v13 + 257) & 0x40) == 0) {
            return v12;
        }
        v14 = sub_144fc0450(v5);
        if (v14 == 0) {
            return v12;
        }
        v15 = (uint32_t)sub_144fc00c0(a1);
        if (v15 > 299) {
            return v12;
        }
        if (*(uint8_t *)(v14 + v15 + 20) == 2) {
            return 0;
        }
        return v12;
    }
L_b9:
    if ((void *)v7 == a1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v16 = sub_144ef6280(v7->f0x9c_32);
    if (v16 != 0 && (*(int8_t *)(v16 + 16) < 0 || *(int8_t *)(v16 + 156) < 0)) {
        return 0;
    }
    if ((uint8_t)sub_140b68850(v7, v5) != 0) {
        return 0;
    }
    v17 = v7->f0x9c_32;
    if ((uint8_t)sub_144e52850(v17) != 0) {
        v18 = (struct s_140b68330_37 *)sub_144f3aef0(v5->f0x9c_32);
        if (v18 != NULL) {
            sub_1453aaed0(&local_31, v17);
            v19 = sub_1453aaea0(v18->f0x4a8_64, v18->f0x4b0_16, 94, local_31);
            if ((uint32_t)sub_144dc06c0((uint32_t)v19) < 3000) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140b68940(a1, v5) != 0) {
        v1 = v17;
    } else {
        if ((uint8_t)sub_140cad6d0(a1, v7, 1, 0, 0, 1, 1, 1, 1, 1) != 0) {
            return 0;
        }
        v1 = 0;
    }
    v20 = (struct s_140b68330_38 *)sub_144f3aef0(a1->f0x9c_32);
    if (v20 != NULL) {
        v21 = (struct s_140b68a70_0 *)v20->f0xa50_64;
        if (v21 != NULL) {
            if (sub_140b68a70(v21, v7, 3, -1.0f) != 0) {
                return 0;
            }
        }
    }
    v22 = v5->f0x9c_32;
    v23 = (struct s_140b68330_39 *)sub_144da10f0(v22);
    if (v23 == NULL) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v24 = (uint32_t)sub_144e92640((void *)v23 + 288, 402);
    if (v24 == -1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v25 = v23->f0x1a4_32;
    if (v25 < 1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v26 = (void *)v23 + 424;
    v27 = (uint32_t)v25;
    do {
        if ((v26->f0x0_32 ^ v24) > 255) goto continue_140b68594;
        v28 = v26->f0x4_32;
        if (((uint32_t)v28 & 0x7fffffff) != 0x29f8313d) goto continue_140b68594;
        if (v28 >= 0 && (v26->f0x8_8 & 1) == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144e52850(v7->f0x9c_32) == 0) {
            return 0;
        }
        v29 = (struct s_140b68330_41 *)sub_144f3aef0(v22);
        if (v29 == NULL) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v30 = (struct s_140b68a70_0 *)v29->f0xa50_64;
        if (v30 == NULL) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if (sub_140b68a70(v30, v7, 3, -1.0f) == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        return 0;
    continue_140b68594:
        v26 = (void *)v26 + 16;
        v27 = v27 - 1;
    } while (v27 != 0);
    return (v1 & 0xffffffffffffff00) | 1;
}
