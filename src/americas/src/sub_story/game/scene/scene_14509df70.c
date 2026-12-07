#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509df70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0db0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

void sub_14509df70(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v11, v13, v15, v17, v18, v19, v20, v23, v24, v25, v27, v29, v31,
        v32, v33, v34, v37, v38;
    uint32_t v2, v5, v10, v12, v14, v16, v28, v35;
    void *v21;
    v256_t v22;
    struct s_144fd0e40_0 *v26;
    uint8_t v30, v36, v39, v40, v41, v42;

    v1 = a1 + 224;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = a1;
    } else {
        v4 = a1 + 228;
        v5 = *(uint32_u *)v4;
        if (v2 > v5) {
            if (v5 == 0) {
                v6 = a1 + 232;
                v3 = *(uint64_u *)v6;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                    v3 = __clobbered_rcx;
                }
                *(uint64_u *)v6 = 0;
            } else {
                v7 = sub_144d9c140(8, (uint64_t)v5 << 3);
                v8 = a1 + 232;
                memcpy(v7, *(uint64_u *)v8, (uint64_t)*(uint32_u *)v4 << 3);
                v3 = *(uint64_u *)v8;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                    v3 = __clobbered_rcx;
                }
                *(uint64_u *)v8 = v7;
            }
            *(uint32_u *)v1 = v5;
        } else {
            v3 = a1;
        }
    }
    v9 = a1 + 228;
    v10 = *(uint32_u *)v9;
    v11 = a1 + 244;
    v12 = *(uint32_u *)v11;
    if (v10 != v12) {
        if (v10 > v12) {
            v13 = a1 + 240;
            if (*(uint32_u *)v13 >= v10) {
                v14 = v12;
                v15 = *(uint64_u *)(a1 + 248);
            } else {
                v15 = sub_144d9c140(16, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6));
                v16 = *(uint32_u *)v11;
                if (v16 != 0) {
                    v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
                    v18 = *(uint64_u *)(a1 + 248) + 68;
                    v19 = 0;
                    do {
                        v20 = v15 + v19;
                        if (v20 != 0) {
                            v21 = (void *)(v18 + v19);
                            v22 = *(v256_u *)(v21 - 68);
                            *(v256_u *)(v20 + 32) = *(v256_u *)(v21 - 36);
                            *(v256_u *)v20 = v22;
                            *(uint32_u *)(v20 + 64) = *(uint32_u *)(v21 - 4);
                            *(uint16_u *)(v20 + 68) = *(uint16_u *)v21;
                        }
                        v19 = v19 + 80;
                    } while (v17 != v19);
                }
                v23 = a1 + 248;
                v3 = *(uint64_u *)v23;
                if (v3 != 0) {
                    sub_144d9c130(v3);
                    v3 = __clobbered_rcx;
                }
                *(uint64_u *)v23 = v15;
                *(uint32_u *)v13 = v10;
                v14 = *(uint32_u *)v11;
            }
            if (v14 != v10) {
                v24 = v14;
                v3 = (uint64_t)v10 << 4;
                v25 = (v24 << 4) + (v24 << 6);
                v26 = (struct s_144fd0e40_0 *)(v15 + v25);
                v27 = v3 + ((uint64_t)v10 << 6) - v25;
                do {
                    if (v26 != NULL) {
                        sub_144fd0e40(v26);
                        v3 = __clobbered_rcx;
                    }
                    v26 = (void *)v26 + 80;
                    v27 = v27 - 80;
                } while (v27 != 0);
            }
        }
        *(uint32_u *)v11 = v10;
        v28 = *(uint32_u *)v9;
    } else {
        v28 = v10;
    }
    if (v28 == 0) {
        v29 = a1 + 268;
        v30 = *(uint8_t *)v29;
        v31 = (v3 & 0xffffffffffffff00) | v30;
        if ((v30 & 4) != 0) {
            *(uint8_t *)(a1 + 268) = ((uint8_t)v31 & 0xdf) | ((uint8_t)(v31 << 1) & 0x20);
            sub_144f80fc0(a1); return;
        }
    } else {
        v32 = 0;
        v33 = 0;
        do {
            v34 = a1 + 232;
            sub_14509e250(a1, *(uint64_u *)(a1 + 256) + 64, *(uint64_u *)(*(uint64_u *)v34 + (v32 << 3)), *(uint64_u *)(a1 + 248) + v33, 0, a2);
            v35 = *(uint32_u *)v9;
            v32 = v32 + 1;
            v33 = v33 + 80;
        } while (v32 < v35);
        v29 = a1 + 268;
        v36 = *(uint8_t *)v29;
        v31 = (__clobbered_rcx & 0xffffffffffffff00) | v36;
        if ((v36 & 4) != 0) {
            *(uint8_t *)(a1 + 268) = ((uint8_t)v31 & 0xdf) | ((uint8_t)(v31 << 1) & 0x20);
            sub_144f80fc0(a1); return;
        }
        if (v35 != 0) {
            v37 = 0;
            do {
                v38 = sub_1401dfde0(a1, *(uint64_u *)(*(uint64_u *)v34 + (v37 << 3)));
                v39 = *(uint8_t *)v29;
                if ((uint8_t)v38 != 0) {
                    v40 = 8;
                } else {
                    v40 = v39 & 8;
                }
                v37 = v37 + 1;
                v41 = (v39 & 0xf7) | v40;
                *(uint8_t *)v29 = v41;
            } while (v37 < *(uint32_u *)v9);
            v31 = (__clobbered_rcx & 0xffffffffffffff00) | v41;
        }
    }
    v42 = (uint8_t)v31 | 4;
    *(uint8_t *)v29 = v42;
    v31 = (v31 & 0xffffffffffffff00) | v42;
    *(uint8_t *)(a1 + 268) = ((uint8_t)v31 & 0xdf) | ((uint8_t)(v31 << 1) & 0x20);
    sub_144f80fc0(a1); return;
}
