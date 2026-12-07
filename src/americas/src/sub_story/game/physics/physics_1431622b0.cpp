#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431622b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/camera/camera_142bdbe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_1431622b0(struct s_1431622b0_0 *a1, uint32_t a2, struct s_1431622b0_2 *a3)
{
    struct s_1431622b0_32 *v1;
    struct s_1431622b0_33 *v2;
    struct s_1431622b0_34 *v3;
    uint64_t v4, v6, v7, v8, v20, v22, v28, v40, v44;
    void *v5, *v9, *v29, *v37, *v41;
    uint8_t v10, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34,
        v35, v36;
    struct s_142bdbe50_0 *v18;
    struct s_14013f4b0_0 *v19;
    struct s_14013f4b0_0 *v21;
    struct class_1463cdf00 *v38;
    uint32_t v39, v42, v43;
    uint64_t local_40;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v1 = (struct s_1431622b0_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_40, a2, 1, 1);
    v2 = (struct s_1431622b0_33 *)local_40;
    if (v2 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v3 = (struct s_1431622b0_34 *)sub_144dd0bd0(v2->f0x110_32);
    if ((((void *)v3 == a3) | (v3 == NULL)) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    sub_1412160d0(a3, 1, 1);
    v4 = sub_144d9fa40(a3->f0x9c_32);
    v5 = (void *)sub_144d9fa40(v3->f0x9c_32);
    if (v4 == (uint64_t)v5 || v4 == 0 || v5 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v6 = (uint32_t)*(uint8_t *)&g_1492e3528 << 1;
    v7 = v6 * 3;
    v8 = v7 + 1;
    v9 = (void *)(v4 + v7);
    v10 = *(uint8_t *)(((char *)(v9)) + 24);
    v11 = v10;
    if (v10 != 30) {
        v12 = v11;
    } else {
        v13 = *(uint8_t *)(v4 + v8 + 24);
        if (v13 != 30) {
            v12 = v13;
        } else {
            v14 = *(uint8_t *)(((char *)(v9)) + 26);
            if (v14 != 30) {
                v12 = v14;
            } else {
                v15 = *(uint8_t *)(((char *)(v9)) + 27);
                if (v15 != 30) {
                    v12 = v15;
                } else {
                    v16 = *(uint8_t *)(((char *)(v9)) + 28);
                    if (v16 != 30) {
                        v12 = v16;
                    } else {
                        v17 = *(uint8_t *)(((char *)(v9)) + 29);
                        if (v17 == 30) {
                            v18 = ((struct s_142bdbe50_0 *)(((char *)((void *)v2)) + 744));
                            goto L_b22;
                        }
                        v12 = v17;
                    }
                }
            }
        }
    }
    v19 = ((struct s_14013f4b0_0 *)(*(ptr_u *)(v4 + ((uint64_t)v12 << 3) + 160)));
    if (v19 != NULL) {
        sub_14013f4b0(v19, ((struct s_142bdbe50_0 *)(((char *)((void *)v2)) + 728)), v5, 0);
        v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
        v11 = *(uint8_t *)(v4 + v20 + 24);
        v8 = v20 + 1;
    }
    v18 = ((struct s_142bdbe50_0 *)(((char *)((void *)v2)) + 744));
    if (v11 == 30) {
    L_b22:
        v21 = (struct s_14013f4b0_0 *)(uint64_t)(uint32_t)v8;
        v22 = v4 + (uint64_t)v21;
        v23 = *(uint8_t *)(v22 + 24);
        if (v23 != 30) {
            v11 = v23;
        } else {
            v24 = *(uint8_t *)(v22 + 25);
            if (v24 != 30) {
                v11 = v24;
            } else {
                v25 = *(uint8_t *)(v22 + 26);
                if (v25 != 30) {
                    v11 = v25;
                } else {
                    v26 = *(uint8_t *)(v22 + 27);
                    if (v26 != 30) {
                        v11 = v26;
                    } else {
                        v27 = *(uint8_t *)(v22 + 28);
                        if (v27 == 30) goto L_b29;
                        v11 = v27;
                    }
                }
            }
        }
    }
    v21 = ((struct s_14013f4b0_0 *)(*(ptr_u *)(v4 + ((uint64_t)v11 << 3) + 160)));
    if (v21 != NULL) {
        sub_14013f4b0(v21, v18, v5, 3);
        v21 = (struct s_14013f4b0_0 *)__clobbered_rcx;
    }
L_b29:
    v28 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
    v29 = (void *)(v4 + v28);
    v30 = *(uint8_t *)(((char *)(v29)) + 24);
    if (v30 != 30) {
        v31 = v30;
    } else {
        v32 = *(uint8_t *)(((char *)(v29)) + 25);
        if (v32 != 30) {
            v31 = v32;
        } else {
            v33 = *(uint8_t *)(((char *)(v29)) + 26);
            if (v33 != 30) {
                v31 = v33;
            } else {
                v34 = *(uint8_t *)(((char *)(v29)) + 27);
                if (v34 != 30) {
                    v31 = v34;
                } else {
                    v35 = *(uint8_t *)(((char *)(v29)) + 28);
                    if (v35 != 30) {
                        v31 = v35;
                    } else {
                        v36 = *(uint8_t *)(((char *)(v29)) + 29);
                        if (v36 == 30) {
                            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                        }
                        v31 = v36;
                    }
                }
            }
        }
    }
    v37 = *(ptr_u *)(v4 + ((uint64_t)v31 << 3) + 160);
    if (v37 == NULL) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v38 = (struct class_1463cdf00 *)sub_144f97130(40);
    if (v38 != NULL) {
        ((struct class_146187b70 *)((struct class_146187b70 *)v38))->ctor_14();
        v38->vt = ((struct class_1463cdf00_vtbl *)((void *)&g_1463cdf00));
        v38->f0x20_64 = (uint64_t)a3;
        sub_1450caf90(a3, ((char *)((void *)v38)) + 32);
    }
    v39 = v2->f0x2fc_32;
    if (v39 != v2->f0x2f8_32) {
        v40 = v39;
        v41 = (void *)v2->f0x300_64;
    } else {
        v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
        v41 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
        v43 = v2->f0x2fc_32;
        if (v43 != 0) {
            memcpy(v41, ((void *)(v2->f0x300_64)), (uint64_t)v43 << 3);
        }
        v44 = v2->f0x300_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v2->f0x300_64 = (uint64_t)v41;
        v2->f0x2f8_32 = v42;
        v40 = v2->f0x2fc_32;
    }
    v2->f0x2fc_32 = v40 + 1;
    *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 3)) = v38;
    sub_1403dbdf0(v37, ((struct class_1463b6720 *)(v38)), 0);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

struct class_1463cdf00 *class_1463cdf00::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1463cdf00_vtbl *)((void *)&g_1463cdf00));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_7();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
