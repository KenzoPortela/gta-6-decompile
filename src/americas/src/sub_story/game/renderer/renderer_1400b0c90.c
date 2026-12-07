#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141a0d7f0.h"
#include "americas/src/sub_story/game/camera/camera_142533dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144341100.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int32_t sub_1400b0c90(struct class_1461fb5e0 *a1, struct s_1400b0c90_1 *a2)
{
    uint32_t v1, v3, v5, v7, v13, v14, v19, v22;
    void *v2, *v21;
    struct s_1400b0c90_34 *v4;
    struct s_1400b0c90_35 *v6;
    uint64_t v8, v10, v11, v15, v17;
    bool v9;
    uint8_t v12, v16;
    struct s_1400b0c90_32 *v18;
    struct s_140a3f350_0 *v20;

    v1 = a2->f0x9c_32;
    if (sub_144dd7510(v1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = *(ptr_u *)(a1->f0x20_64 + 40);
        if (v2 == NULL) {
            v3 = v1;
        } else if ((uint8_t)sub_1450e1330(v2, 189) != 0) {
            v3 = v1;
        } else {
            v4 = (struct s_1400b0c90_34 *)((void * (*)(FD_ANYARGS))sub_145226dc0)(v1, 189);
            if (v4 == NULL) {
                v3 = v1;
            } else {
                v5 = v4->f0x664_32;
                if (v5 == 0x1ffff) {
                    v3 = v1;
                } else {
                    v6 = *(ptr_u *)&g_14abb6918;
                    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                    if ((~v7 & v6->f0x30_32) != 0) {
                        v3 = v1;
                    } else if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000) || v6->f0x0_64 == 0) {
                        v3 = v1;
                    } else {
                        if ((uint8_t)sub_142533dd0(a1, v1) == 0) {
                            return 1;
                        }
                        v3 = a2->f0x9c_32;
                    }
                }
            }
        }
        v8 = sub_144ef6280(v3);
        v9 = v8 == 0;
        if (!v9) {
            if ((*(uint8_t *)(v8 + 97) & 1) != 0 || (*(uint8_t *)(v8 + 237) & 1) != 0) {
                return 1;
            }
            if ((*(uint8_t *)(v8 + 133) & 0x40) != 0 || (*(uint8_t *)(v8 + 273) & 0x40) != 0) {
                if ((uint8_t)sub_142533dd0(a1, v3) == 0) {
                    return 1;
                }
                v3 = a2->f0x9c_32;
            }
        }
        v10 = sub_145451d40(v3, 141);
        v11 = sub_144db8060();
        if ((uint8_t)v11 == 0) {
            v12 = 0;
        } else {
            v13 = ~a2->f0xa4_32;
            if ((v13 & 0x7ffe) == 0) {
                v12 = 1;
            } else {
                v14 = a2->f0xa0_32;
                v15 = sub_144d9d7a0((uint16_t)v14, v14 >> 16);
                v12 = (uint8_t)v15 ^ 1;
            }
        }
        if (v9) {
            v16 = 0;
        } else {
            if ((*(uint8_t *)(v8 + 92) & 2) != 0) {
                v17 = sub_141a0d7f0(a1->f0x20_64);
                if ((uint8_t)v17 == 0) {
                    return 1;
                }
                return 0;
            }
            v16 = (*(uint8_t *)(v8 + 232) & 2) >> 1;
        }
        if (((uint8_t)v10 | v12) != 0) {
            v17 = sub_141a0d7f0(a1->f0x20_64);
        } else {
            if (v16 == 0) {
                return 1;
            }
            v17 = sub_141a0d7f0(a1->f0x20_64);
        }
    } else {
        v18 = (struct s_1400b0c90_32 *)sub_144da10f0(v1);
        if (v18 == NULL) {
            v19 = v1;
        } else {
            v20 = (struct s_140a3f350_0 *)sub_144f3ea40(v18->f0x650_64, 18);
            if (v20 == NULL) {
                v19 = v1;
            } else {
                if ((uint8_t)sub_140a3f350(v20) != 0) {
                    return 1;
                }
                v19 = a2->f0x9c_32;
            }
        }
        if ((uint8_t)sub_1451540e0(v19, 1) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144341100(v19) != 0) {
            return 1;
        }
        if ((uint8_t)sub_141a0d7f0(a1->f0x20_64) == 0) {
            return 1;
        }
        v21 = *(ptr_u *)(a1->f0x20_64 + 40);
        if (v21 != NULL) {
            if ((uint8_t)sub_1450e1330(v21, 189) != 0) {
                return 0;
            }
        }
        v17 = sub_142533dd0(a1, a2->f0x9c_32);
    }
    if ((uint8_t)v17 == 0) {
        v22 = 1;
    } else {
        v22 = 0;
    }
    return v22;
}
