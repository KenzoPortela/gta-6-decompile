#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145589860.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd830.h"
#include "americas/src/sub_story/game/network/network_143bdd9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145589860(void)
{
    uint32_t v1, v3, v5, v21, v22, v30, v32, v34, v36, v46, v47;
    uint64_t v2, v6, v7, v10, v11, v12, v13, v15, v18, v20, v23, v24, v26, v28, v31, v35, v37, v38, v39,
        v40, v43, v45, v48, v49, v51, v53, v55, v58, v59;
    struct s_145589860_32 *v4;
    void *v8, *v14, *v17, *v19, *v27, *v29, *v42, *v44, *v52, *v54, *v56, *v60, *v61;
    struct s_145589860_33 *v9;
    uint16_t v16, v41, v57;
    bool v25, v50;
    struct s_145589860_34 *v33;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (*(uint8_t *)&g_14929df18 != 0) {
        return;
    }
    sub_144daa2b0(local_48);
    memset(g_14929df20, 0, 8192);
    v1 = *(uint32_u *)&g_14929ff20;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(g_14929d720 + (v2 << 3));
            v5 = v4->f0x10_32;
            if (v5 == 0) goto continue_b22;
            local_50 = v2;
            local_58 = (uint64_t)v4;
            v6 = 0;
            v7 = v5;
            do {
                v8 = (void *)v4->f0x0_64;
                v9 = (struct s_145589860_33 *)sub_144f66ac0(*(uint64_u *)(v8 + ((uint64_t)(uint32_t)(v6 + v7) << 3)));
                if (v9 == NULL) goto continue_b16;
                v10 = v9->f0x4_8;
                v11 = *(uint64_u *)(v8 + (v6 << 3));
                v12 = v11 >> 23;
                v13 = (uint32_t)v11 & 0xfff;
                v14 = (void *)v9 - *(uint64_u *)*(uint64_u *)(g_14929cf20 + (v10 << 3));
                v15 = (v13 << 1) + (uint64_t)g_14929df20;
                v16 = *(uint16_u *)v15;
                if (v16 == 0) {
                    local_68 = v10;
                    local_60 = (uint64_t)v14;
                    v17 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1024, 32);
                    v18 = (v13 << 3) + (uint64_t)g_14929ff30;
                    v19 = *(ptr_u *)v18;
                    if (v19 == NULL) {
                        v20 = 0;
                        v21 = v16;
                        v22 = v16;
                        *(ptr_u *)v18 = v17;
                        v10 = local_68;
                        v14 = (void *)local_60;
                    } else {
                        v20 = 0;
                        sub_144d9c130(v19);
                        v21 = *(uint16_u *)v15;
                        v22 = v21;
                        *(ptr_u *)v18 = v17;
                        v10 = local_68;
                        v14 = (void *)local_60;
                    }
                } else {
                    v23 = (v13 << 3) + (uint64_t)g_14929ff30;
                    v17 = *(ptr_u *)v23;
                    v20 = 0;
                    for (;;) {
                        v24 = *(uint64_u *)(v17 + (v20 << 3)) & 0x1ffffffffff;
                        v25 = v12 == v24;
                        if (v12 >= v24) {
                            if (v25) goto continue_b16;
                            goto continue_145589949;
                        }
                    L_b12:
                        if (((uint8_t)v16 & 0x7f) != 0) {
                            v21 = v16;
                            v22 = v16;
                            break;
                        }
                        v26 = (uint64_t)v16 << 3;
                        local_68 = v10;
                        local_60 = (uint64_t)v14;
                        v27 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v26 + 1024, 32);
                        memcpy(v27, v17, v26);
                        sub_144d9c130(v17);
                        v21 = *(uint16_u *)v15;
                        v22 = v21;
                        *(ptr_u *)v23 = v27;
                        v17 = v27;
                        v10 = local_68;
                        v14 = (void *)local_60;
                        break;
                    continue_145589949:
                        v20 = v20 + 1;
                        if (v16 == v20) {
                            v20 = v16;
                            goto L_b12;
                        }
                    }
                }
                v28 = (uint32_t)v20;
                if (v21 != (uint32_t)v20) {
                    v29 = v17 + (v28 << 3);
                    local_68 = v10;
                    memmove(v29 + 8, v29, (uint64_t)(v21 - (uint32_t)v20) << 3);
                    v10 = local_68;
                }
                *(uint64_u *)(v17 + (v28 << 3)) = ((uint64_t)((uint32_t)(uint64_t)v14 & 0x3fff8) << 46) | (v10 << 41) | v12;
                v4 = (struct s_145589860_32 *)local_58;
                *(uint16_u *)v15 = v22 + 1;
                v7 = v4->f0x10_32;
            continue_b16:
                v6 = v6 + 1;
            } while (v6 < (uint32_t)v7);
            v2 = local_50;
            v3 = *(uint32_u *)&g_14929ff20;
        continue_b22:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v30 = *(uint32_u *)&g_14929cf18;
    if (v30 != 0) {
        v31 = 0;
        v32 = v30;
        do {
            v33 = *(ptr_u *)(g_14929cf20 + (v31 << 3));
            v34 = v33->f0x20_32;
            if (v34 == 0) goto continue_b48;
            local_60 = v31;
            local_68 = (uint64_t)v33;
            local_58 = (uint64_t)(uint8_t)v31 << 41;
            v35 = 0;
            v36 = v34;
            do {
                v37 = *(uint64_u *)(v33->f0x10_64 + (v35 << 3));
                v38 = v37 >> 23;
                v39 = (uint32_t)v37 & 0xfff;
                v40 = (v39 << 1) + (uint64_t)g_14929df20;
                v41 = *(uint16_u *)v40;
                if (v41 == 0) {
                    v42 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1024, 32);
                    v43 = (v39 << 3) + (uint64_t)g_14929ff30;
                    v44 = *(ptr_u *)v43;
                    if (v44 == NULL) {
                        v45 = 0;
                        v46 = v41;
                        v47 = v41;
                        v33 = (struct s_145589860_34 *)local_68;
                        *(ptr_u *)v43 = v42;
                    } else {
                        v45 = 0;
                        sub_144d9c130(v44);
                        v46 = *(uint16_u *)v40;
                        v47 = v46;
                        v33 = (struct s_145589860_34 *)local_68;
                        *(ptr_u *)v43 = v42;
                    }
                } else {
                    v48 = (v39 << 3) + (uint64_t)g_14929ff30;
                    v42 = *(ptr_u *)v48;
                    v45 = 0;
                    for (;;) {
                        v49 = *(uint64_u *)(v42 + (v45 << 3)) & 0x1ffffffffff;
                        v50 = v38 == v49;
                        if (v38 >= v49) {
                            if (v50) goto continue_b41;
                            goto continue_145589b2e;
                        }
                    L_b36:
                        if (((uint8_t)v41 & 0x7f) != 0) {
                            v46 = v41;
                            v47 = v41;
                            break;
                        }
                        v51 = (uint64_t)v41 << 3;
                        v52 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v51 + 1024, 32);
                        memcpy(v52, v42, v51);
                        sub_144d9c130(v42);
                        v46 = *(uint16_u *)v40;
                        v47 = v46;
                        v33 = (struct s_145589860_34 *)local_68;
                        *(ptr_u *)v48 = v52;
                        v42 = v52;
                        break;
                    continue_145589b2e:
                        v45 = v45 + 1;
                        if (v41 == v45) {
                            v45 = v41;
                            goto L_b36;
                        }
                    }
                }
                v53 = (uint32_t)v45;
                if (v46 != (uint32_t)v45) {
                    v54 = v42 + (v53 << 3);
                    memmove(v54 + 8, v54, (uint64_t)(v46 - (uint32_t)v45) << 3);
                    v33 = (struct s_145589860_34 *)local_68;
                }
                *(uint64_u *)(v42 + (v53 << 3)) = v38 | ((v35 << 49) + local_58);
                *(uint16_u *)v40 = v47 + 1;
                v36 = v33->f0x20_32;
            continue_b41:
                v35 = v35 + 1;
            } while (v35 < v36);
            v31 = local_60;
            v32 = *(uint32_u *)&g_14929cf18;
        continue_b48:
            v31 = v31 + 1;
        } while (v31 < v32);
    }
    v55 = 0;
    v56 = (void *)g_14929ff30;
    do {
        v57 = *(uint16_u *)(g_14929df20 + v55);
        if (v57 == 0) {
            v58 = *(uint64_u *)v56;
            if (v58 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 32);
                *(uint64_u *)v56 = 0;
            }
        } else {
            if (((uint8_t)v57 & 0x7f) == 0) goto continue_b55;
            v59 = (uint32_t)v57 << 3;
            v60 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v59, 32);
            v61 = *(ptr_u *)v56;
            memcpy(v60, v61, v59);
            if (v61 != NULL) {
                sub_144d9c130(v61);
            }
            *(ptr_u *)v56 = v60;
        }
    continue_b55:
        v55 = v55 + 2;
        v56 = v56 + 8;
    } while (v55 != 8192);
    *(uint8_t *)&g_14929df18 = 1;
    return;
}
