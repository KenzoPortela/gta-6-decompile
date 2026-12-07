#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145537e20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/animation/animation_1418f8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_145537e20(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_145537e20_32 *v1;
    uint64_t v2, v5, v6, v8, v11, v13, v14, v15, v17, v21, v22, v23, v25, v27, v31, v32, v35, v39, v41,
        v43;
    uint32_t v3, v12, v16, v18, v24, v26, v29, v30, v37, v38;
    void *v4, *v7, *v9, *v19, *v20, *v28, *v33, *v34, *v36, *v40, *v42;
    uint16_t v10;
    uint64_t local_60;
    uint8_t local_58[24];

    if (a2 == 0) {
        return;
    }
    *(ptr_u *)&local_58[16] = a3 + (uint64_t)a2 * 56;
    for (;;) {
        v1 = (struct s_145537e20_32 *)sub_1400bf900(*(uint32_u *)a3);
        if (v1 != NULL) {
            if (v1->f0x18_16 != 0) {
                v2 = 0;
                do {
                    sub_1400bf7d0(v2 * 72 + v1->f0x10_64, local_58);
                    v3 = *(uint32_u *)&g_14a1e89e4;
                    v4 = *(ptr_u *)&g_14a1e89e8;
                    if ((int32_t)v3 < 1) {
                        v5 = 0;
                        v6 = 0;
                    } else {
                        v7 = *(ptr_u *)&g_14a1e89f8;
                        v8 = *(uint64_u *)local_58;
                        v5 = 0;
                        v6 = 0;
                        for (;;) {
                            v9 = v7 + (v5 << 1);
                            v10 = *(uint16_u *)v9;
                            v11 = *(uint64_u *)(v4 + (v5 << 3));
                            if (v11 >= v8) break;
                            v5 = v5 + 1;
                            v6 = (uint32_t)v6 + v10;
                            if (v3 == v5) {
                                v5 = v3;
                                goto L_b21;
                            }
                        }
                        if (v11 == v8) {
                            *(uint16_u *)v9 = v10 + 1;
                            v6 = (uint32_t)v6 + v10;
                            goto L_b12;
                        }
                    }
                L_b21:
                    v12 = *(uint32_u *)&g_14a1e89e0;
                    v13 = (uint32_t)v5;
                    *(uint64_u *)&local_58[8] = v13;
                    if (v3 != (uint32_t)v5) {
                        if (v3 != v12) {
                            v14 = v3;
                        } else {
                            v15 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                            local_60 = v15;
                            v4 = (void *)sub_144d9c140(8, v15 << 3);
                            v16 = *(uint32_u *)&g_14a1e89e4;
                            if (v16 != 0) {
                                memcpy(v4, *(uint64_u *)&g_14a1e89e8, (uint64_t)v16 << 3);
                            }
                            v17 = *(uint64_u *)&g_14a1e89e8;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            v18 = local_60;
                            *(ptr_u *)&g_14a1e89e8 = v4;
                            v13 = *(uint64_u *)&local_58[8];
                            *(uint32_u *)&g_14a1e89e0 = v18;
                            v14 = *(uint32_u *)&g_14a1e89e4;
                        }
                        v19 = v4 + (v14 << 3);
                        v20 = v4 + (v13 << 3);
                        v21 = (uint64_t)v19 - (uint64_t)v20 - 8;
                        *(uint64_u *)v19 = *(uint64_u *)(v4 + ((uint64_t)((uint32_t)v14 - 1) << 3));
                        memmove(v19 - v21, v20, v21);
                        *(uint32_u *)&g_14a1e89e4 = *(uint32_u *)&g_14a1e89e4 + 1;
                        *(uint64_u *)v20 = *(uint64_u *)local_58;
                    } else {
                        if (v3 != v12) {
                            v22 = v3;
                        } else {
                            v23 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                            local_60 = v23;
                            v4 = (void *)sub_144d9c140(8, v23 << 3);
                            v24 = *(uint32_u *)&g_14a1e89e4;
                            if (v24 != 0) {
                                memcpy(v4, *(uint64_u *)&g_14a1e89e8, (uint64_t)v24 << 3);
                            }
                            v25 = *(uint64_u *)&g_14a1e89e8;
                            if (v25 != 0) {
                                sub_144d9c130(v25);
                            }
                            v26 = local_60;
                            *(ptr_u *)&g_14a1e89e8 = v4;
                            *(uint32_u *)&g_14a1e89e0 = v26;
                            v22 = *(uint32_u *)&g_14a1e89e4;
                        }
                        v27 = *(uint64_u *)local_58;
                        *(uint32_u *)&g_14a1e89e4 = (uint32_t)v22 + 1;
                        *(uint64_u *)(v4 + (v22 << 3)) = v27;
                    }
                    v28 = *(ptr_u *)&g_14a1e89f8;
                    v29 = *(uint32_u *)&g_14a1e89f4;
                    v30 = *(uint32_u *)&g_14a1e89f0;
                    if (v29 == (uint32_t)v5) {
                        if (v29 != v30) {
                            v31 = v29;
                        } else {
                            sub_1452febe0(&g_14a1e89f0, ((uint32_t)v5 < 2 ? 1 : (uint32_t)v5 >> 1) + (uint32_t)v5);
                            v5 = *(uint32_u *)&g_14a1e89f4;
                            v28 = *(ptr_u *)&g_14a1e89f8;
                            v31 = v5;
                        }
                        *(uint32_u *)&g_14a1e89f4 = (uint32_t)v5 + 1;
                        *(uint16_u *)(v28 + (v31 << 1)) = 1;
                    } else {
                        if (v29 == v30) {
                            sub_1452febe0(&g_14a1e89f0, (v29 < 2 ? 1 : v29 >> 1) + v29);
                            v28 = *(ptr_u *)&g_14a1e89f8;
                            v32 = *(uint32_u *)&g_14a1e89f4;
                        } else {
                            v32 = v29;
                        }
                        v33 = v28 + (*(uint64_u *)&local_58[8] << 1);
                        v34 = v28 + (v32 << 1);
                        v35 = (uint64_t)v34 - (uint64_t)v33 - 2;
                        *(uint16_u *)v34 = *(uint16_u *)(v28 + ((uint64_t)((uint32_t)v32 - 1) << 1));
                        memmove(v34 - v35, v33, v35);
                        *(uint32_u *)&g_14a1e89f4 = *(uint32_u *)&g_14a1e89f4 + 1;
                        *(uint16_u *)v33 = 1;
                    }
                L_b12:
                    v36 = *(ptr_u *)&g_14a1e8a08;
                    v37 = *(uint32_u *)&g_14a1e8a04;
                    v38 = *(uint32_u *)&g_14a1e8a00;
                    if (v37 == (uint32_t)v6) {
                        if (v37 == v38) {
                            sub_1455350b0(&g_14a1e8a00, ((uint32_t)v6 < 2 ? 1 : (uint32_t)v6 >> 1) + (uint32_t)v6);
                            v6 = *(uint32_u *)&g_14a1e8a04;
                            v36 = *(ptr_u *)&g_14a1e8a08;
                            v39 = v6;
                        } else {
                            v39 = v37;
                        }
                        *(uint32_u *)&g_14a1e8a04 = (uint32_t)v6 + 1;
                        v40 = v36 + (v39 << 2);
                    } else {
                        if (v37 == v38) {
                            sub_1455350b0(&g_14a1e8a00, (v37 < 2 ? 1 : v37 >> 1) + v37);
                            v36 = *(ptr_u *)&g_14a1e8a08;
                            v41 = *(uint32_u *)&g_14a1e8a04;
                        } else {
                            v41 = v37;
                        }
                        v40 = v36 + ((uint64_t)(uint32_t)v6 << 2);
                        v42 = v36 + (v41 << 2);
                        v43 = (uint64_t)v42 - (uint64_t)v40 - 4;
                        *(uint32_u *)v42 = *(uint32_u *)(v36 + ((uint64_t)((uint32_t)v41 - 1) << 2));
                        memmove(v42 - v43, v40, v43);
                        *(uint32_u *)&g_14a1e8a04 = *(uint32_u *)&g_14a1e8a04 + 1;
                    }
                    *(uint32_u *)v40 = a1;
                    v2 = v2 + 1;
                } while (v2 < v1->f0x18_16);
            }
        }
        a3 = a3 + 56;
        if ((uint64_t)a3 == *(uint64_u *)&local_58[16]) break;
    }
    return;
}
