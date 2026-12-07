#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68850.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/frontend/frontend_141697130.h"
#include "americas/src/sub_story/game/text/text_1418a9ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef780.h"
#include "americas/src/sub_story/game/peds/peds_141feec10.h"
#include "americas/src/sub_story/game/peds/peds_141feec60.h"
#include "americas/src/sub_story/game/peds/peds_141feecf0.h"
#include "americas/src/sub_story/game/vfx/vfx_141feed80.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd930.h"

int32_t sub_143015e70(struct s_143015e70_0 *a1, struct s_143015e70_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v11, v15, v16, v19;
    bool v2, v9;
    uint64_t v4, v8, v10, v20;
    struct s_143015e70_32 *v5;
    struct s_143015e70_33 *v6;
    struct s_143015e70_34 *v7;
    struct s_143015e70_35 *v12;
    struct s_143015e70_36 *v13;
    struct s_143015e70_37 *v14;
    struct s_143015e70_38 *v17;
    void *v18;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_141feec10(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e3590(a1, a2) != 0) {
        return 0;
    }
    v2 = a2 == NULL;
    if (v2) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_1420862f0(a1, a2, 1, a4) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144ef6280(v3);
    v5 = *(ptr_u *)&g_1498f7fb8;
    v6 = (struct s_143015e70_33 *)sub_141aef850(v5->f0x10_64, v5->f0x18_16, *(uint32_u *)a3);
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        if (v4 == 0) goto L_b22;
        if ((*(uint8_t *)(v4 + 71) & 0x10) == 0 && (*(uint8_t *)(v4 + 211) & 0x10) == 0) goto L_b22;
    }
    if (v6 != NULL && (v6->f0xd_8 & 0x10) == 0) {
        return 0;
    }
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 86) & 8) != 0 || (*(uint8_t *)(v4 + 226) & 8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e3fa30(v3) != 0) {
        v7 = (struct s_143015e70_34 *)sub_1414fc240(v3, 0);
        if (v7 == NULL || (void *)v7 == a1 || v7->f0x30_8 == 1) {
            return 0;
        }
    }
    if (!v2) {
        v8 = sub_144ef6280(a2->f0x9c_32);
        if (v8 != 0) {
            if ((*(uint8_t *)(v8 + 86) & 4) != 0 || (*(uint8_t *)(v8 + 226) & 4) != 0) {
                return 0;
            }
        }
    }
L_b22:
    v9 = v6 == NULL;
    if (v9) {
        v10 = a1->f0x9c_32;
    } else {
        v11 = a1->f0x9c_32;
        if ((v6->f0xd_8 & 8) != 0) {
            v10 = v11;
        } else {
            v12 = (struct s_143015e70_35 *)sub_144db7b80(v11);
            if (v12 != NULL && (v12->f0x18_8 & 4) != 0) {
                return 0;
            }
            v13 = (struct s_143015e70_36 *)sub_144fa1860(v11);
            if (v13 != NULL && (v13->f0xe48_8 & 4) != 0) {
                return 0;
            }
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 67) & 1) != 0 || (*(uint8_t *)(v4 + 207) & 1) != 0) goto L_143016028;
            }
            v14 = (struct s_143015e70_37 *)sub_144fc0450(a1);
            if (v14 != NULL && (v14->f0x148_8 & 4) == 0) {
                return 0;
            }
        L_143016028:
            v15 = a1->f0x9c_32;
            if (v2) {
                v10 = v15;
            } else {
                v16 = a2->f0x9c_32;
                if ((uint8_t)sub_1418a9f50(v15, v16) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_141feec60(v15, v16) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_141feecf0(v15, v16) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_141feed80(v15, v16) != 0) {
                    return 0;
                }
                v10 = v15;
            }
        }
    }
    v17 = (struct s_143015e70_38 *)sub_144fab120((uint32_t)v10);
    if (v17 != NULL) {
        if (v17->f0xec_32 == 1) {
            return 0;
        }
        v18 = (void *)sub_1456dd930((uint32_t)v10);
        if (((v18 == a2) | (v18 == NULL)) == 0) {
            if ((uint8_t)sub_143015e70(v18, a2, a3, __noarg)   == 0) {
                return 0;
            }
        }
    }
    v19 = *(uint32_u *)a3;
    if (v19 != 0) {
        v20 = sub_144eda820(a1->f0x9c_32);
        if (v20 != 0) {
            if ((uint8_t)sub_1423671b0(v20 + 252, v19) == 0) {
                return 0;
            }
        }
    }
    if (v9) {
        if (v2) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    } else {
        if (v2) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
        if ((v6->f0x10_32 & 4) != 0) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_140b68850(a1, a2) == 0) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
