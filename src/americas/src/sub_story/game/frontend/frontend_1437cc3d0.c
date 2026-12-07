#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cc3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_1437cc3d0(struct class_14650a320 *a1)
{
    uint32_t v1, v6, v18, v29, v30, v31, v34, v36, v44;
    uint16_t v2;
    uint64_t v3, v4, v8, v9, v10, v11, v21, v22, v23, v24, v32, v37, v38, v39, v40;
    struct s_1412b3c00_1 *v5, *v26;
    void *v7, *v12, *v15, *v16, *v19, *v20, *v25, *v27, *v28, *v33, *v35, *v41, *v42, *v43;
    bool v13, v17;
    uint8_t v14;
    uint8_t local_88[48];

    v1 = a1->f0x90_32;
    if (v1 - 3 > 1) {
        sub_145309ff0(a1, 2); return;
    }
    if (v1 != 4) {
        return;
    }
    sub_140438820(local_88);
    v2 = a1->f0x8e_16;
    if (v2 != 0) {
        *(uint64_u *)&local_88[24] = v2;
        v3 = 0;
        v4 = v2;
        do {
            v5 = (struct s_1412b3c00_1 *)sub_14540d1f0(*(uint32_u *)(a1->f0x70_64 + (v3 << 6) + 32));
            if (v5 == NULL) goto continue_b49;
            v6 = *(uint32_u *)&local_88[8];
            if (v6 == 0) {
                v7 = (void *)__clobbered_r9;
            } else {
                v8 = *(uint64_u *)local_88;
                v9 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
                v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
                v11 = (v6 - 1) & ((uint32_t)(v10 >> 33) ^ (uint32_t)v10);
                v12 = (void *)(v8 + (v11 << 3));
                v7 = *(ptr_u *)v12;
                v13 = v7 == NULL;
                v14 = v13;
                if (!v13 && v7 != v5) {
                    v7 = (void *)(v8 + ((uint64_t)v6 << 3));
                    do {
                        v15 = v12 + 8;
                        v12 = (void *)(v15 == v7 ? v8 : (uint64_t)v15);
                        v16 = *(ptr_u *)v12;
                        v17 = v16 == NULL;
                        v14 = v17;
                    } while (!v17 && v16 != v5);
                }
                if (v14 == 0 && (uint64_t)v12 != v8 + ((uint64_t)v6 << 3)) goto continue_b49;
            }
            sub_1412b3c00(a1, v5, __noarg, v7);
            v18 = *(uint32_u *)&local_88[8];
            v19 = *(ptr_u *)local_88;
            if (v18 == 0) {
                v20 = (void *)sub_144d9c140(8, 256);
                *(ptr_u *)local_88 = v20;
                if (v20 != NULL) {
                    *(v256_u *)(v20 + 224) = v256(0, 0, 0, 0);
                    *(v256_u *)(v20 + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(v20 + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(v20 + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(v20 + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(v20 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(v20 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v20 = v256(0, 0, 0, 0);
                }
                *(uint64_u *)&local_88[8] = 32;
                if (v19 == NULL) {
                    v21 = 32;
                    v19 = v20;
                } else {
                    sub_144d9c130(v19);
                    v21 = *(uint32_u *)&local_88[8];
                    v19 = *(ptr_u *)local_88;
                }
            } else {
                v21 = v18;
            }
            v22 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            *(uint64_u *)&local_88[32] = v24;
            v25 = v19 + ((uint64_t)((uint32_t)(v21 - 1) & (uint32_t)v24) << 3);
            v26 = *(ptr_u *)v25;
            if (v26 == v5) goto continue_b49;
            do {
                v27 = v19 + ((uint64_t)(uint32_t)v21 << 3);
                while (v26 != NULL) {
                    v28 = v25 + 8;
                    v25 = v28 == v27 ? v19 : v28;
                    v26 = *(ptr_u *)v25;
                    if (v26 == v5) goto continue_b49;
                }
                v29 = *(uint32_u *)&local_88[12];
                v30 = v29 + 1;
                if (v30 * 100 <= (uint32_t)v21 * 75) {
                    v4 = *(uint64_u *)&local_88[24];
                    *(uint32_u *)&local_88[12] = v30;
                    *(ptr_u *)v25 = v5;
                    goto continue_b49;
                }
                if ((uint32_t)v21 == 0) {
                    v21 = 0;
                    v4 = *(uint64_u *)&local_88[24];
                } else {
                    v31 = (uint32_t)((v21 << 1) - 1) < 31 ? 32 : (uint32_t)v21 << 1;
                    if (v31 == 0) {
                        v4 = *(uint64_u *)&local_88[24];
                        *(uint128_t *)local_88 = 0;
                    } else {
                        v32 = (uint64_t)v31 << 3;
                        *(uint64_u *)&local_88[40] = v31;
                        v33 = (void *)sub_144d9c140(8, v32);
                        *(ptr_u *)local_88 = v33;
                        do {
                            if (v33 != NULL) {
                                *(uint64_u *)v33 = 0;
                            }
                            v33 = v33 + 8;
                            v32 = v32 - 8;
                        } while (v32 != 0);
                        *(uint32_u *)&local_88[12] = 0;
                        *(uint32_u *)&local_88[8] = v31;
                        v4 = *(uint64_u *)&local_88[24];
                        if (v29 != 0) {
                            v34 = v31 - 1;
                            v35 = v19;
                            v36 = 0;
                            do {
                                v37 = *(uint64_u *)v35;
                                if (v37 == 0) goto continue_b40;
                                v38 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
                                v39 = *(uint64_u *)local_88;
                                v40 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                                v41 = (void *)(v39 + ((uint64_t)(((uint32_t)(v40 >> 33) ^ (uint32_t)v40) & v34) << 3));
                                v42 = (void *)(v39 + (*(uint64_u *)&local_88[40] << 3));
                                while (*(uint64_u *)v41 != 0) {
                                    v43 = v41 + 8;
                                    v41 = (void *)(v43 == v42 ? v39 : (uint64_t)v43);
                                }
                                v44 = v36 + 1;
                                *(uint64_u *)v41 = v37;
                                *(uint32_u *)&local_88[12] = v44;
                                v36 = v44;
                            continue_b40:
                                v35 = v35 + 8;
                            } while (v35 != v27);
                        }
                    }
                    if (v19 == NULL) {
                        v21 = v31;
                    } else {
                        sub_144d9c130(v19);
                        v21 = *(uint32_u *)&local_88[8];
                    }
                }
                v19 = *(ptr_u *)local_88;
                v25 = v19 + ((uint64_t)((uint32_t)(v21 - 1) & *(uint32_u *)&local_88[32]) << 3);
                v26 = *(ptr_u *)v25;
            } while (v26 != v5);
        continue_b49:
            v3 = v3 + 1;
        } while (v3 != v4);
    }
    sub_145309ff0(a1, 2);
    ((void (*)(FD_ANYARGS))sub_14019a120)(local_88, 2);
    return;
}
