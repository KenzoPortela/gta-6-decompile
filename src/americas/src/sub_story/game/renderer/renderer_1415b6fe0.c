#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fe0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f82c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/peds/peds_14315bd90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1415b6fe0(struct s_1415b6fe0_0 *a1)
{
    uint64_t v1, v3, v4, v10, v14, v16, v18, v20, v21, v22, v25, v27, v28, v29, v30, v43;
    void *v2, *v5, *v7, *v9, *v11, *v12, *v31, *v32, *v33, *v39, *v42, *v44, *v45;
    struct s_1415b6fe0_33 *v6, *v37;
    uint32_t v8, v13, v15, v23, v24, v26, v36, v40;
    struct s_1415b6fe0_32 *v17, *v19, *v34, *v35;
    uint8_t v38;
    struct s_1413f8340_0 *v41;
    uint32_t local_14c;
    uint64_t local_148;
    uint8_t local_140[28];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[192];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_110[8] = local_100;
    *(uint64_u *)local_110 = 3;
    sub_1403db0b0(&g_14ab43058);
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    a1->f0x101_8 = 0;
    a1->f0x120_32 = 0;
    a1->f0xfc_32 = 0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((a1->f0x140_8 & 4) != 0) {
            sub_1425e6740(v2);
        }
        v3 = sub_14518ceb0(*(uint32_u *)(v2 + 156));
    }
    a1->f0x140_8 = a1->f0x140_8 & 0x7b;
    a1->f0x141_8 = a1->f0x141_8 | 8;
    if (a1->f0x24_32 == 0) {
        sub_140522430(&g_14ab43058);
        v4 = *(uint32_u *)&local_110[4];
        v5 = (void *)v4;
        v6 = *(ptr_u *)&local_110[8];
    } else {
        local_14c = v3;
        local_148 = (uint64_t)v2;
        if ((void *)&a1->f0x20_32 != local_110) {
            v7 = *(ptr_u *)&local_110[8];
            v8 = *(uint32_u *)&local_110[4];
            if (v8 != 0) {
                v9 = v7 + 24;
                v10 = (uint64_t)v8 << 6;
                do {
                    *(uint32_u *)(v9 - 12) = 0;
                    v11 = v9 - 8;
                    v12 = *(ptr_u *)v11;
                    if (v9 != v12 && v12 != NULL) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)(v9 - 16) = 3;
                    *(uint64_u *)v11 = 0;
                    v9 = v9 + 64;
                    v10 = v10 - 64;
                } while (v10 != 0);
                v7 = *(ptr_u *)&local_110[8];
            }
            *(uint32_u *)&local_110[4] = 0;
            if (((v7 == NULL) | ((void *)local_100 == v7)) == 0) {
                sub_144d9c130(v7);
            }
            *(ptr_u *)&local_110[8] = local_100;
            *(uint32_u *)local_110 = 3;
            v13 = a1->f0x24_32;
            if (v13 == 0 || a1->f0x20_32 > 3) {
                v14 = (uint64_t)local_100;
            } else {
                if (v13 > 3) {
                    *(ptr_u *)&local_110[8] = local_100;
                    *(uint32_u *)local_110 = 3;
                    v14 = sub_144d9c140(8, (uint64_t)v13 << 6);
                    if (v14 == 0) {
                        v14 = (uint64_t)local_100;
                    }
                    *(uint64_u *)&local_110[8] = v14;
                    *(uint32_u *)local_110 = v13;
                    v15 = a1->f0x24_32;
                    if (v15 == 0) goto L_b40;
                    v16 = (uint64_t)v15 << 6;
                    v17 = (struct s_1415b6fe0_32 *)a1->f0x28_64;
                } else {
                    v16 = (uint64_t)v13 << 6;
                    v17 = (struct s_1415b6fe0_32 *)a1->f0x28_64;
                    v14 = (uint64_t)local_100;
                }
                v18 = v16 + (uint64_t)v17;
                v19 = v17;
                v20 = v14 + 24;
                do {
                    *(uint64_u *)(v20 - 24) = v19->f0x0_64;
                    v21 = v20 - 8;
                    *(uint64_u *)v21 = v20;
                    v22 = v20 - 16;
                    *(uint64_u *)v22 = 3;
                    v23 = v19->f0x8_32;
                    v24 = v19->f0xc_32;
                    if (v24 == 0 || v23 > 3) {
                        *(uint32_u *)v22 = v23;
                        *(uint32_u *)(v20 - 12) = v24;
                        v19->f0xc_32 = 0;
                    } else {
                        if (v24 > 3) {
                            v25 = sub_144d9c140(4, ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
                            if (v25 == 0) {
                                v25 = v20;
                            }
                            *(uint64_u *)v21 = v25;
                            *(uint32_u *)v22 = v24;
                            v26 = v19->f0xc_32;
                        } else {
                            v26 = v24;
                            v25 = v20;
                        }
                        v27 = v26;
                        memcpy(v25, v19->f0x10_64, (v27 << 2) + (v27 << 3));
                        v28 = *(uint64_u *)v21;
                        *(uint64_u *)v22 = v19->f0x8_64;
                        v19->f0x8_64 = 0;
                        if (v20 != v28 && v28 != 0) {
                            sub_144d9c130(v28);
                        }
                    }
                    *(uint64_u *)v21 = v20;
                    v29 = (uint64_t)v19 + 24;
                    v30 = v19->f0x10_64;
                    if (v29 != v30) {
                        *(uint64_u *)v21 = v30;
                        v19->f0x10_64 = v29;
                    }
                    v19->f0x8_32 = 3;
                    v19 = (void *)v19 + 64;
                    v20 = v20 + 64;
                } while ((uint64_t)v19 != v18);
                v31 = (void *)v17 + 24;
                for (;;) {
                    *(uint32_u *)(v31 - 12) = 0;
                    v32 = v31 - 8;
                    v33 = *(ptr_u *)v32;
                    if (v31 != v33 && v33 != NULL) {
                        sub_144d9c130(v33);
                    }
                    *(uint32_u *)(v31 - 16) = 3;
                    *(uint64_u *)v32 = 0;
                    if ((uint64_t)v31 + 40 != v18) {
                        v31 = v31 + 64;
                    } else {
                        break;
                    }
                }
                v14 = *(uint64_u *)&local_110[8];
            }
        L_b40:
            *(uint64_u *)local_110 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            if (((v14 == 0) | ((uint64_t)local_100 == v14)) == 0) {
                sub_144d9c130(v14);
            }
            *(ptr_u *)&local_110[8] = local_100;
            v34 = (void *)a1 + 48;
            v35 = (struct s_1415b6fe0_32 *)a1->f0x28_64;
            if (v34 != v35) {
                *(ptr_u *)&local_110[8] = v35;
                a1->f0x28_64 = (uint64_t)v34;
            }
            a1->f0x20_32 = 3;
        }
        sub_140522430(&g_14ab43058);
        v36 = *(uint32_u *)&local_110[4];
        v37 = *(ptr_u *)&local_110[8];
        if (v36 == 0) goto L_b62;
        v38 = 0;
        v4 = v36;
        v6 = v37;
        do {
            if (v37->f0xc_32 == 0) goto continue_b56;
            v39 = (void *)v37->f0x10_64;
            do {
                v40 = *(uint32_u *)(v39 + 4);
                sub_140073530(local_120, v37->f0x0_32, v37->f0x4_32);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_120[8]) == 0) goto continue_b54;
                if (v40 == 0) {
                    *(uint32_u *)&local_140[16] = 0;
                    *(uint64_u *)&local_140[8] = 0;
                    *(uint64_u *)&local_140[20] = 0x100000002;
                    *(uint32_u *)local_140 = *(uint32_u *)v39;
                    *(uint16_u *)&local_140[16] = 257;
                    sub_14197b5b0(local_120, local_140);
                } else if (v40 == 1) {
                    sub_14315bd90(local_120);
                    v38 = 1;
                }
            continue_b54:
                v39 = v39 + 12;
            } while ((uint64_t)v39 != (uint64_t)v37->f0xc_32 * 12 + v37->f0x10_64);
            v4 = *(uint32_u *)&local_110[4];
            v6 = *(ptr_u *)&local_110[8];
        continue_b56:
            v5 = (void *)(uint64_t)(uint32_t)v4;
            v37 = (void *)v37 + 64;
        } while ((uint64_t)v37 != ((uint64_t)v5 << 6) + (uint64_t)v6);
        if ((((uint8_t)local_14c | ~v38) & 1) == 0) {
            sub_1403db0b0(&g_14ab43058);
            v41 = (struct s_1413f8340_0 *)local_148;
            if (v41 == NULL) {
                sub_140522430(&g_14ab43058);
                v4 = *(uint32_u *)&local_110[4];
                v5 = (void *)v4;
                v6 = *(ptr_u *)&local_110[8];
            } else {
                sub_1413f8340(v41);
                sub_140522430(&g_14ab43058);
                v4 = *(uint32_u *)&local_110[4];
                v5 = (void *)v4;
                v6 = *(ptr_u *)&local_110[8];
            }
        }
    }
    if ((uint32_t)v4 != 0) {
        v42 = (void *)v6 + 24;
        v43 = (uint64_t)v5 << 6;
        do {
            *(uint32_u *)(v42 - 12) = 0;
            v44 = v42 - 8;
            v45 = *(ptr_u *)v44;
            if (v42 != v45 && v45 != NULL) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(v42 - 16) = 3;
            *(uint64_u *)v44 = 0;
            v42 = v42 + 64;
            v43 = v43 - 64;
        } while (v43 != 0);
        v37 = *(ptr_u *)&local_110[8];
    } else {
        v37 = v6;
    }
L_b62:
    *(uint32_u *)&local_110[4] = 0;
    if (((v37 == NULL) | ((void *)local_100 == v37)) == 0) {
        sub_144d9c130(v37);
    }
    return;
}
