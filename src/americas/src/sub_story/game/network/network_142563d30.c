#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142563d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/system/system_145eb4c70.h"

int8_t sub_142563d30(struct s_142563d30_0 *a1)
{
    uint64_t v1, v2, v6, v27, v28, v39, v41, v42, v43, v44, v46, v47, v48;
    void *v3, *v7, *v9, *v12, *v30, *v31, *v40, *v45;
    uint32_t v4, v5, v10, v19, v29, v32, v34, v36, v37, v38;
    struct s_142563d30_32 *v8, *v13, *v20, *v21, *v33;
    float v11;
    struct s_142563d30_34 *v14;
    struct s_142563d30_35 *v15;
    struct s_142563d30_37 *v16;
    struct s_142563d30_33 *v17;
    struct s_142563d30_38 *v18;
    int32_t v22, v23, v24;
    struct s_142563d30_39 *v25;
    struct s_142563d30_40 *v26;
    uint8_t v35;
    uint64_t local_88;
    uint32_t local_7c;
    uint128_t local_78;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v2 * 24;
            v7 = (void *)(a1->f0x8_64 + v6);
            if (*(uint64_u *)v7 == 0 || *(uint64_u *)(v7 + 8) == 0) goto continue_b45;
            local_88 = (uint64_t)v3;
            v8 = (struct s_142563d30_32 *)sub_140c599e0(a1->f0x10_64, v7);
            if (v8 != NULL) {
                if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v8->f0x78_64 + 40) + 16) + 840) & 0x10) != 0) {
                    v9 = (void *)(a1->f0x8_64 + v6);
                    v10 = *(uint32_u *)(v9 + 16);
                    v11 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v10) * 0.001f;
                    if (v10 != 0 && v11 > 10.0f) {
                        v12 = (void *)sub_140535600(a1, v9, 0);
                        if (v12 == NULL) {
                            v13 = (struct s_142563d30_32 *)sub_140bff3d0(v8);
                            v14 = (struct s_142563d30_34 *)v8->f0x78_64;
                            if (v14 == NULL) {
                                v15 = NULL;
                            } else {
                                v15 = (struct s_142563d30_35 *)v14->f0x28_64;
                            }
                            if (v15->f0x118_16 == 0) goto L_b44;
                            v16 = *(ptr_u *)v15->f0x110_64;
                            if (v16 == NULL) goto L_b44;
                            v17 = (struct s_142563d30_33 *)a1->f0x10_64;
                            v18 = (struct s_142563d30_38 *)v16->f0x28_64;
                            v19 = v8->f0x6c_32;
                            local_7c = (uint32_t)(uint64_t)v13;
                            v20 = (struct s_142563d30_32 *)sub_1404dd470(v17->f0x9c_32);
                            if (v18 == NULL) goto L_b44;
                            v21 = (struct s_142563d30_32 *)sub_140d15860((void *)v20 + 400, v18->f0x20_32);
                            if ((int32_t)(uint64_t)v21 < 1) goto L_b44;
                            v22 = local_7c;
                            v23 = (int32_t)(uint64_t)v21 < v22 ? (uint32_t)(uint64_t)v21 : (uint32_t)v22;
                            if ((uint32_t)v23 == v19) {
                                v24 = v22;
                            } else {
                                v25 = (struct s_142563d30_39 *)v20->f0x10_64;
                                v26 = (struct s_142563d30_40 *)sub_140dfa9a0(v25->f0x60_32, v25->f0x68_64, v6 + a1->f0x8_64);
                                v24 = local_7c;
                                v26->f0x6c_32 = v23;
                                v21 = (struct s_142563d30_32 *)(uint64_t)(uint32_t)(uint64_t)v21;
                            }
                            v3 = (void *)local_88;
                            if (v24 > (int32_t)(uint64_t)v21) goto continue_b45;
                            v27 = v6 + a1->f0x8_64;
                            v28 = (uint16_t)v4;
                            if ((uint16_t)v4 != (uint16_t)v5) {
                                *(uint128_u *)(v3 + ((uint32_t)v28 << 4)) = *(uint128_u *)v27;
                                v4 = v4 + 1;
                                goto continue_b45;
                            }
                            v29 = v28 + 16;
                            local_7c = v29;
                            v30 = (void *)sub_144d9c140(8, v29 << 4);
                            v31 = v30;
                            v32 = v28;
                        } else {
                            v33 = (struct s_142563d30_32 *)sub_140e0a070(v12);
                            if (v33 == NULL) goto L_b44;
                            if (v33->f0x330_16 == 0) goto L_b44;
                            v34 = 0;
                            v35 = 0;
                            for (;;) {
                                if ((uint8_t)sub_1450aa7c0(v33, v34) != 0) {
                                    v35 = 1;
                                    sub_1412e1f80(v33, v34, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
                                    v36 = v34 + 1;
                                    if (v36 >= v33->f0x330_16) break;
                                    v34 = v36;
                                } else {
                                    v37 = v34 + 1;
                                    if (v37 >= v33->f0x330_16) {
                                        if ((v35 & 1) == 0) goto L_b44;
                                        break;
                                    }
                                    v34 = v37;
                                }
                            }
                            v27 = v6 + a1->f0x8_64;
                            v28 = (uint16_t)v4;
                            if ((uint16_t)v4 != (uint16_t)v5) {
                                v3 = (void *)local_88;
                                *(uint128_u *)(v3 + ((uint32_t)v28 << 4)) = *(uint128_u *)v27;
                                v4 = v4 + 1;
                                goto continue_b45;
                            }
                            v38 = v28 + 16;
                            local_7c = v38;
                            v30 = (void *)sub_144d9c140(8, v38 << 4);
                            v3 = (void *)local_88;
                            v31 = v30;
                            v32 = v28;
                        }
                        v39 = (uint32_t)v28 << 4;
                        memcpy(v30, v3, v39);
                        v40 = v31 + v39;
                        if (v31 != NULL) {
                            sub_1450e1440(v40, 0);
                        }
                        sub_1450e1440(v40 + 16, 0);
                        sub_1450e1440(v40 + 32, 0);
                        sub_1450e1440(v40 + 48, 0);
                        sub_1450e1440(v40 + 64, 0);
                        sub_1450e1440(v40 + 80, 0);
                        sub_1450e1440(v40 + 96, 0);
                        sub_1450e1440(v40 + 112, 0);
                        sub_1450e1440(v40 + 128, 0);
                        sub_1450e1440(v40 + 144, 0);
                        sub_1450e1440(v40 + 160, 0);
                        sub_1450e1440(v40 + 176, 0);
                        sub_1450e1440(v40 + 192, 0);
                        sub_1450e1440(v40 + 208, 0);
                        sub_1450e1440(v40 + 224, 0);
                        sub_1450e1440(v40 + 240, 0);
                        v41 = local_88;
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        v5 = local_7c;
                        *(uint128_u *)(v31 + (v32 << 4)) = *(uint128_u *)v27;
                        v3 = v31;
                        v4 = v4 + 1;
                        goto continue_b45;
                    }
                L_b44:
                    v3 = (void *)local_88;
                    goto continue_b45;
                }
            }
            v42 = v6 + a1->f0x8_64;
            v43 = (uint16_t)v4;
            if ((uint16_t)v4 != (uint16_t)v5) {
                v3 = (void *)local_88;
                *(uint128_u *)(v3 + ((uint32_t)v43 << 4)) = *(uint128_u *)v42;
                v4 = v4 + 1;
            } else {
                v5 = v43 + 16;
                v3 = (void *)sub_144d9c140(8, v5 << 4);
                v44 = (uint32_t)(uint16_t)v4 << 4;
                memcpy(v3, local_88, v44);
                v45 = v3 + v44;
                if (v3 != NULL) {
                    sub_1450e1440(v45, 0);
                }
                sub_1450e1440(v45 + 16, 0);
                sub_1450e1440(v45 + 32, 0);
                sub_1450e1440(v45 + 48, 0);
                sub_1450e1440(v45 + 64, 0);
                sub_1450e1440(v45 + 80, 0);
                sub_1450e1440(v45 + 96, 0);
                sub_1450e1440(v45 + 112, 0);
                sub_1450e1440(v45 + 128, 0);
                sub_1450e1440(v45 + 144, 0);
                sub_1450e1440(v45 + 160, 0);
                sub_1450e1440(v45 + 176, 0);
                sub_1450e1440(v45 + 192, 0);
                sub_1450e1440(v45 + 208, 0);
                sub_1450e1440(v45 + 224, 0);
                sub_1450e1440(v45 + 240, 0);
                v46 = local_88;
                if (v46 == 0) {
                    *(uint128_u *)(v3 + ((uint32_t)v43 << 4)) = *(uint128_u *)v42;
                    v4 = v4 + 1;
                } else {
                    sub_144d9c130(v46);
                    *(uint128_u *)(v3 + ((uint32_t)v43 << 4)) = *(uint128_u *)v42;
                    v4 = v4 + 1;
                }
            }
        continue_b45:
            v1 = a1->f0x4_32;
            v2 = v2 + 1;
        } while (v2 < v1);
        if ((uint16_t)v4 != 0) {
            v47 = (uint32_t)(uint16_t)v4 << 4;
            v48 = 0;
            do {
                local_78 = *(uint128_u *)(v3 + v48);
                sub_145eb4c70(a1, &local_78);
                v48 = v48 + 16;
            } while (v47 != v48);
            v1 = a1->f0x4_32;
        }
        if ((uint16_t)v5 != 0 && v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    return (uint32_t)v1 != 0;
}
