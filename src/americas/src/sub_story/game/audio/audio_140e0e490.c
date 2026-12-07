#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0e490.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

void sub_140e0e490(uint64_t a1)
{
    (void)((uint32_t)sub_140e0e4c0(a1) > 3);
    return;
}

int32_t sub_140e0e4c0(uint64_t a1)
{
    uint32_t v1, v16;
    uint64_t v2, v3, v4, v10, v11, v17, v18, v23, v24, v29, v30, v35, v36;
    struct s_140e0e4c0_32 *v5;
    struct s_140e0e4c0_34 *v6, *v8;
    uint16_t v7, v14, v21, v27, v33, v40;
    struct class_14651c7e0 *v9;
    struct s_140e0e4c0_35 *v12;
    struct s_140e0e4c0_37 *v13;
    struct class_14651c7e0 *v15;
    struct s_140e0e4c0_38 *v19;
    struct s_140e0e4c0_40 *v20;
    struct class_14651c7e0 *v22;
    struct s_140e0e4c0_41 *v25;
    struct s_140e0e4c0_43 *v26;
    struct class_14651c7e0 *v28;
    struct s_140e0e4c0_44 *v31;
    struct s_140e0e4c0_46 *v32;
    struct class_14651c7e0 *v34;
    struct class_14651c7e0 *v37;
    struct s_140e0e4c0_47 *v38;
    struct s_140e0e4c0_49 *v39;

    v1 = a1 >> 48;
    v2 = (uint32_t)(uint16_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)), 0)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            } else if (v6->f0x10_8 != 6) {
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a1 >> 32));
                if (__builtin_expect(!!(v7 == 0xffff), 1)) {
                    v4 = 0;
                } else if (v7 >= v6->f0x9a_16) {
                    v4 = 0;
                } else {
                    v8 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v8 == NULL) {
                        v4 = 0;
                    } else {
                        VCALL(v8, 9)(v8, v1 != 0xffff ? v1 : 0,   &v4);
                    }
                }
            }
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, v4, 0xb8ee372b)   != 0) {
        return 0;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(a1 >> 16)) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = *(ptr_u *)(v12->f0x8_64 + 32);
            if (v13 == NULL) {
                v11 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v13->f0x10_8 == 6) {
                    v14 = (uint16_t)sub_1403dc2f0(v12, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v14 == 0xffff) {
                        v11 = 0;
                        goto L_b21;
                    }
                    if (v14 >= v13->f0x9a_16) {
                        v11 = 0;
                        goto L_b21;
                    }
                    v13 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v14 << 3));
                    if (v13 == NULL) {
                        v11 = 0;
                        goto L_b21;
                    }
                }
                VCALL(v13, 9)(v13, v1 != 0xffff ? v1 : 0,   &v11);
            }
        }
    }
L_b21:
    v15 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v15->vt->vf13)(v15, v11, 0xffe241fd)   != 0), 0)) {
        v16 = 1;
    } else {
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(a1 >> 16)) {
            v18 = 0;
        } else {
            v19 = *(ptr_u *)v17;
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v20 = *(ptr_u *)(v19->f0x8_64 + 32);
                if (v20 == NULL) {
                    v18 = 0;
                } else {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v20->f0x10_8 == 6) {
                        v21 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v21 == 0xffff) {
                            v18 = 0;
                            goto L_b32;
                        }
                        if (v21 >= v20->f0x9a_16) {
                            v18 = 0;
                            goto L_b32;
                        }
                        v20 = *(ptr_u *)(v20->f0x70_64 + ((uint64_t)v21 << 3));
                        if (v20 == NULL) {
                            v18 = 0;
                            goto L_b32;
                        }
                    }
                    VCALL(v20, 9)(v20, v1 != 0xffff ? v1 : 0,   &v18);
                }
            }
        }
    L_b32:
        v22 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf13)(v22, v18, 0x3595f931)   != 0) {
            return 2;
        }
        v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v23 + 8) != (uint16_t)(a1 >> 16)) {
            v24 = 0;
        } else {
            v25 = *(ptr_u *)v23;
            if (v25 == NULL) {
                v24 = 0;
            } else {
                v26 = *(ptr_u *)(v25->f0x8_64 + 32);
                if (v26 == NULL) {
                    v24 = 0;
                } else {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v26->f0x10_8 == 6) {
                        v27 = (uint16_t)sub_1403dc2f0(v25, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v27 == 0xffff) {
                            v24 = 0;
                            goto L_b43;
                        }
                        if (v27 >= v26->f0x9a_16) {
                            v24 = 0;
                            goto L_b43;
                        }
                        v26 = *(ptr_u *)(v26->f0x70_64 + ((uint64_t)v27 << 3));
                        if (v26 == NULL) {
                            v24 = 0;
                            goto L_b43;
                        }
                    }
                    VCALL(v26, 9)(v26, v1 != 0xffff ? v1 : 0,   &v24);
                }
            }
        }
    L_b43:
        v28 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v28->vt->vf13)(v28, v24, 0x179fbe97)   != 0) {
            return 2;
        }
        v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v29 + 8) != (uint16_t)(a1 >> 16)) {
            v30 = 0;
        } else {
            v31 = *(ptr_u *)v29;
            if (v31 == NULL) {
                v30 = 0;
            } else {
                v32 = *(ptr_u *)(v31->f0x8_64 + 32);
                if (v32 == NULL) {
                    v30 = 0;
                } else {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v32->f0x10_8 == 6) {
                        v33 = (uint16_t)sub_1403dc2f0(v31, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v33 == 0xffff) {
                            v30 = 0;
                            goto L_b54;
                        }
                        if (v33 >= v32->f0x9a_16) {
                            v30 = 0;
                            goto L_b54;
                        }
                        v32 = *(ptr_u *)(v32->f0x70_64 + ((uint64_t)v33 << 3));
                        if (v32 == NULL) {
                            v30 = 0;
                            goto L_b54;
                        }
                    }
                    VCALL(v32, 9)(v32, v1 != 0xffff ? v1 : 0,   &v30);
                }
            }
        }
    L_b54:
        v34 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v34->vt->vf13)(v34, v30, 0xf400b3c8)   == 0), 1)) {
            v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v35 + 8) != (uint16_t)(a1 >> 16)) {
                v36 = 0;
                v37 = *(ptr_u *)&g_14a9b33c0;
                v16 = 4 - (uint32_t)((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x4448d6ca);
                return v16;
            }
            v38 = *(ptr_u *)v35;
            if (v38 == NULL) {
                v36 = 0;
                v37 = *(ptr_u *)&g_14a9b33c0;
                v16 = 4 - (uint32_t)((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x4448d6ca);
                return v16;
            }
            v39 = *(ptr_u *)(v38->f0x8_64 + 32);
            if (v39 == NULL) {
                v36 = 0;
                v37 = *(ptr_u *)&g_14a9b33c0;
                v16 = 4 - (uint32_t)((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x4448d6ca);
                return v16;
            }
            if ((uint16_t)(a1 >> 32) != 0xfffe && v39->f0x10_8 == 6) {
                v40 = (uint16_t)sub_1403dc2f0(v38, (uint16_t)(uint32_t)(a1 >> 32));
                if (v40 == 0xffff || v40 >= v39->f0x9a_16) {
                    v36 = 0;
                    v37 = *(ptr_u *)&g_14a9b33c0;
                    v16 = 4 - (uint32_t)((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x4448d6ca);
                    return v16;
                }
                v39 = *(ptr_u *)(v39->f0x70_64 + ((uint64_t)v40 << 3));
                if (v39 == NULL) {
                    v36 = 0;
                    v37 = *(ptr_u *)&g_14a9b33c0;
                    v16 = 4 - (uint32_t)((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x4448d6ca);
                    return v16;
                }
            }
            VCALL(v39, 9)(v39, v1 != 0xffff ? v1 : 0,   &v36);
            v37 = *(ptr_u *)&g_14a9b33c0;
            v16 = 4 - (uint32_t)((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x4448d6ca);
            return v16;
        }
        v16 = 3;
    }
    return v16;
}
