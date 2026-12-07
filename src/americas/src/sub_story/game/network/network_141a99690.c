#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

int32_t sub_141a99690(uint64_t a1)
{
    uint64_t v1, v2, v6, v11, v12, v18, v19, v24, v25, v30, v31, v36, v37;
    struct s_141a99690_32 *v3;
    uint32_t v4, v10;
    struct s_141a99690_34 *v5, *v8;
    uint16_t v7, v15, v22, v28, v34, v41;
    struct class_14651c7e0 *v9;
    struct s_141a99690_35 *v13;
    struct s_141a99690_37 *v14, *v16;
    struct class_14651c7e0 *v17;
    struct s_141a99690_38 *v20;
    struct s_141a99690_40 *v21;
    struct class_14651c7e0 *v23;
    struct s_141a99690_41 *v26;
    struct s_141a99690_43 *v27;
    struct class_14651c7e0 *v29;
    struct s_141a99690_44 *v32;
    struct s_141a99690_46 *v33;
    struct class_14651c7e0 *v35;
    struct class_14651c7e0 *v38;
    struct s_141a99690_47 *v39;
    struct s_141a99690_49 *v40;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = a1 >> 48;
    v5 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
        VCALL(v5, 9)(v5, v4 != 0xffff ? v4 : 0,   &v6);
    } else if (v5->f0x10_8 != 6) {
        VCALL(v5, 9)(v5, v4 != 0xffff ? v4 : 0,   &v6);
    } else {
        v7 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a1 >> 32));
        if (v7 == 0xffff) {
            v6 = 0;
        } else if (v7 >= v5->f0x9a_16) {
            v6 = 0;
        } else {
            v8 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
            if (v8 == NULL) {
                v6 = 0;
            } else {
                VCALL(v8, 9)(v8, v4 != 0xffff ? v4 : 0,   &v6);
            }
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, v6, 0xb5739701)   != 0), 0)) {
        v10 = 2;
    } else {
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(a1 >> 16)), 0)) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)v11;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v14 == NULL) {
                    v12 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    VCALL(v14, 9)(v14, v4 != 0xffff ? v4 : 0,   &v12);
                } else if (v14->f0x10_8 != 6) {
                    VCALL(v14, 9)(v14, v4 != 0xffff ? v4 : 0,   &v12);
                } else {
                    v15 = (uint16_t)sub_1403dc2f0(v13, (uint16_t)(uint32_t)(a1 >> 32));
                    if (__builtin_expect(!!(v15 == 0xffff), 1)) {
                        v12 = 0;
                    } else if (v15 >= v14->f0x9a_16) {
                        v12 = 0;
                    } else {
                        v16 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v16 == NULL) {
                            v12 = 0;
                        } else {
                            VCALL(v16, 9)(v16, v4 != 0xffff ? v4 : 0,   &v12);
                        }
                    }
                }
            }
        }
        v17 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v17->vt->vf13)(v17, v12, 0x158f9456)   != 0), 0)) {
            v10 = 3;
        } else {
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(a1 >> 16)) {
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
                        if ((uint16_t)(a1 >> 32) != 0xfffe && v21->f0x10_8 == 6) {
                            v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a1 >> 32));
                            if (v22 == 0xffff) {
                                v19 = 0;
                                goto L_b32;
                            }
                            if (v22 >= v21->f0x9a_16) {
                                v19 = 0;
                                goto L_b32;
                            }
                            v21 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3));
                            if (v21 == NULL) {
                                v19 = 0;
                                goto L_b32;
                            }
                        }
                        VCALL(v21, 9)(v21, v4 != 0xffff ? v4 : 0,   &v19);
                    }
                }
            }
        L_b32:
            v23 = *(ptr_u *)&g_14a9b33c0;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v23->vt->vf13)(v23, v19, 0x5ef1d1a8)   != 0), 0)) {
                return 0;
            }
            v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
            if (__builtin_expect(!!(*(uint16_u *)(v24 + 8) != (uint16_t)(a1 >> 16)), 0)) {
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
                        if ((uint16_t)(a1 >> 32) != 0xfffe && v27->f0x10_8 == 6) {
                            v28 = (uint16_t)sub_1403dc2f0(v26, (uint16_t)(uint32_t)(a1 >> 32));
                            if (v28 == 0xffff) {
                                v25 = 0;
                                goto L_b43;
                            }
                            if (v28 >= v27->f0x9a_16) {
                                v25 = 0;
                                goto L_b43;
                            }
                            v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)v28 << 3));
                            if (__builtin_expect(!!(v27 == NULL), 1)) {
                                v25 = 0;
                                goto L_b43;
                            }
                        }
                        VCALL(v27, 9)(v27, v4 != 0xffff ? v4 : 0,   &v25);
                    }
                }
            }
        L_b43:
            v29 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v29->vt->vf13)(v29, v25, 0x989c16d2)   != 0) {
                v10 = 1;
            } else {
                v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                if (*(uint16_u *)(v30 + 8) != (uint16_t)(a1 >> 16)) {
                    v31 = 0;
                } else {
                    v32 = *(ptr_u *)v30;
                    if (v32 == NULL) {
                        v31 = 0;
                    } else {
                        v33 = *(ptr_u *)(v32->f0x8_64 + 32);
                        if (v33 == NULL) {
                            v31 = 0;
                        } else {
                            if ((uint16_t)(a1 >> 32) != 0xfffe && v33->f0x10_8 == 6) {
                                v34 = (uint16_t)sub_1403dc2f0(v32, (uint16_t)(uint32_t)(a1 >> 32));
                                if (v34 == 0xffff) {
                                    v31 = 0;
                                    goto L_b54;
                                }
                                if (v34 >= v33->f0x9a_16) {
                                    v31 = 0;
                                    goto L_b54;
                                }
                                v33 = *(ptr_u *)(v33->f0x70_64 + ((uint64_t)v34 << 3));
                                if (v33 == NULL) {
                                    v31 = 0;
                                    goto L_b54;
                                }
                            }
                            VCALL(v33, 9)(v33, v4 != 0xffff ? v4 : 0,   &v31);
                        }
                    }
                }
            L_b54:
                v35 = *(ptr_u *)&g_14a9b33c0;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v35->vt->vf13)(v35, v31, 0x53b8144e)   == 0), 1)) {
                    v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                    if (*(uint16_u *)(v36 + 8) != (uint16_t)(a1 >> 16)) {
                        v37 = 0;
                        v38 = *(ptr_u *)&g_14a9b33c0;
                        v10 = ((uint64_t)((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v37, 0x9f385242)   << 1) + 4;
                        return v10;
                    }
                    v39 = *(ptr_u *)v36;
                    if (v39 == NULL) {
                        v37 = 0;
                        v38 = *(ptr_u *)&g_14a9b33c0;
                        v10 = ((uint64_t)((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v37, 0x9f385242)   << 1) + 4;
                        return v10;
                    }
                    v40 = *(ptr_u *)(v39->f0x8_64 + 32);
                    if (v40 == NULL) {
                        v37 = 0;
                        v38 = *(ptr_u *)&g_14a9b33c0;
                        v10 = ((uint64_t)((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v37, 0x9f385242)   << 1) + 4;
                        return v10;
                    }
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v40->f0x10_8 == 6) {
                        v41 = (uint16_t)sub_1403dc2f0(v39, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v41 == 0xffff || v41 >= v40->f0x9a_16) {
                            v37 = 0;
                            v38 = *(ptr_u *)&g_14a9b33c0;
                            v10 = ((uint64_t)((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v37, 0x9f385242)   << 1) + 4;
                            return v10;
                        }
                        v40 = *(ptr_u *)(v40->f0x70_64 + ((uint64_t)v41 << 3));
                        if (v40 == NULL) {
                            v37 = 0;
                            v38 = *(ptr_u *)&g_14a9b33c0;
                            v10 = ((uint64_t)((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v37, 0x9f385242)   << 1) + 4;
                            return v10;
                        }
                    }
                    VCALL(v40, 9)(v40, v4 != 0xffff ? v4 : 0,   &v37);
                    v38 = *(ptr_u *)&g_14a9b33c0;
                    v10 = ((uint64_t)((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v37, 0x9f385242)   << 1) + 4;
                    return v10;
                }
                v10 = 5;
            }
        }
    }
    return v10;
}
