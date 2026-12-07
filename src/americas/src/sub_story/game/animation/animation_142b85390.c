#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b85390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_141f887c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void *sub_142b85390(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v12, v13, v18, v19, v24, v25;
    uint32_t v2, v11, v32;
    struct s_142b85390_32 *v6;
    struct s_142b85390_34 *v7, *v9;
    uint16_t v8, v16, v22, v28;
    struct class_14651c7e0 *v10;
    struct s_142b85390_35 *v14;
    struct s_142b85390_37 *v15;
    struct class_14651c7e0 *v17;
    struct s_142b85390_38 *v20;
    struct s_142b85390_40 *v21;
    struct class_14651c7e0 *v23;
    struct s_142b85390_41 *v26;
    struct s_142b85390_43 *v27;
    struct class_14651c7e0 *v29;
    void *v30;
    struct s_142b85390_44 *v31;
    uint128_t local_48;

    v1 = sub_1451cada0(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = a2 >> 48;
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v5 = 0;
            } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            } else if (v7->f0x10_8 != 6) {
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(a2 >> 32));
                if (v8 == 0xffff) {
                    v5 = 0;
                } else if (v8 >= v7->f0x9a_16) {
                    v5 = 0;
                } else {
                    v9 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v8 << 3));
                    if (v9 == NULL) {
                        v5 = 0;
                    } else {
                        VCALL(v9, 9)(v9, v2 != 0xffff ? v2 : 0,   &v5);
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v10->vt->vf13)(v10, v5, 0x5ef1d1a8)   != 0) {
        v11 = 1;
    } else {
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(a2 >> 16)) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = *(ptr_u *)(v14->f0x8_64 + 32);
                if (v15 == NULL) {
                    v13 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v15->f0x10_8 == 6) {
                        v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v16 == 0xffff) {
                            v13 = 0;
                            goto L_b22;
                        }
                        if (v16 >= v15->f0x9a_16) {
                            v13 = 0;
                            goto L_b22;
                        }
                        v15 = *(ptr_u *)(v15->f0x70_64 + ((uint64_t)v16 << 3));
                        if (v15 == NULL) {
                            v13 = 0;
                            goto L_b22;
                        }
                    }
                    VCALL(v15, 9)(v15, v2 != 0xffff ? v2 : 0,   &v13);
                }
            }
        }
    L_b22:
        v17 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v17->vt->vf13)(v17, v13, 0x9c9ed773)   != 0) {
            v11 = 1;
        } else {
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(a2 >> 16)) {
                v19 = 0;
            } else {
                v20 = *(ptr_u *)v18;
                if (v20 == NULL) {
                    v19 = 0;
                } else {
                    v21 = *(ptr_u *)(v20->f0x8_64 + 32);
                    if (v21 == NULL) {
                        v19 = 0;
                    } else {
                        if ((uint16_t)(a2 >> 32) != 0xfffe && v21->f0x10_8 == 6) {
                            v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a2 >> 32));
                            if (v22 == 0xffff) {
                                v19 = 0;
                                goto L_b33;
                            }
                            if (v22 >= v21->f0x9a_16) {
                                v19 = 0;
                                goto L_b33;
                            }
                            v21 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3));
                            if (v21 == NULL) {
                                v19 = 0;
                                goto L_b33;
                            }
                        }
                        VCALL(v21, 9)(v21, v2 != 0xffff ? v2 : 0,   &v19);
                    }
                }
            }
        L_b33:
            v23 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf13)(v23, v19, 0x989c16d2)   != 0) {
                v11 = 0;
            } else {
                v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
                if (*(uint16_u *)(v24 + 8) != (uint16_t)(a2 >> 16)) {
                    v25 = 0;
                } else {
                    v26 = *(ptr_u *)v24;
                    if (v26 == NULL) {
                        v25 = 0;
                    } else {
                        v27 = *(ptr_u *)(v26->f0x8_64 + 32);
                        if (v27 == NULL) {
                            v25 = 0;
                        } else {
                            if ((uint16_t)(a2 >> 32) != 0xfffe && v27->f0x10_8 == 6) {
                                v28 = (uint16_t)sub_1403dc2f0(v26, (uint16_t)(uint32_t)(a2 >> 32));
                                if (v28 == 0xffff) {
                                    v25 = 0;
                                    goto L_b44;
                                }
                                if (v28 >= v27->f0x9a_16) {
                                    v25 = 0;
                                    goto L_b44;
                                }
                                v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)v28 << 3));
                                if (v27 == NULL) {
                                    v25 = 0;
                                    goto L_b44;
                                }
                            }
                            VCALL(v27, 9)(v27, v2 != 0xffff ? v2 : 0,   &v25);
                        }
                    }
                }
            L_b44:
                v29 = *(ptr_u *)&g_14a9b33c0;
                if (((uint8_t (*)(FD_ANYARGS))v29->vt->vf13)(v29, v25, 0x176f2fa4)   == 0) {
                    return NULL;
                }
                v11 = 0;
            }
        }
    }
    v30 = (void *)sub_141f887c0(v1 + 5136, v11);
    if (v30 != NULL) {
        v31 = *(ptr_u *)v30;
        v32 = v31->f0x9c_32;
        local_48 = *(uint128_u *)(v30 + 8);
        if (((v31 == NULL) | (uint8_t)sub_140533930(v32, &local_48)) == 0) {
            if (sub_1401d89d0(v30 + 128, v31) != 0) {
                return v30;
            }
        }
    }
    return NULL;
}
