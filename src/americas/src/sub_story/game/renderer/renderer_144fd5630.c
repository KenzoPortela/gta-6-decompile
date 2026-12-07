#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef64c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5b80.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"

void sub_144fd5630(struct s_144fd5630_0 *a1, struct s_144fd5630_1 *a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3, v4;
    uint64_t v2;
    uint8_t local_89;
    uint8_t local_88[88];

    if (a3 > 1) {
        return;
    }
    v1 = a5;
    v2 = sub_144ef4370(a2->f0x9c_32);
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144fd5720)(a1, v2 + 224, a4, v1,   &v2);
    }
    v3 = a1->f0x30_8;
    if (v3 == 0) {
        *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_14099c6d0(local_88, a2);
        sub_144fd5720(a1, local_88, a4, v1);
        v4 = a1->f0x30_8;
    } else {
        v4 = v3;
    }
    if ((v4 & 1) == 0) {
        return;
    }
    a1->f0x58_32 = (uint32_t)sub_144fd53c0();
    a1->f0x5e_8 = 1;
    if (a1->f0x5c_8 != 1 || a1->f0x5d_8 == 0) {
        *(uint8_t *)local_88 = 0;
        local_89 = 0;
        sub_144fd57e0(a2, local_88, &local_89);
        a1->f0x5c_8 = *(uint8_t *)local_88;
        a1->f0x5d_8 = local_89;
    }
    return;
}

void sub_144fd5720(struct s_144fd5720_0 *a1, struct s_144fd5720_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;

    if (a2->f0x30_8 != 1) {
        return;
    }
    if (a3 != 0) {
        a1->f0x20_32 = a2->f0x20_32;
        a1->f0x24_32 = a2->f0x24_32;
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x34_32 = a2->f0x34_32;
        a1->f0x38_32 = a2->f0x38_32;
        a1->f0x3c_32 = a2->f0x3c_32;
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x44_32 = a2->f0x44_32;
        a1->f0x54_32 = a2->f0x54_32;
    }
    if (a4 != 0) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_32 = a2->f0x14_32;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x48_32 = a2->f0x48_32;
        a1->f0x4c_32 = a2->f0x4c_32;
        a1->f0x50_32 = a2->f0x50_32;
    }
    sub_140128cb0(a1);
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        a1->f0x2c_32 = v1;
    }
    a1->f0x30_8 = 1;
    return;
}

void sub_144fd57e0(struct s_144fd57e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v9, v15, v21, v28;
    struct s_144fd57e0_32 *v2;
    void *v3;
    struct s_144fd57e0_33 *v4;
    struct s_144fd57e0_46 *v5;
    struct s_144fd57e0_47 *v7;
    int16_t v8, v14, v20, v27;
    struct s_144fd57e0_48 *v10;
    struct s_144fd57e0_34 *v11;
    struct s_144fd57e0_42 *v12;
    struct s_144fd57e0_43 *v13;
    struct s_144fd57e0_44 *v16;
    struct s_144fd57e0_35 *v17;
    struct s_144fd57e0_38 *v18;
    struct s_144fd57e0_39 *v19;
    struct s_144fd57e0_40 *v22;
    struct s_144fd57e0_37 *v23;
    struct s_144fd57e0_50 *v24;
    struct s_144fd57e0_51 *v25;
    struct s_144fd57e0_52 *v26;
    struct s_144fd57e0_53 *v29;
    bool v30;
    uint64_t v31, v32;
    uint8_t local_88[40];

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_144fd57e0_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        *(uint8_t *)a2 = 0;
    } else {
        v3 = (void *)v2 + 5136;
        v4 = (struct s_144fd57e0_33 *)sub_145097680(v3, 9);
        if (v4 != NULL) {
            v5 = (struct s_144fd57e0_46 *)sub_1450976f0(v4->f0x20_64, v4->f0x70_64);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = (struct s_144fd57e0_47 *)v5->f0x10_64;
                v8 = v7->f0x350_32;
                if (v8 < 0) {
                    v6 = 0;
                } else {
                    v9 = v7->f0x34c_32;
                    if ((v9 >> 29) & 1) {
                        v6 = 0;
                    } else {
                        if (v5->f0x118_16 != 0) {
                            v10 = *(ptr_u *)v5->f0x110_64;
                            if (v10 != NULL) {
                                if ((*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                    if (((uint8_t)v8 & 0x20) == 0) {
                                        v6 = 0;
                                        goto L_b2;
                                    }
                                    if ((v9 & 0x1000) == 0) goto L_144fd5a24;
                                    v6 = 0;
                                    goto L_b2;
                                }
                            }
                        }
                        if ((v9 >> 12) & 1) {
                            v6 = 0;
                            goto L_b2;
                        }
                    L_144fd5a24:
                        if ((uint8_t)sub_144ef64c0(a1->f0x20_64, v1, 9) == 0) {
                            v6 = 0;
                        } else {
                            *(ptr_u *)&local_88[32] = v5;
                            v6 = 1;
                        }
                    }
                }
            }
        } else {
            v6 = 0;
        }
    L_b2:
        v11 = (struct s_144fd57e0_34 *)sub_145097680(v3, 10);
        if (v11 != NULL) {
            v12 = (struct s_144fd57e0_42 *)sub_1450976f0(v11->f0x20_64, v11->f0x70_64);
            if (v12 != NULL) {
                v13 = (struct s_144fd57e0_43 *)v12->f0x10_64;
                v14 = v13->f0x350_32;
                if (v14 >= 0) {
                    v15 = v13->f0x34c_32;
                    if (!((v15 >> 29) & 1)) {
                        if (v12->f0x118_16 != 0) {
                            v16 = *(ptr_u *)v12->f0x110_64;
                            if (v16 != NULL) {
                                if ((*(uint32_u *)(v16->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                    if (((uint8_t)v14 & 0x20) == 0) goto L_b3;
                                    if ((v15 & 0x1000) == 0) goto L_144fd5981;
                                    goto L_b3;
                                }
                            }
                        }
                        if ((v15 >> 12) & 1) goto L_b3;
                    L_144fd5981:
                        if ((uint8_t)sub_144ef64c0(a1->f0x20_64, a1->f0x9c_32, 10) != 0) {
                            *(ptr_u *)(local_88 + ((uint64_t)v6 << 3) + 32) = v12;
                            v6 = v6 + 1;
                        }
                    }
                }
            }
        }
    L_b3:
        v17 = (struct s_144fd57e0_35 *)sub_145097680(v3, 0);
        if (v17 != NULL) {
            v18 = (struct s_144fd57e0_38 *)sub_1450976f0(v17->f0x20_64, v17->f0x70_64);
            if (v18 != NULL) {
                v19 = (struct s_144fd57e0_39 *)v18->f0x10_64;
                v20 = v19->f0x350_32;
                if (v20 >= 0) {
                    v21 = v19->f0x34c_32;
                    if (!((v21 >> 29) & 1)) {
                        if (v18->f0x118_16 != 0) {
                            v22 = *(ptr_u *)v18->f0x110_64;
                            if (v22 != NULL) {
                                if ((*(uint32_u *)(v22->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                    if (((uint8_t)v20 & 0x20) == 0) goto L_b4;
                                    if ((v21 & 0x1000) == 0) {
                                        *(ptr_u *)(local_88 + ((uint64_t)v6 << 3) + 32) = v18;
                                        v6 = v6 + 1;
                                        goto L_b4;
                                    }
                                    goto L_b4;
                                }
                            }
                        }
                        if (!((v21 >> 12) & 1)) {
                            *(ptr_u *)(local_88 + ((uint64_t)v6 << 3) + 32) = v18;
                            v6 = v6 + 1;
                        }
                    }
                }
            }
        }
    L_b4:
        v23 = (struct s_144fd57e0_37 *)sub_144fd5b80(*(uint64_u *)(v2->f0x668_64 + 8), 1);
        if (v23 != NULL) {
            v24 = (struct s_144fd57e0_50 *)v23->f0x28_64;
            if (v24 != NULL) {
                v25 = (struct s_144fd57e0_51 *)v24->f0x28_64;
                if (v25 != NULL) {
                    v26 = (struct s_144fd57e0_52 *)v25->f0x10_64;
                    v27 = v26->f0x350_32;
                    if (v27 >= 0) {
                        v28 = v26->f0x34c_32;
                        if (!((v28 >> 29) & 1)) {
                            if (v25->f0x118_16 != 0) {
                                v29 = *(ptr_u *)v25->f0x110_64;
                                if (v29 != NULL && (*(uint32_u *)(v29->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                    if (((uint8_t)v27 & 0x20) == 0) goto L_b5;
                                    if ((v28 & 0x1000) == 0) goto L_144fd5acb;
                                    goto L_b5;
                                }
                            }
                            if ((v28 >> 12) & 1) goto L_b5;
                        L_144fd5acb:
                            *(ptr_u *)(local_88 + ((uint64_t)v6 << 3) + 32) = v25;
                            *(uint8_t *)a2 = 1;
                            v6 = v6 + 1;
                            goto L_b43;
                        }
                    }
                }
            }
        }
    L_b5:
        v30 = v6 != 0;
        *(uint8_t *)a2 = v30;
        if (!v30) {
            return;
        }
    L_b43:
        v31 = v6 << 3;
        v32 = 0;
        for (;;) {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(local_88 + v32 + 32) + 16) + 872) & 1) != 0) break;
            v32 = v32 + 8;
            if (v31 == v32) {
                return;
            }
        }
        *(uint8_t *)a3 = 1;
    }
    return;
}
