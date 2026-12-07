#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/task/ai_141f6b940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2b70.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

int32_t sub_1415b2fd0(void *a1, struct class_1461ac4d0 *a2, uint32_t a3, uint64_t a4)
{
    return sub_1415b2ff0(a2, a3, a1, a4);
}

int32_t sub_1415b2ff0(struct class_1461ac4d0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1415b2ff0_32 *v1;
    struct s_1415b2ff0_33 *v2;
    struct s_1415b2ff0_35 *v3;
    struct s_140de9360_0 *v4;
    struct s_1415b2ff0_34 *v5;
    struct s_1414beac0_0 *v6;
    struct s_1415b2ff0_39 *v7;
    uint32_t v8, v22, v28;
    void *v9, *v13, *v15;
    struct class_14663fbb0 *v10, *v11, *v14;
    struct s_1415b2ff0_40 *v12, *v17, *v29;
    struct class_146632a80 *v16;
    uint64_t v18, v20, v21, v24, v25, v26, v30, v33;
    struct s_1415b2ff0_42 *v19;
    struct s_1415b2ff0_41 *v23, *v32;
    struct class_14663bde0 *v27;
    bool v31;

    v1 = (struct s_1415b2ff0_32 *)sub_140ea89c0(a3);
    v2 = (struct s_1415b2ff0_33 *)sub_140ea8970(a3);
    if (v1 == NULL) {
        v3 = (struct s_1415b2ff0_35 *)sub_140eaacc0(((struct s_140595c10_1 *)(v2->f0x30_64)));
        if (v3 == NULL || (v3->f0x6b_8 & 2) == 0) {
            return 0;
        }
        v4 = (struct s_140de9360_0 *)sub_145159650(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1415b2ff0_34 *)sub_140ebab30(((void *)(*(uint64_u *)(v3->f0x20_64 + 16))));
        v6 = ((struct s_1414beac0_0 *)(*(ptr_u *)(v2->f0x20_64 + 8)));
    } else {
        v4 = (struct s_140de9360_0 *)v1->f0x10_64;
        v5 = (struct s_1415b2ff0_34 *)sub_140eb1f50(v4);
        if (v4 == NULL) {
            return 0;
        }
        v6 = NULL;
        v3 = NULL;
    }
    if (*(uint16_u *)(((char *)(sub_145159620(v4))) + 8) != 2) {
        v7 = (struct s_1415b2ff0_39 *)sub_145159620(v4);
        if (v5 == NULL || v7->f0x8_16 != 2) {
            return 0;
        }
    } else if (v5 == NULL) {
        return 0;
    }
    v8 = a2 - 2;
    if (v8 > 3) {
        return 0;
    }
    switch ((uint64_t)v8) {
    case 0: case 1:
        v9 = (void *)v5->f0x28_64;
        v10 = (struct class_14663fbb0 *)VCALL(v9, 10)(v9, 160, 0);
        if (v10 == NULL) {
            v11 = NULL;
            v12 = (struct s_1415b2ff0_40 *)sub_140284bd0(((struct s_140180f00_0 *)(v5)), v11);
            goto L_b20;
        }
        v10->f0x8_32 = 0x10002;
        *(v256_u *)&v10->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v10)) + 32) = v256(0, 0, 0, 0);
        v10->f0x10_32 = 0x3f800000;
        v10->f0x24_32 = 0x3f800000;
        v10->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v10)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v10)) + 80);
        *(v256_u *)(((char *)((void *)v10)) + 112) = v256(0, 0, 0, 0);
        v10->vt = ((struct class_14663fbb0_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)&v10->f0x90_64 = 0;
        break;
    case 2:
        v13 = (void *)v5->f0x28_64;
        v10 = (struct class_14663fbb0 *)VCALL(v13, 10)(v13, 160, 0);
        if (v10 == NULL) {
            v14 = NULL;
            v12 = (struct s_1415b2ff0_40 *)sub_140284bd0(((struct s_140180f00_0 *)(v5)), v14);
            goto L_b20;
        }
        v10->f0x8_32 = 0x10004;
        *(v256_u *)&v10->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v10)) + 32) = v256(0, 0, 0, 0);
        v10->f0x10_32 = 0x3f800000;
        v10->f0x24_32 = 0x3f800000;
        v10->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v10)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v10)) + 80);
        *(v256_u *)(((char *)((void *)v10)) + 112) = v256(0, 0, 0, 0);
        v10->vt = ((struct class_14663fbb0_vtbl *)((void *)&g_146634630));
        v10->f0x90_64 = 0;
        break;
    case 3:
        v15 = (void *)v5->f0x28_64;
        v16 = (struct class_146632a80 *)VCALL(v15, 10)(v15, 176, 0);
        if (v16 != NULL) {
            ((struct class_146632a80 *)(v16))->ctor();
        }
        v17 = (struct s_1415b2ff0_40 *)sub_140284bd0(((struct s_140180f00_0 *)(v5)), ((struct class_14663fbb0 *)(v16)));
        if ((uint8_t)sub_1414beac0(v6, ((struct s_14025e3c0_34 *)(v17))) == 0) {
            if (v17 == NULL) {
                return 0;
            }
            v18 = v17->f0x18_64 - 1;
            v12 = NULL;
        } else {
            if (v17 == NULL) {
                return 0;
            }
            v18 = v17->f0x18_64;
            v12 = v17;
        }
        v17->f0x18_64 = v18;
        if (v18 != 0) goto L_b20;
        sub_1402bd1e0(((struct s_14025e3c0_34 *)(v17)));
        goto L_b20;
    default:
        __unreachable();
    }
    v12 = (struct s_1415b2ff0_40 *)sub_140284bd0(((struct s_140180f00_0 *)(v5)), v10);
L_b20:
    if (v12 == NULL) {
        return 0;
    }
    if (v3 == NULL) {
        v19 = (struct s_1415b2ff0_42 *)sub_145159620(v4);
        v20 = v19->f0x90_64;
        if (v20 != 0) {
            if (((uint8_t)v20 & 1) != 0) {
                v21 = *(uint64_u *)((v20 & 0xfffffffffffffffe) + 8);
            } else {
                v21 = 2 - (uint64_t)(v19->f0x98_64 == 0);
            }
        } else {
            v21 = 0;
        }
        if ((uint8_t)sub_140de9360(v4, v21, ((struct s_14025e3c0_34 *)(v12))) == 0) {
            v22 = 0;
            goto L_b43;
        }
        v23 = NULL;
        v24 = 0;
    } else {
        v25 = v3->f0xe0_64;
        v26 = sub_1445c2b70(((void *)(v3->f0xd8_64)), v25);
        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v28 = ((int32_t)v26 > 16383 ? (uint32_t)v26 : 0x3fff) + 1;
        v23 = (struct s_1415b2ff0_41 *)v27->vt->vf10__purecall(v27, 112, 0);
        ((struct class_1461ac550 *)((struct class_1461ac550 *)v23))->ctor(v3->f0x20_64, v3, v12, v28);
        sub_140de8b80(((struct s_1402bcf00_0 *)(((char *)((void *)v3)) + 216)), v3, v25, v23);
        v24 = v28;
    }
    v12->f0x18_64 = v12->f0x18_64 + 1;
    v29 = (struct s_1415b2ff0_40 *)a1->f0x10_64;
    if (v29 != NULL) {
        v30 = v29->f0x18_64;
        v29->f0x18_64 = v30 - 1;
        if (v30 == 1) {
            sub_1402bd1e0(((struct s_14025e3c0_34 *)(v29)));
        }
    }
    a1->f0x10_64 = (uint64_t)v12;
    v31 = v23 == NULL;
    if (!v31) {
        v23->f0x8_32 = v23->f0x8_32 + 1;
    }
    v32 = (struct s_1415b2ff0_41 *)a1->f0x18_64;
    if (v32 != NULL) {
        sub_145189ef0(v32);
    }
    a1->f0x18_64 = (uint64_t)v23;
    if (((uint8_t)a4 & 1) == 0) {
        ((struct class_1461ac4d0 *)(a1))->vf7((uint8_t)((a4 & 2) >> 1));
    }
    v22 = (v24 & 0xffffffffffffff00) | 1;
    if (!v31) {
        sub_145189ef0(v23);
    }
L_b43:
    v33 = v12->f0x18_64;
    v12->f0x18_64 = v33 - 1;
    if (v33 != 1) {
        return v22;
    }
    sub_1402bd1e0(((struct s_14025e3c0_34 *)(v12)));
    return v22;
}
