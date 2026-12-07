#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

uint64_t sub_141f80fd0(void *a1)
{
    uint64_t v1, v2, v3, v6, v10, v11, v12, v13, v16, v23, v24, v25, v28, v32, v33, v34, v38;
    struct s_141f80fd0_32 *v4;
    struct s_141f80fd0_34 *v5;
    uint16_t v7, v19, v29, v39;
    uint32_t v8, v17, v18, v21, v30, v40;
    struct class_14651c7e0 *v9;
    struct s_141f80fd0_35 *v14;
    struct s_141f80fd0_37 *v15, *v20;
    struct class_14651c7e0 *v22;
    struct s_141f80fd0_38 *v26;
    struct s_141f80fd0_40 *v27;
    struct class_14651c7e0 *v31;
    struct class_14651c7e0 *v35;
    struct s_141f80fd0_41 *v36;
    struct s_141f80fd0_43 *v37;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = v1 >> 32;
                if ((uint16_t)(v1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                    if (v7 == 0xffff) {
                        v3 = 0;
                        goto L_b10;
                    }
                    if (v7 >= v5->f0x9a_16) {
                        v3 = 0;
                        goto L_b10;
                    }
                    v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v5 == NULL) {
                        v3 = 0;
                        goto L_b10;
                    }
                }
                v8 = v1 >> 48;
                VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v3);
            }
        }
    }
L_b10:
    v9 = *(ptr_u *)&g_14a9b33c0;
    v10 = v9->vt->vf13(v9, v3, 0xdee0669f);
    if ((uint8_t)v10 != 0) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v11 = *(uint64_u *)a1;
    v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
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
                v16 = v11 >> 32;
                if ((uint16_t)(v11 >> 32) == 0xfffe) {
                    v17 = v11 >> 48;
                    VCALL(v15, 9)(v15, v17 != 0xffff ? v17 : 0,   &v13);
                } else if (v15->f0x10_8 != 6) {
                    v18 = v11 >> 48;
                    VCALL(v15, 9)(v15, v18 != 0xffff ? v18 : 0,   &v13);
                } else {
                    v19 = (uint16_t)sub_1403dc2f0(v14, v16);
                    if (v19 == 0xffff) {
                        v13 = 0;
                    } else if (v19 >= v15->f0x9a_16) {
                        v13 = 0;
                    } else {
                        v20 = *(ptr_u *)(v15->f0x70_64 + ((uint64_t)v19 << 3));
                        if (v20 == NULL) {
                            v13 = 0;
                        } else {
                            v21 = v11 >> 48;
                            VCALL(v20, 9)(v20, v21 != 0xffff ? v21 : 0,   &v13);
                        }
                    }
                }
            }
        }
    }
    v22 = *(ptr_u *)&g_14a9b33c0;
    v10 = v22->vt->vf13(v22, v13, 0x169c62d9);
    if ((uint8_t)v10 != 0) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v23 = *(uint64_u *)a1;
    v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16)) {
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
                v28 = v23 >> 32;
                if ((uint16_t)(v23 >> 32) != 0xfffe && v27->f0x10_8 == 6) {
                    v29 = (uint16_t)sub_1403dc2f0(v26, v28);
                    if (v29 == 0xffff) {
                        v25 = 0;
                        goto L_b32;
                    }
                    if (v29 >= v27->f0x9a_16) {
                        v25 = 0;
                        goto L_b32;
                    }
                    v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)v29 << 3));
                    if (v27 == NULL) {
                        v25 = 0;
                        goto L_b32;
                    }
                }
                v30 = v23 >> 48;
                VCALL(v27, 9)(v27, v30 != 0xffff ? v30 : 0,   &v25);
            }
        }
    }
L_b32:
    v31 = *(ptr_u *)&g_14a9b33c0;
    v10 = v31->vt->vf13(v31, v25, 0xf5cfb709);
    if ((uint8_t)v10 != 0) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v32 = *(uint64_u *)a1;
    v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
    if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16)) {
        v34 = 0;
        v35 = *(ptr_u *)&g_14a9b33c0;
        return v35->vt->vf13(v35, v34, 0x179fbe97);
    }
    v36 = *(ptr_u *)v33;
    if (v36 == NULL) {
        v34 = 0;
        v35 = *(ptr_u *)&g_14a9b33c0;
        return v35->vt->vf13(v35, v34, 0x179fbe97);
    }
    v37 = *(ptr_u *)(v36->f0x8_64 + 32);
    if (v37 == NULL) {
        v34 = 0;
        v35 = *(ptr_u *)&g_14a9b33c0;
        return v35->vt->vf13(v35, v34, 0x179fbe97);
    }
    v38 = v32 >> 32;
    if ((uint16_t)(v32 >> 32) != 0xfffe && v37->f0x10_8 == 6) {
        v39 = (uint16_t)sub_1403dc2f0(v36, v38);
        if (v39 == 0xffff || v39 >= v37->f0x9a_16) {
            v34 = 0;
            v35 = *(ptr_u *)&g_14a9b33c0;
            return v35->vt->vf13(v35, v34, 0x179fbe97);
        }
        v37 = *(ptr_u *)(v37->f0x70_64 + ((uint64_t)v39 << 3));
        if (v37 == NULL) {
            v34 = 0;
            v35 = *(ptr_u *)&g_14a9b33c0;
            return v35->vt->vf13(v35, v34, 0x179fbe97);
        }
    }
    v40 = v32 >> 48;
    VCALL(v37, 9)(v37, v40 != 0xffff ? v40 : 0,   &v34);
    v35 = *(ptr_u *)&g_14a9b33c0;
    return v35->vt->vf13(v35, v34, 0x179fbe97);
}
