#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/camera/camera_143e5b550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t sub_140e1eee0(void)
{
    sub_140e1eef0();
    return 1;
}

void sub_140e1eef0(void)
{
    uint32_t v1, v2, v5, v11, v16, v17, v22, v23, v24, v25, v28, v32, v35, v37, v39, v40, v41;
    struct s_140e1eef0_32 *v3;
    uint64_t v4, v7, v9, v10, v13, v21, v26, v27, v31, v34, v42;
    void *v6, *v8, *v12, *v14, *v15, *v18, *v19, *v20, *v29, *v30, *v33, *v36, *v38;
    struct s_143e5b550_0 *v43;

    v1 = *(uint32_u *)&g_147f02894;
    v2 = *(uint32_u *)&g_147f02884;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        *(uint32_u *)&g_147f02894 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_147f02898;
    v4 = ((uint64_t)v1 << 4) + (uint64_t)v3;
    v5 = v2;
    for (;;) {
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_147f02888;
            v7 = v3->f0x0_64;
            v8 = v6;
            v9 = (uint64_t)v5 << 3;
            while (*(uint64_u *)v8 != v7) {
                if (v9 == 8) goto L_b38;
                v8 = v8 + 8;
                v9 = v9 - 8;
            }
            v10 = (uint64_t)v8 - (uint64_t)v6;
            v11 = v10 >> 3;
            if ((uint32_t)(v10 >> 3) != -1) {
                v12 = *(ptr_u *)&g_147f02878;
                v13 = (uint32_t)(v10 >> 3);
                v14 = v12 + (v13 << 4);
                v15 = v14 + 4;
                v16 = *(uint32_u *)v15;
                if (v16 != 0) {
                    v17 = v3->f0x8_32;
                    v18 = v14 + 8;
                    v19 = *(ptr_u *)v18;
                    v20 = v19;
                    v21 = (uint64_t)v16 << 2;
                    while (*(uint32_u *)v20 != v17) {
                        if (v21 == 4) goto L_b38;
                        v20 = v20 + 4;
                        v21 = v21 - 4;
                    }
                    v22 = (uint32_t)(((uint64_t)v20 - (uint64_t)v19) >> 2);
                    if (v22 != -1) {
                        v23 = v16 - 1;
                        if (v23 == v22) {
                            v24 = v16;
                        } else {
                            *(uint32_u *)(v19 + ((uint64_t)v22 << 2)) = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                            v24 = *(uint32_u *)v15;
                        }
                        *(uint32_u *)v15 = v24 - 1;
                        if (v24 == 1) {
                            v25 = *(uint32_u *)&g_147f02874 - 1;
                            if ((uint32_t)(v10 >> 3) != v25) {
                                *(uint32_u *)v15 = 0;
                                v26 = *(uint64_u *)v18;
                                if (v26 != 0) {
                                    sub_144d9c130(v26);
                                }
                                *(uint64_u *)v18 = 0;
                                *(uint32_u *)v14 = 0;
                                sub_140c4eb90(v14, v12 + ((uint64_t)v25 << 4));
                                v27 = *(uint32_u *)&g_147f02874 - 1;
                                v28 = v27;
                                v12 = *(ptr_u *)&g_147f02878;
                            } else {
                                v27 = v13;
                                v28 = v25;
                            }
                            *(uint32_u *)&g_147f02874 = v28;
                            v29 = v12 + (v27 << 4);
                            *(uint32_u *)(v29 + 4) = 0;
                            v30 = v29 + 8;
                            v31 = *(uint64_u *)v30;
                            if (v31 != 0) {
                                sub_144d9c130(v31);
                            }
                            *(uint32_u *)v29 = 0;
                            *(uint64_u *)v30 = 0;
                            v32 = *(uint32_u *)&g_147f02884 - 1;
                            if (v32 != (uint32_t)(v10 >> 3)) {
                                v33 = *(ptr_u *)&g_147f02888;
                                *(uint64_u *)(v33 + (v13 << 3)) = *(uint64_u *)(v33 + ((uint64_t)v32 << 3));
                                v11 = v32;
                            }
                            *(uint32_u *)&g_147f02884 = v11;
                        }
                        v34 = v3->f0x0_64;
                        v35 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v34 % *(uint32_u *)&g_14a0242c8) << 2));
                        if (v35 != -1) {
                            v36 = *(ptr_u *)&g_14a0242b0;
                            v37 = v35;
                            for (;;) {
                                v38 = v36 + ((uint64_t)v37 << 4);
                                if (*(uint64_u *)v38 == v34) break;
                                v39 = *(uint32_u *)(v38 + 12);
                                if (v39 == -1) goto L_b38;
                                v37 = v39;
                            }
                            v40 = *(uint32_u *)(v38 + 8);
                            if (v40 != -1) {
                                v41 = v40 & 0x3fffff;
                                if (v41 != 0x3fffff) {
                                    v42 = sub_144da24a0(&g_14a024230, ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v41);
                                    if (v42 != 0) {
                                        v43 = *(ptr_u *)v42;
                                        if (v43 != NULL) {
                                            sub_143e5b550(v43, v3->f0x8_32);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b38:
        v3 = (void *)v3 + 16;
        if ((uint64_t)v3 == v4) break;
        v5 = *(uint32_u *)&g_147f02884;
    }
    *(uint32_u *)&g_147f02894 = 0;
    return;
}
