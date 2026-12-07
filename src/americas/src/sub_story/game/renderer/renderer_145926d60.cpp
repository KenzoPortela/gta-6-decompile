#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145926d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f9a0.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/audio/audio_141286430.h"
#include "americas/src/sub_story/game/peds/peds_141c3a780.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504d0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146716c30::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_145926d70(a2); return;
    }
    return;
}

void class_146716c30::sub_145926d70(struct class_1463cd830 *a2)
{
    struct s_145926d70_32 *v1;
    struct s_145926d70_33 *v2;
    uint32_t v3, v9, v30;
    uint64_t v4, v11, v15, v26;
    struct class_14669ee68 *v5, *v6, *v8;
    bool v7;
    struct s_145926d70_35 *v10;
    uint128_t v12, v13;
    float v14, v25;
    void *v16, *v29;
    uint8_t v17, v18, v19, v20, v21, v22, v23;
    struct s_140a9fab0_0 *v24;
    struct s_145100c00_0 *v27;
    struct s_145926d70_34 *v28;
    uint32_t local_8c;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[20];
    uint8_t local_5c[20];

    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_8c);
    sub_1402499a0(a2, &local_78, local_8c, 1, 0);
    v1 = (struct s_145926d70_32 *)local_78;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   == 0) {
        return;
    }
    v2 = (struct s_145926d70_33 *)sub_144dd0bd0(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144d9fa40(v3);
    if (v4 == 0) {
        return;
    }
    v5 = (struct class_14669ee68 *)this->f0x98_64;
    v6 = ((struct class_14669ee68 *)(((char *)((void *)v5)) + 56));
    v7 = v5 == NULL;
    v8 = v7 ? v5 : v6;
    if (v7) {
        return;
    }
    v9 = v5->f0x78_32;
    if ((uint8_t)sub_141c3a780(v9) != 0) {
        if ((uint8_t)sub_1427504a0(v3) != 0) {
            v10 = (struct s_145926d70_35 *)sub_1427504d0(v3);
            v11 = v10->f0x120_32;
            *(uint64_u *)local_5c = 0;
            *(uint64_u *)&local_5c[8] = 0x8000000000000000;
            *(uint32_u *)&local_5c[16] = 0x3f800000;
            sub_144e4df30(((struct s_14003bdc0_0 *)(((char *)((void *)v10)) + v11 * 48 + 296)), v9, ((struct s_1400525e0_35 *)(v6)), ((struct s_140003340_34 *)(local_5c)));
        }
    } else {
        v12 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
        v14 = this->f0x40_f32;
        v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
        v16 = (void *)(v4 + v15);
        v17 = *(uint8_t *)(((char *)(v16)) + 24);
        if (v17 == 30) {
            v18 = *(uint8_t *)(((char *)(v16)) + 25);
            if (v18 != 30) {
                v19 = v18;
            } else {
                v20 = *(uint8_t *)(((char *)(v16)) + 26);
                if (v20 != 30) {
                    v19 = v20;
                } else {
                    v21 = *(uint8_t *)(((char *)(v16)) + 27);
                    if (v21 != 30) {
                        v19 = v21;
                    } else {
                        v22 = *(uint8_t *)(((char *)(v16)) + 28);
                        if (v22 != 30) {
                            v19 = v22;
                        } else {
                            v23 = *(uint8_t *)(((char *)(v16)) + 29);
                            if (v23 == 30) goto L_b9;
                            v19 = v23;
                        }
                    }
                }
            }
        } else {
            v19 = v17;
        }
        v24 = ((struct s_1403c1960_37 *)(*(ptr_u *)(v4 + ((uint64_t)v19 << 3) + 160)));
        if (v24 != NULL) {
            v25 = as_f32((uint32_t)v12) - as_f32((uint32_t)v13);
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = (uint128_t)(uint32_t)-(int32_t)(0.0f < v25) & (uint128_t)as_u32(v14 / v25);
            *(uint32_u *)&local_70[12] = as_u32(v25) | 0x80000000;
            *(uint32_u *)&local_70[16] = 0x3f800000;
            sub_140a9fab0(v24, ((struct s_1400df830_33 *)(v6)), 0, ((struct s_140003340_34 *)(local_70)));
        }
    L_b9:
        v26 = (uint64_t)local_80;
        v27 = (struct s_145100c00_0 *)this->f0x48_64;
        for (;;) {
            sub_145100c00(v27, ((void *)(v26)));
            v28 = ((struct s_141286430_32 *)(*(ptr_u *)v26));
            if (v28 == NULL) break;
            v29 = (void *)v28->f0x8_64;
            if (v29 == NULL) goto continue_b15;
            if ((uint8_t)sub_140e16550(v29) != 0) {
                v30 = v5->f0x78_32;
                sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v8->f0x30_64 + 16))));
                sub_145926ff0(((struct class_1463ca1c0 *)(v28->f0x160_64)), v30, v8);
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v8->f0x30_64)));
                break;
            }
        continue_b15:
            v26 = (uint64_t)local_88;
            v27 = (struct s_145100c00_0 *)v28->f0x48_64;
        }
    }
    return;
}

void sub_145926ff0(struct s_145927000_0 *a1, int32_t a2, struct class_14669ee68 *a3)
{
    if (a1 != NULL) {
        sub_145927000(a1, (uint32_t)a2, a3); return;
    }
    return;
}

void sub_145927000(struct s_145927000_0 *a1, int32_t a2, struct class_14669ee68 *a3)
{
    struct s_145927000_32 *v1;
    struct class_14633ab50 *v2;
    uint8_t v3;

    v1 = (struct s_145927000_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14633ab50 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v2 == NULL || v2->f0x50_64 == 0) {
        return;
    }
    v3 = v1->f0x30_8;
    if (v3 != 2) {
        if (v3 != 3) {
            return;
        }
        if (a2 > -415309771) {
            if (a2 < 548207024) {
                if (a2 == -415309770) {
                    sub_144a3faf0(a1, ((struct s_1400525e0_35 *)(a3))); return;
                }
                if (a2 != 163575025) {
                    return;
                }
                sub_144a3f820(a1, ((struct s_1400525e0_35 *)(a3))); return;
            }
            if (a2 == 548207024) {
                sub_144a3f530(v1); return;
            }
            if (a2 == 1276634197) {
                sub_1403c4930(a1, ((struct s_1400525e0_35 *)(a3))); return;
            }
            if (a2 != 1549502847) {
                return;
            }
        } else {
            if (a2 < -1480648782) {
                if (a2 == -1852391313) {
                    sub_144a3f710(((struct class_1466cb1e0 *)(a1)), ((struct s_1400525e0_35 *)(a3))); return;
                }
                if (a2 != -1583872480) {
                    return;
                }
                sub_144a3f560(a1); return;
            }
            if (a2 == -1480648782) {
                sub_144a3f5e0(((struct class_1466cb1e0 *)(a1)), ((struct s_1400525e0_35 *)(a3))); return;
            }
            if (a2 != -1014244686) {
                if (a2 != -481686352) {
                    return;
                }
                if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
                    return;
                }
                sub_144a3fd70(((struct s_1400525e0_35 *)(a3))); return;
            }
        }
        sub_144a3f490(((struct class_1466cb1e0 *)(a1))); return;
    }
    if (a2 != -415309770) {
        return;
    }
    sub_144a3faf0(a1, ((struct s_1400525e0_35 *)(a3))); return;
}
