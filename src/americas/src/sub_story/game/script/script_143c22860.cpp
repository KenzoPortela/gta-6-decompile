#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c22860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/audio/audio_1422b3af0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c22860(void *a1)
{
    struct s_143c22860_33 *v1;
    struct s_143c22860_34 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v14, v26, v31, v32, v36, v42, v43, v44, v50;
    uint32_t v8, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29, v30, v34, v35, v37,
        v51;
    struct s_143c22860_36 *v25;
    struct s_143c22860_39 *v27;
    struct s_143c22860_40 *v28;
    void *v33, *v47, *v49, *v52;
    struct s_143c22860_38 *v38;
    uint8_t v39;
    struct class_14630eb90 *v40, *v41;
    struct class_146536b50 *v45;
    struct class_146536b70 *v46;
    uint128_t v48;
    uint8_t local_128[32];
    uint8_t local_108[24];
    uint8_t local_f0[44];
    uint8_t local_c0[12];
    uint8_t local_b0[16];
    uint8_t local_98[24];
    uint8_t local_80[60];

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_143c22860_33 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_142a7cff0(((struct s_142a7cff0_0 *)(local_108)));
    *(uint8_t *)local_108 = v1->f0x8_8;
    *(uint8_t *)&local_108[1] = v1->f0xc_8;
    *(uint8_t *)&local_108[2] = v1->f0xd_8;
    *(uint64_u *)&local_108[4] = v1->f0x10_64;
    *(uint32_u *)&local_108[12] = v1->f0x18_32;
    *(uint64_u *)&local_108[16] = v1->f0x1c_64;
    v2 = (struct s_143c22860_34 *)v1->f0x28_64;
    if (v2 != NULL) {
        if (*(uint64_u *)(v2->f0x0_64 + 16) == 0xedf94ec93672139a) {
            sub_142a7d0d0(((struct s_141b15820_0 *)(local_f0)));
            *(uint32_u *)local_f0 = v2->f0x8_32;
            *(uint32_u *)&local_f0[40] = v2->f0x3c_32;
            v3 = v2->f0x10_64;
            v4 = v2->f0x20_64;
            v5 = v2->f0x30_64;
            v6 = 0;
            do {
                v7 = v6 & 0x3f;
                v8 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
                v9 = (uint64_t)local_128 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
                v10 = v9 + 60;
                v11 = v9 + 72;
                v12 = ~((uint32_t)1 << ((uint32_t)v6 & 0x1f));
                v13 = *(uint32_u *)v11 & v12;
                *(uint32_u *)v10 = (*(uint32_u *)v10 & v12) | (-(int32_t)(lshr64(v3, v7) & 1) & v8);
                *(uint32_u *)v11 = v13 | (-(int32_t)(lshr64(v4, v7) & 1) & v8);
                v14 = v9 + 84;
                *(uint32_u *)v14 = (*(uint32_u *)v14 & v12) | (-(int32_t)(lshr64(v5, v7) & 1) & v8);
                v6 = v6 + 1;
            } while (v6 != 51);
            v15 = 0;
            v16 = *(uint32_u *)&local_f0[12];
            v17 = *(uint32_u *)&local_f0[24];
            v18 = *(uint32_u *)&local_f0[36];
            do {
                v19 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
                v20 = v15 & 0x1f;
                v21 = ~shl32(1, v20);
                v22 = (v16 & v21) | (-(int32_t)(lshr32(v2->f0x18_32, v20) & 1) & v19);
                *(uint32_u *)&local_f0[12] = v22;
                v23 = (v17 & v21) | (-(int32_t)(lshr32(v2->f0x28_32, v20) & 1) & v19);
                *(uint32_u *)&local_f0[24] = v23;
                v24 = (v18 & v21) | (-(int32_t)(lshr32(v2->f0x38_32, v20) & 1) & v19);
                *(uint32_u *)&local_f0[36] = v24;
                v15 = v15 + 1;
                v16 = v22;
                v17 = v23;
                v18 = v24;
            } while (v15 != 14);
        }
    }
    v25 = (struct s_143c22860_36 *)v1->f0x30_64;
    if (v25 != NULL) {
        v26 = *(uint64_u *)(v25->f0x0_64 + 16);
        if (v26 == 0x53f3cb590a0410ec) {
            v27 = (struct s_143c22860_39 *)sub_142d1f5e0(local_c0);
            v27->f0x10_8 = v25->f0x8_8;
            v27->f0x18_32 = v25->f0x10_32;
            v27->f0x14_32 = v25->f0xc_32;
            v28 = (struct s_143c22860_40 *)v25->f0x18_64;
            if (v28 != NULL) {
                if (v28->f0x8_32 != 0) {
                    v29 = 0;
                    do {
                        v30 = v27->f0x24_32;
                        v31 = v28->f0x10_32 * v29;
                        if (v30 != v27->f0x20_32) {
                            v32 = v30;
                            v33 = (void *)v27->f0x28_64;
                        } else {
                            v34 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                            v33 = (void *)sub_144d9c140(16, (uint64_t)v34 << 4);
                            v35 = v27->f0x24_32;
                            if (v35 != 0) {
                                memcpy(v33, ((void *)(v27->f0x28_64)), (uint64_t)v35 << 4);
                            }
                            v36 = v27->f0x28_64;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                            v27->f0x28_64 = (uint64_t)v33;
                            v27->f0x20_32 = v34;
                            v32 = v27->f0x24_32;
                        }
                        v37 = v29 + 1;
                        v27->f0x24_32 = v32 + 1;
                        *(uint128_t *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 4)) = *(uint128_t *)(((char *)((void *)v28)) + v31 + 40);
                        v28 = (struct s_143c22860_40 *)v25->f0x18_64;
                        v29 = v37;
                    } while (v29 < v28->f0x8_32);
                }
            }
        } else if (v26 == 0x9ac0df4c4726d556) {
            v38 = ((struct s_140003a10_33 *)(*(ptr_u *)local_c0));
            if (v38 != NULL) {
                v39 = v38->f0x8_8;
                ((struct class_14630eb90 *)((struct class_14630eb90 *)local_b0))->ctor();
                v40 = ((struct class_14630eb90 *)(*(ptr_u *)local_c0));
                if (v39 == *(uint8_t *)&local_b0[8]) goto L_b26;
                if (v40 != NULL) {
                    v40->vt->vf0(v40, 1);
                }
            }
            *(uint64_u *)local_c0 = 0;
            v40 = (struct class_14630eb90 *)sub_144f97130(24);
            ((struct class_14630eb90 *)(v40))->ctor();
            v41 = ((struct class_14630eb90 *)(*(ptr_u *)local_c0));
            if (v41 == v40) {
                v41 = v40;
            } else {
                *(ptr_u *)local_c0 = v40;
                if (v41 == NULL) goto L_b26;
            }
            v41->vt->vf0(v41, 1);
        L_b26:
            v40->f0x10_64 = v25->f0x8_64;
        } else if (v26 == 0x97ead593b2ef6f44) {
            v42 = v25->f0x18_64;
            v43 = v25->f0x20_64;
            *(uint64_u *)local_b0 = v42;
            *(uint64_u *)&local_b0[8] = v43;
            if (v42 != 0) {
                v44 = ((uint64_t)(sub_140c51680(((struct s_1404372d0_0 *)(local_b0)))));
                if (v44 != 0) {
                    v45 = ((struct class_146536b50 *)(*(ptr_u *)local_c0));
                    if (v45 != NULL) {
                        if (v45->f0x8_8 == 2) goto L_b18;
                        v45->vt->vf0(v45, 1);
                    }
                    v45 = (struct class_146536b50 *)sub_144f97130(24);
                    v45->f0x8_8 = 2;
                    *(ptr_u *)local_c0 = v45;
                    v45->vt = ((struct class_146536b50_vtbl *)((void *)&g_146536b50));
                    v45->f0x10_64 = 0;
                L_b18:
                    v45->f0x10_64 = v44;
                    goto L_b44;
                }
            }
            v46 = ((struct class_146536b70 *)(*(ptr_u *)local_c0));
            v47 = ((char *)((void *)v25)) + 8;
            if (v46 != NULL) {
                if (v46->f0x8_8 == 1) goto L_b43;
                v46->vt->vf0(v46, 1);
            }
            v46 = (struct class_146536b70 *)sub_144f97130(32);
            v46->f0x8_8 = 1;
            *(ptr_u *)local_c0 = v46;
            v46->vt = ((struct class_146536b70_vtbl *)((void *)&g_146536b70));
            *(uint128_t *)(((char *)((void *)v46)) + 16) = 0;
        L_b43:
            *(uint128_t *)(((char *)((void *)v46)) + 16) = *(uint128_t *)v47;
        }
    L_b44:
        sub_144f61e80(local_b0);
        *(uint32_u *)&local_c0[8] = *(uint32_u *)local_b0;
        sub_140936f40(local_b0);
        v48 = *(uint128_u *)local_108;
        *(uint32_u *)&local_98[16] = *(uint32_u *)&local_108[16];
        *(uint128_t *)local_98 = v48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_98[20] = *(uint32_u *)&local_108[20];
        sub_1422b3af0(((struct s_1422b3af0_0 *)(local_80)), ((struct s_1422b3af0_0 *)(local_f0)));
        v49 = *(ptr_u *)local_c0;
        if (v49 == NULL) {
            v50 = 0;
        } else {
            v50 = VCALL(v49, 1)(v49);
        }
        v51 = *(uint32_u *)&local_c0[8];
        *(uint64_u *)&local_80[48] = v50;
        *(uint32_u *)&local_80[56] = v51;
        sub_142a780b0(((struct s_142a780e0_0 *)(*(uint64_u *)local_b0)), ((struct s_142a780b0_1 *)(local_98)));
    }
    v52 = *(ptr_u *)local_c0;
    if (v52 != NULL) {
        VCALL(v52, 0)(v52, 1);
    }
    return;
}
