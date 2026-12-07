#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1423d07c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14534bd60.h"

void sub_1423d07c0(void *a1, struct s_1423d07c0_1 *a2)
{
    uint64_t v1, v5, v8, v11, v12, v13, v19, v21, v31, v34, v35, v36, v42;
    struct s_1423d07c0_37 *v2;
    uint16_t v3, v6, v26, v29;
    void *v4, *v9, *v14, *v22, *v25, *v27, *v32, *v37, *v43, *v46;
    struct s_1423d07c0_38 *v7;
    uint32_t v10, v15, v16, v20, v23, v24, v33, v38, v39, v41, v44, v45;
    struct s_1423d07c0_32 *v17;
    struct s_1423d07c0_33 *v18;
    int32_t v28, v30;
    struct s_1423d07c0_35 *v40;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14ab42e88) {
        sub_14534bd60(a1, &local_44);
        v1 = *(uint64_u *)sub_14003b530(&g_14ab42e88, local_44);
    } else {
        if (sub_14534bd30(*(uint32_u *)a1) != (uint64_t)&g_14a92e7d0) {
            if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e700) {
                sub_14534bd60(a1, &local_4c);
                v2 = *(ptr_u *)sub_14003b530(&g_14a92e700, local_4c);
                if (v2 == NULL) {
                    return;
                }
                v3 = v2->f0x28_16;
                if (v3 == 0) {
                    return;
                }
                v4 = (void *)a2 + 16;
                v5 = 0;
                v6 = v3;
                do {
                    v7 = *(ptr_u *)(v2->f0x30_64 + (v5 << 3));
                    if (v7 == NULL) goto continue_b37;
                    v8 = *(uint64_u *)(v7->f0x10_64 + 8);
                    if (v8 == 0) goto continue_b37;
                    v9 = (void *)a2->f0x8_64;
                    v10 = a2->f0x4_32;
                    if (v10 != 0) {
                        v11 = (uint64_t)v10 << 3;
                        v12 = 0;
                        do {
                            if (*(uint64_u *)(v9 + v12) == v8) goto continue_b37;
                            v12 = v12 + 8;
                        } while (v11 != v12);
                    }
                    if (v10 != a2->f0x0_32) {
                        v13 = v10;
                        v14 = v9;
                    } else {
                        v15 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        if (v15 < 2) {
                            v16 = v10;
                            v14 = v4;
                        } else {
                            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                            v16 = a2->f0x4_32;
                            v9 = (void *)a2->f0x8_64;
                        }
                        if (v16 != 0) {
                            memcpy(v14, v9, (uint64_t)v16 << 3);
                            v9 = (void *)a2->f0x8_64;
                        }
                        if (((v9 == NULL) | (v4 == v9)) == 0) {
                            sub_144d9c130(v9);
                        }
                        a2->f0x8_64 = (uint64_t)v14;
                        a2->f0x0_32 = v15;
                        v13 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = (uint32_t)v13 + 1;
                    *(uint64_u *)(v14 + (v13 << 3)) = v8;
                    v6 = v2->f0x28_16;
                continue_b37:
                    v5 = v5 + 1;
                } while (v5 < v6);
                return;
            }
            if (sub_14534bd30(*(uint32_u *)a1) != (uint64_t)&g_14a92e8a0) {
                return;
            }
            sub_14534bd60(a1, &local_50);
            v17 = *(ptr_u *)sub_14003b530(&g_14a92e8a0, local_50);
            if (v17 == NULL) {
                return;
            }
            v18 = (struct s_1423d07c0_33 *)v17->f0x18_64;
            if (v18 != NULL) {
                v19 = *(uint64_u *)(v18->f0x10_64 + 8);
                if (v19 != 0) {
                    v20 = a2->f0x4_32;
                    if (v20 != a2->f0x0_32) {
                        v21 = v20;
                        v22 = (void *)a2->f0x8_64;
                    } else {
                        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                        if (v23 < 2) {
                            v24 = v20;
                            v22 = (void *)a2 + 16;
                        } else {
                            v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                            v24 = a2->f0x4_32;
                        }
                        if (v24 != 0) {
                            memcpy(v22, a2->f0x8_64, (uint64_t)v24 << 3);
                        }
                        v25 = (void *)a2->f0x8_64;
                        if (((v25 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v25)) == 0) {
                            sub_144d9c130(v25);
                        }
                        a2->f0x8_64 = (uint64_t)v22;
                        a2->f0x0_32 = v23;
                        v21 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v21 + 1;
                    *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = v19;
                }
            }
            v26 = v17->f0x30_16;
            if (v26 < 2) {
                return;
            }
            v27 = (void *)a2 + 16;
            v28 = 0;
            v29 = v26;
            do {
                v30 = v28 + 1;
                v31 = *(uint64_u *)(*(uint64_u *)(v17->f0x18_64 + (uint64_t)(uint16_t)v30 * 272 + 16) + 8);
                if (v31 != 0) {
                    v32 = (void *)a2->f0x8_64;
                    v33 = a2->f0x4_32;
                    if (v33 != 0) {
                        v34 = (uint64_t)v33 << 3;
                        v35 = 0;
                        do {
                            if (*(uint64_u *)(v32 + v35) == v31) goto L_b72;
                            v35 = v35 + 8;
                        } while (v34 != v35);
                    }
                    if (v33 != a2->f0x0_32) {
                        v36 = v33;
                        v37 = v32;
                    } else {
                        v38 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                        if (v38 < 2) {
                            v39 = v33;
                            v37 = v27;
                        } else {
                            v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                            v39 = a2->f0x4_32;
                            v32 = (void *)a2->f0x8_64;
                        }
                        if (v39 != 0) {
                            memcpy(v37, v32, (uint64_t)v39 << 3);
                            v32 = (void *)a2->f0x8_64;
                        }
                        if (((v32 == NULL) | (v27 == v32)) == 0) {
                            sub_144d9c130(v32);
                        }
                        a2->f0x8_64 = (uint64_t)v37;
                        a2->f0x0_32 = v38;
                        v36 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = (uint32_t)v36 + 1;
                    *(uint64_u *)(v37 + (v36 << 3)) = v31;
                    v29 = v17->f0x30_16;
                }
            L_b72:
                if (v29 == 0) {
                    return;
                }
                v28 = v30;
            } while ((int32_t)((uint32_t)v29 - 1) > v28);
            return;
        }
        sub_14534bd60(a1, &local_48);
        v40 = *(ptr_u *)sub_14003b530(&g_14a92e7d0, local_48);
        if (v40 == NULL) {
            return;
        }
        v1 = *(uint64_u *)(v40->f0x10_64 + 8);
    }
    if (v1 == 0) {
        return;
    }
    v41 = a2->f0x4_32;
    if (v41 != a2->f0x0_32) {
        v42 = v41;
        v43 = (void *)a2->f0x8_64;
    } else {
        v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
        if (v44 < 2) {
            v45 = v41;
            v43 = (void *)a2 + 16;
        } else {
            v43 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
            v45 = a2->f0x4_32;
        }
        if (v45 != 0) {
            memcpy(v43, a2->f0x8_64, (uint64_t)v45 << 3);
        }
        v46 = (void *)a2->f0x8_64;
        if (((v46 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v46)) == 0) {
            sub_144d9c130(v46);
        }
        a2->f0x8_64 = (uint64_t)v43;
        a2->f0x0_32 = v44;
        v42 = a2->f0x4_32;
    }
    a2->f0x4_32 = v42 + 1;
    *(uint64_u *)(v43 + ((uint64_t)(uint32_t)v42 << 3)) = v1;
    return;
}
