#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_1415a3880.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_1418a16c0.h"
#include "americas/src/sub_story/game/text/text_1418a17c0.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1421001d0.h"
#include "americas/src/sub_story/game/scene/scene_143173e90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145888770.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ebf0.h"

void *sub_141d16b00(struct s_141d16b00_0 *a1, struct s_141a30310_1 *a2, uint32_t a3, uint64_t a4)
{
    struct class_146638538 *v1;
    uint32_t v2, v8, v13, v24, v28, v33, v44;
    uint64_t v3, v5, v6, v7, v10, v16, v19;
    struct s_141d16b00_32 *v4;
    void *v9, *v21, *v22, *v23, *v26, *v27, *v39, *v42, *v43;
    struct s_141d16b00_35 *v11;
    struct s_141d16b00_33 *v12;
    uint8_t v14, v35;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    struct s_1407d50f0_0 *v18;
    struct class_146638ce0 *v20, *v32, *v38;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v29;
    struct s_141d16b00_34 *v30;
    struct class_14663bde0 *v31;
    struct s_141d16b00_36 *v34, *v36;
    struct s_14503e5c0_0 *v37;
    struct s_14503e5c0_0 *v40;
    int32_t v41;
    struct class_14663bde0 *v45;
    uint64_t local_a8;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint64_t local_48;

    sub_140ebb920(&local_88);
    sub_141a30020(((void *)(*(uint64_u *)(a1->f0x10_64 + 24))), ((struct s_140343780_0 *)(&local_88)), a2);
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    local_80 = 0;
    v1 = (struct class_146638538 *)a1->f0x10_64;
    v2 = v1->f0x48_64 == 0 ? a3 : a3 | 0x11;
    v3 = ((uint64_t)(sub_14459e2a0(v1, (uint8_t)v2)));
    v4 = (struct s_141d16b00_32 *)v1->f0x10_64;
    if (v4 == NULL) {
        v5 = local_88;
        local_a8 = v3;
        v6 = (uint64_t)local_58;
        v7 = 0;
        v4 = NULL;
    } else {
        v7 = VCALL(v4, 2)(v4, (local_88 & 0xfffffffffffffffc) + 12);
        v5 = local_88;
        local_a8 = v3;
        v6 = (uint64_t)local_58;
    }
    sub_1421001d0(((struct s_141662600_0 *)(v6)), ((void *)((v5 & 0xfffffffffffffffc) + 12)), v7, v4, local_a8);
    v8 = (uint32_t)sub_141661c00(((struct s_141661c00_0 *)(a1->f0x58_64)), ((struct s_141661c00_1 *)(local_78)), ((struct s_140045f20_0 *)(local_58)));
    if (v8 == 3) {
        if ((uint8_t)sub_14586e270(local_88) == 0) {
            v9 = (void *)sub_1445c83a0(((void *)(*(uint64_u *)(a1->f0x10_64 + 16))), (local_88 & 0xfffffffffffffffc) + 12);
            if (v9 != NULL) {
                local_90 = (uint64_t)v9;
                v10 = sub_145a4ebf0(v9);
                if ((uint32_t)v10 > 27) {
                    sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_78[8])), ((void *)(&g_14678d1bb)));
                    v11 = NULL;
                    v12 = NULL;
                } else {
                    if (((uint32_t)0x9effc00 >> ((uint32_t)v10 & 0x1f)) & 1) {
                        if (!((v2 >> 16) & 1)) {
                            sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_78[8])), ((void *)(&g_14678d1bb)));
                            v11 = NULL;
                            v12 = NULL;
                            goto L_b49;
                        }
                        v13 = 2;
                        v14 = 0;
                    } else {
                        v14 = 1;
                        if ((uint32_t)v10 == 2) {
                            if ((v2 >> 19) & 1) {
                                sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_78[8])), ((void *)(&g_14678d1bb)));
                                v11 = NULL;
                                v12 = NULL;
                                goto L_b49;
                            }
                            v13 = 1;
                        } else {
                            if ((uint32_t)v10 != 3) {
                                sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_78[8])), ((void *)(&g_14678d1bb)));
                                v11 = NULL;
                                v12 = NULL;
                                goto L_b49;
                            }
                            v13 = 1;
                        }
                    }
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint64_u *)&local_78[24] = v10;
                    v16 = local_88;
                    v12 = (struct s_141d16b00_33 *)v15->vt->vf10__purecall(v15, 72, 0);
                    if (v12 != NULL) {
                        *(uint64_u *)&local_78[16] = a4;
                        ((struct class_1466365e0 *)((struct class_1466365e0 *)v12))->ctor(((struct s_140045f20_0 *)(local_58)), v13, ((void *)((v16 & 0xfffffffffffffffc) + 12)), 0, (uint8_t)((v2 >> 28) & 1));
                        sub_1418a16c0(a1, *(uint64_u *)(v12->f0x40_64 + 72));
                        if (v14 != 0) {
                            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v11 = (struct s_141d16b00_35 *)v17->vt->vf10__purecall(v17, 1056, 0);
                            ((struct class_146636420 *)((struct class_146636420 *)v11))->ctor(v12, a1, v2);
                            if ((uint8_t)sub_145888770(((struct s_145888770_0 *)(v11)), ((struct class_146568df0 *)(local_90))) == 0) {
                                sub_14503e5c0(v11);
                                sub_140d07710(((struct class_146568df0 *)(v12)));
                                goto L_b46;
                            }
                            if (((uint8_t)v2 & 0x10) != 0) {
                                v18 = NULL;
                                goto L_b75;
                            }
                            v19 = (uint64_t)&local_80;
                        } else {
                            v19 = 0;
                            v11 = NULL;
                        }
                        v18 = (struct s_1407d50f0_0 *)sub_1418a1b20(a1, v12, v2, ((void *)(v19)), *(uint64_u *)&local_78[16]);
                    L_b75:
                        sub_1415a3880(((struct s_1415a3880_0 *)(*(uint64_u *)&local_78[8])), ((struct class_146568df0 *)(v12)));
                        if (((uint8_t)v2 & 0x10) != 0 && v18 == NULL) {
                            a4 = *(uint64_u *)&local_78[16];
                            goto L_b6;
                        }
                        if (v18 != NULL) {
                            v20 = (struct class_146638ce0 *)local_90;
                            goto L_b8;
                        }
                        v20 = (struct class_146638ce0 *)local_90;
                        v21 = NULL;
                        goto L_b51;
                    }
                L_b46:
                    sub_141723500(&local_48, ((void *)("Failed to load SWF file \"")), ((void *)((local_88 & 0xfffffffffffffffc) + 12)), ((void *)("\"\n")));
                    sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_78[8])), ((void *)((local_48 & 0xfffffffffffffffc) + 12)));
                    v22 = (void *)(local_48 & 0xfffffffffffffffc);
                    v23 = ((char *)(v22)) + 8;
                    v24 = atomic_add32((uint64_t)v23, 0xffffffff);
                    if (v24 != 1) {
                        v11 = NULL;
                        v12 = NULL;
                    } else {
                        v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v25->vt->vf12__purecall(v25, v22);
                        v11 = NULL;
                        v12 = NULL;
                    }
                }
            L_b49:
                v20 = (struct class_146638ce0 *)local_90;
                v21 = NULL;
                goto L_b51;
            }
        }
        sub_141723500(&local_48, ((void *)("Loader failed to open \"")), ((void *)((local_88 & 0xfffffffffffffffc) + 12)), ((void *)("\"\n")));
        sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_78[8])), ((void *)((local_48 & 0xfffffffffffffffc) + 12)));
        v26 = (void *)(local_48 & 0xfffffffffffffffc);
        v27 = ((char *)(v26)) + 8;
        v28 = atomic_add32((uint64_t)v27, 0xffffffff);
        if (v28 != 1) {
            v20 = NULL;
            v11 = NULL;
            v12 = NULL;
            v21 = NULL;
            goto L_b51;
        }
        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v29->vt->vf12__purecall(v29, v26);
        v20 = NULL;
        v11 = NULL;
        v12 = NULL;
        v21 = NULL;
        goto L_b51;
    }
    v12 = (struct s_141d16b00_33 *)sub_1420ff340(((struct s_14025ea20_1 *)(local_78)));
    if (v12 == NULL) {
        v20 = NULL;
        v11 = NULL;
        v12 = NULL;
        v21 = NULL;
        goto L_b51;
    }
    v13 = v12->f0x38_32;
    v30 = (struct s_141d16b00_34 *)v12->f0x40_64;
    *(uint64_u *)&local_78[24] = 0;
    sub_1418a16c0(a1, v30->f0x48_64);
    local_90 = 0;
    v11 = NULL;
L_b6:
    *(uint64_u *)&local_78[16] = a4;
    v18 = (struct s_1407d50f0_0 *)sub_1418a1b20(a1, v12, v2, ((void *)(v13 != 1 ? 0 : (uint64_t)&local_80)), a4);
    if (v18 == NULL) {
        v20 = (struct class_146638ce0 *)local_90;
        v21 = NULL;
        goto L_b51;
    }
    v20 = (struct class_146638ce0 *)local_90;
    if (v8 == 3) {
    L_b8:
        if (v13 != 1) {
            v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v32 = (struct class_146638ce0 *)v31->vt->vf10__purecall(v31, 72, 0);
            ((struct class_146636500 *)((struct class_146636500 *)v32))->ctor(a1, 0x20002);
            v32->vt = ((struct class_146638ce0_vtbl *)((void *)&g_146638ce0));
            sub_1407d50f0(((struct class_146568df0 *)(v12)));
            v32->f0x20_64 = (uint64_t)v12;
            sub_1407d50f0(v18);
            v32->f0x28_64 = (uint64_t)v18;
            if (v20 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v20)));
            }
            v33 = *(uint64_u *)&local_78[24];
            v32->f0x30_64 = (uint64_t)v20;
            v32->f0x38_32 = v33;
            v32->f0x40_64 = 0;
            if (((uint8_t)v2 & 0x11) == 0) {
                if ((uint8_t)sub_143176010(((void *)(a1->f0x28_64))) != 0) {
                    sub_14503e5c0(((struct class_146568df0 *)(v32)));
                    goto L_b32;
                }
            }
            v32->vt->vf1__purecall(v32);
            if (v32->f0x40_64 == 0) {
                sub_140d07710(v18);
                sub_14503e5c0(((struct class_146568df0 *)(v32)));
                v21 = NULL;
                goto L_b51;
            }
            sub_14503e5c0(((struct class_146568df0 *)(v32)));
        } else {
            v34 = (struct s_141d16b00_36 *)local_80;
            v35 = (v34 != NULL) & (((uint8_t)v2 & 0x10) == 0);
            if (v35 == 1) {
                sub_14503e5b0(v34);
                v36 = (struct s_141d16b00_36 *)v11->f0x30_64;
                if (v36 != NULL) {
                    sub_14503e5c0(v36);
                }
                v11->f0x30_64 = (uint64_t)v34;
                v34 = (struct s_141d16b00_36 *)local_80;
            }
            if (v34 != NULL) {
                v11->f0x370_64 = v34->f0x58_64;
            }
            if (((uint8_t)v2 & 1) != 0) {
                VCALL(v11, 1)(v11);
            } else if ((uint8_t)sub_143176010(((void *)(a1->f0x28_64))) == 0) {
                VCALL(v11, 1)(v11);
            }
            if (v35 != 0) {
                v37 = (struct s_14503e5c0_0 *)local_80;
                if (v37 != NULL) {
                    sub_14503e5c0(v37);
                }
                local_80 = 0;
            }
            if (v11 != NULL) {
                sub_14503e5c0(v11);
            }
            if (v20 != NULL) {
                v38 = NULL;
                v11 = NULL;
                sub_14503e5c0(((struct class_146568df0 *)(v20)));
                v20 = v38;
            } else {
                v11 = NULL;
            }
        }
    }
L_b32:
    v21 = (void *)sub_1418a17c0(v18, ((void *)(local_80)), a1, (uint8_t)v2, *(uint64_u *)&local_78[16]);
L_b51:
    v39 = *(ptr_u *)local_58;
    if (v39 != NULL) {
        VCALL(v39, 2)(v39, *(uint64_u *)&local_58[8]);
    }
    if (v20 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v20)));
    }
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    v40 = (struct s_14503e5c0_0 *)local_80;
    if (v40 != NULL) {
        sub_14503e5c0(v40);
    }
    if (v12 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v12)));
    }
    v41 = *(uint32_u *)local_78;
    if (v41 != 1) {
        if (v41 >= 2) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)&local_78[8])));
        }
    } else {
        sub_140d07710(((struct class_146568df0 *)(*(uint64_u *)&local_78[8])));
    }
    v42 = (void *)(local_88 & 0xfffffffffffffffc);
    v43 = ((char *)(v42)) + 8;
    v44 = atomic_add32((uint64_t)v43, 0xffffffff);
    if (v44 == 1) {
        v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v45->vt->vf12__purecall(v45, v42);
    }
    return v21;
}
