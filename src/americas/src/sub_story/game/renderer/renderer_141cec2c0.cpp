#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/system/system_14047cad0.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffab0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/stats/stats_145899a70.h"
#include "americas/src/sub_story/game/network/network_145d19450.h"

struct s_1409983f0_32 *class_1463b57f0::vf80(struct s_1409983f0_32 *a2)
{
    struct class_1463b57f0 *self = this;
    uint128_t v1;
    struct s_141cec2c0_32 *v2;
    struct s_141cec2c0_33 *v3;
    uint32_t v4, v7, v17, v23;
    struct s_141cec2c0_34 *v5;
    struct s_141cec2c0_35 *v6;
    struct s_14132ff90_0 *v8;
    struct s_141cec2c0_36 *v9;
    struct s_141cec2c0_37 *v10;
    struct s_141cec2c0_38 *v11;
    struct s_14047cb10_0 *v12;
    uint64_t v13, v24;
    struct s_141cec2c0_40 *v14, *v19;
    struct s_141cec2c0_39 *v15;
    struct s_141cec2c0_41 *v16;
    void *v18;
    struct s_141cec2c0_43 *v20;
    struct s_141cec2c0_45 *v21;
    struct s_141cec2c0_46 *v22;
    uint8_t local_7c[4];
    uint8_t local_78[24];
    uint8_t local_5c[21];

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)self))->vf80(((struct s_140003c30_33 *)(local_78)));
    if (*(uint64_u *)local_78 == 0 || *(uint64_u *)&local_78[8] == 0) {
        if ((self->f0x10_8 & 1) != 0) {
            if (self->f0x28e0_64 != 0 && self->f0x28e8_64 != 0) {
                v1 = *(uint128_u *)&self->f0x28e0_64;
                a2->f0x10_64 = *(uint64_u *)&local_78[16];
                *(uint128_t *)local_78 = v1;
                *(uint128_u *)a2 = v1;
                return a2;
            }
            v2 = (struct s_141cec2c0_32 *)self->f0x28_64;
            v3 = (struct s_141cec2c0_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), 0);
            if (v2 != NULL && v3 != NULL) {
                if (v2->f0x30_8 == 3 && v3->f0x30_8 == 4) {
                    v4 = v2->f0x9c_32;
                    v5 = (struct s_141cec2c0_34 *)sub_144da6540(v4);
                    if (v5 != NULL && v5->f0x10a8_64 != 0) {
                        v6 = (struct s_141cec2c0_35 *)sub_1450ab0d0(v4);
                        if (v6 != NULL) {
                            v7 = v3->f0x9c_32;
                            v8 = (struct s_14132ff90_0 *)sub_1450da490(v7);
                            v9 = (struct s_141cec2c0_36 *)sub_144eaa5c0(v7);
                            v10 = (struct s_141cec2c0_37 *)sub_144fa4a90(v7);
                            if (v8 != NULL) {
                                if ((uint8_t)sub_14132ff90(v8) != 0) {
                                    v11 = (struct s_141cec2c0_38 *)sub_1418bcb80(v8);
                                    if (v11 == NULL) goto L_141cec353;
                                    v12 = (struct s_14047cb10_0 *)sub_1417896e0(v11->f0xd0_32);
                                    if (v12 == NULL) goto L_141cec353;
                                    v13 = (uint32_t)sub_14047cad0(v12);
                                    goto L_b19;
                                }
                            }
                            if (v9 != NULL) {
                                v14 = (struct s_141cec2c0_40 *)v9->f0x1f08_64;
                                if (v14 == NULL) goto L_141cec353;
                                v15 = (struct s_141cec2c0_39 *)v14->f0x28_64;
                                if (v15 == NULL) goto L_141cec353;
                                if ((v14->f0x11c9_8 & 0x20) == 0) goto L_b28;
                                v16 = (struct s_141cec2c0_41 *)v15->f0x28_64;
                                if (v16 == NULL || (*(uint8_t *)(v16->f0x10_64 + 868) & 2) == 0) goto L_141cec353;
                                goto L_b28;
                            }
                            if (v10 == NULL) goto L_141cec353;
                            sub_140d154f0(v10, local_5c);
                            v17 = *(uint32_u *)local_5c;
                            if (v17 == 0) goto L_141cec353;
                            v13 = v17;
                        L_b19:
                            v15 = (struct s_141cec2c0_39 *)sub_140081790(v13);
                            if (v15 == NULL) goto L_141cec353;
                        L_b28:
                            sub_145899a70(((struct s_145899a70_0 *)(local_5c)));
                            if (v10 != NULL) {
                                if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v10->f0x18_64))) != 0) {
                                    *(uint8_t *)local_7c = 0;
                                    if ((uint8_t)sub_1411ffab0(v10, v2, local_7c) == 0 && *(uint8_t *)local_7c == 1) {
                                        *(uint8_t *)&local_5c[20] = 1;
                                    }
                                }
                            }
                            v18 = ((char *)((void *)v6)) + 400;
                            *(uint128_t *)local_78 = *(uint128_u *)sub_145d19450(((struct class_146396d00 *)(v18)), v3, v15, ((struct s_145d19450_3 *)(local_5c)));
                            v19 = (struct s_141cec2c0_40 *)v9->f0x1f08_64;
                            if (v19 == NULL) goto L_141cec55d;
                            v20 = (struct s_141cec2c0_43 *)sub_1450ab140(v19, 0xffffffff, 0);
                            if (v20 == NULL || *(uint64_u *)local_78 == 0 || *(uint64_u *)&local_78[8] == 0) goto L_141cec55d;
                            v21 = ((struct s_1400b1780_35 *)(*(ptr_u *)(v6->f0x198_64 + 16)));
                            v22 = (struct s_141cec2c0_46 *)sub_140dfa9b0(v21->f0x60_32, ((void *)(v21->f0x68_64)), ((struct s_1401eb240_34 *)(local_78)));
                            if (v22 == NULL) goto L_141cec55d;
                            sub_142ec68e0(v22->f0x54_32, ((struct s_1405341b0_35 *)(v22->f0x78_64)), local_7c);
                            v23 = *(uint32_u *)local_7c;
                            if (v23 != v20->f0x20_32) goto L_141cec55d;
                            v24 = sub_140d15860(((struct class_146396d00 *)(v18)), v23);
                            if ((int32_t)v24 > (int32_t)sub_140bff3c0(((struct s_140064f50_34 *)(v22)))) goto L_141cec55d;
                            *(uint8_t *)&local_78[16] = 1;
                            goto L_141cec55d;
                        }
                    }
                }
            }
        }
    L_141cec353:
        sub_1450e1440(((struct s_1408f7fa0_0 *)(a2)), 0);
        a2->f0x10_8 = 0;
        return a2;
    }
L_141cec55d:
    v1 = *(uint128_t *)local_78;
    a2->f0x10_64 = *(uint64_u *)&local_78[16];
    *(uint128_u *)a2 = v1;
    return a2;
}

struct s_140003c30_33 *class_1463b4f30::vf80(struct s_140003c30_33 *a2)
{
    struct class_1463b4f30 *self = this;
    struct s_141cec5a0_32 *v1, *v9;
    uint32_t v2, v15;
    struct s_141cec5a0_33 *v3;
    uint64_t v4, v5, v7, v10, v18, v20, v21;
    struct s_14182d400_1 *v6;
    uint8_t v8;
    struct s_141cec5a0_34 *v11, *v12;
    void *v13, *v16;
    struct s_141cec5a0_35 *v14;
    struct s_141cec5a0_36 *v17;
    uint128_t v19;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[24];
    uint8_t local_e0[16];
    uint8_t local_d0[144];

    if ((self->f0x10_8 & 1) != 0) {
        if (self->f0x28e0_64 != 0 && self->f0x28e8_64 != 0) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(a2)), 0);
            a2->f0x10_8 = 0;
            *(uint128_u *)a2 = *(uint128_u *)&self->f0x28e0_64;
            return a2;
        }
        v1 = (struct s_141cec5a0_32 *)self->f0x28_64;
        if (v1 != NULL) {
            if (v1->f0x30_8 == 3) {
                v2 = v1->f0x9c_32;
                v3 = (struct s_141cec5a0_33 *)sub_144da6540(v2);
                if (v3 != NULL && v3->f0x10a8_64 != 0) {
                    v4 = ((uint64_t)(sub_1450e1520(v2)));
                    local_108 = v4;
                    if (v4 != 0) {
                        if ((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(self))) == 0) {
                            sub_1412ea550(((struct class_1463b5c60 *)(self)), &local_100, local_f8);
                        } else {
                            sub_142fada80(((struct class_1463b5c60 *)(self)), &local_100, local_f8);
                        }
                        *(ptr_u *)&local_e0[8] = local_d0;
                        *(uint64_u *)local_e0 = 18;
                        *(uint64_u *)&local_f8[16] = sub_14182ceb0(v1, ((struct s_14006a130_0 *)(self->f0x80_64)));
                        *(uint64_u *)&local_f8[8] = self->vt->vf10(self);
                        v5 = self->vt->vf83(self);
                        v6 = ((struct s_1415a2750_1 *)(*(ptr_u *)local_f8));
                        v7 = self->vt->vf82(self, v6);
                        v8 = (uint8_t)self->f0x10_32 & 1;
                        if (v8 != 0) {
                            v9 = (struct s_141cec5a0_32 *)sub_14134d000(self);
                        } else {
                            v9 = (struct s_141cec5a0_32 *)self->f0x28_64;
                        }
                        sub_14182d400(((void *)(local_100)), v6, ((struct class_1462e6510 *)(v1)), ((struct class_1462e6510 *)(v9)), v8, (uint8_t)v7, (uint8_t)v5, ((uint64_t)(local_e0)), *(uint64_u *)&local_f8[8], ((uint64_t)(((char *)((void *)self)) + 0x28e0)), *(uint64_u *)&local_f8[16]);
                        if (*(uint32_u *)&local_e0[4] != 0) {
                            local_108 = local_108 + 88;
                            v10 = 0;
                            v11 = NULL;
                            for (;;) {
                                v12 = ((struct s_141cec5a0_34 *)(*(ptr_u *)(*(uint64_u *)&local_e0[8] + (v10 << 3))));
                                if (v12 == NULL) goto continue_b23;
                                v13 = (void *)v12->f0x78_64;
                                if (v13 == NULL) goto continue_b23;
                                if ((uint8_t)sub_1450e1330(v13, 129) == 0) goto continue_b23;
                                if (((uint8_t (*)(FD_ANYARGS))self->vt->vf81)(self, 129)   != 0) goto continue_b23;
                                v14 = (struct s_141cec5a0_35 *)sub_140a1bb10(((struct s_1405322e0_0 *)(local_108)), v12->f0x20_64, v12->f0x28_64, 0);
                                v15 = v14->f0x20_32;
                                if (v15 <= 17 && ((uint32_t)0x3c003 >> (v15 & 0x1f)) & 1) {
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(a2)), 0);
                                    a2->f0x10_8 = 0;
                                    v16 = ((char *)((void *)v12)) + 32;
                                    break;
                                }
                                v17 = (struct s_141cec5a0_36 *)v14->f0x0_64;
                                if (v17 == NULL) {
                                    v18 = 0;
                                } else {
                                    v18 = v17->f0x30_32;
                                }
                                v11 = (uint8_t)sub_140543f80(v18) != 0 ? v12 : v11;
                            continue_b23:
                                v10 = v10 + 1;
                                if (v10 >= *(uint32_u *)&local_e0[4]) {
                                    if (v11 == NULL) goto L_b35;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(a2)), 0);
                                    a2->f0x10_8 = 0;
                                    v16 = ((char *)((void *)v11)) + 32;
                                    break;
                                }
                            }
                            v19 = *(uint128_u *)v16;
                            *(uint32_u *)&local_e0[4] = 0;
                            v20 = *(uint64_u *)&local_e0[8];
                            *(uint128_u *)a2 = v19;
                            if ((uint64_t)local_d0 == v20 || v20 == 0) {
                                return a2;
                            }
                            sub_144d9c130(v20);
                            return a2;
                        }
                    L_b35:
                        *(uint32_u *)&local_e0[4] = 0;
                        v21 = *(uint64_u *)&local_e0[8];
                        if ((uint64_t)local_d0 != v21 && v21 != 0) {
                            sub_144d9c130(v21);
                        }
                    }
                }
            }
        }
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(a2)), 0);
    a2->f0x10_8 = 0;
    return a2;
}
