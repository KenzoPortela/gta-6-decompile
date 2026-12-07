#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145235d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a84a0.h"
#include "americas/src/sub_story/game/scene/scene_145236160.h"

void sub_145235d30(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v20, v21, v22, v25, v26, v27, v30, v31,
        v32, v35, v36, v38, v39, v40, v42, v43;
    struct s_145235d30_32 *v2;
    uint32_t v3, v13, v18, v23, v28, v33, v37, v44, v46, v47, v48, v49, v50, v51;
    struct s_145236160_0 *v5;
    void *v10, *v14, *v19, *v24, *v29, *v34, *v45;
    struct s_145236160_0 *v41;
    uint8_t local_118[208];

    *(uint64_u *)&local_118[48] = a4;
    *(uint64_u *)&local_118[40] = a1;
    v1 = a3;
    v2 = (struct s_145235d30_32 *)a5;
    *(uint128_t *)&local_118[64] = 0;
    *(uint64_u *)&local_118[80] = 0;
    *(uint32_u *)&local_118[60] = a3;
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a2 + (v4 << 3));
            if (v5 != NULL) {
                v6 = (uint64_t)local_118 + ((uint64_t)(uint32_t)sub_145236160(v5) << 2) + 64;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
        v3 = *(uint32_u *)&local_118[64];
    }
    v7 = v3 << 3;
    *(v256_u *)&local_118[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[148] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[116] = v256(0, 0, 0, 0);
    v8 = v2->f0x0_64;
    v9 = v2->f0x8_64;
    v10 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v11 = (uint64_t)v10 - v8;
    if (v11 + v7 > v9) {
        v10 = NULL;
    } else {
        v12 = v9 - v11;
        v2->f0x0_64 = (uint64_t)v10;
        v2->f0x8_64 = v12;
        v9 = v12 - v7;
        if (v12 < v7) {
            v8 = (uint64_t)v10;
            v10 = NULL;
            v9 = v12;
        } else {
            v8 = v7 + (uint64_t)v10;
            v2->f0x0_64 = v8;
            v2->f0x8_64 = v9;
        }
    }
    v13 = *(uint32_u *)&local_118[68];
    *(ptr_u *)&local_118[120] = v10;
    v14 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v15 = (uint64_t)v14 - v8;
    v16 = v13 << 3;
    if (v15 + v16 > v9) {
        v14 = NULL;
    } else {
        v17 = v9 - v15;
        v2->f0x0_64 = (uint64_t)v14;
        v2->f0x8_64 = v17;
        v9 = v17 - v16;
        if (v17 < v16) {
            v8 = (uint64_t)v14;
            v14 = NULL;
            v9 = v17;
        } else {
            v8 = v16 + (uint64_t)v14;
            v2->f0x0_64 = v8;
            v2->f0x8_64 = v9;
        }
    }
    v18 = *(uint32_u *)&local_118[72];
    *(ptr_u *)&local_118[136] = v14;
    v19 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v20 = (uint64_t)v19 - v8;
    v21 = v18 << 3;
    if (v20 + v21 > v9) {
        v19 = NULL;
    } else {
        v22 = v9 - v20;
        v2->f0x0_64 = (uint64_t)v19;
        v2->f0x8_64 = v22;
        v9 = v22 - v21;
        if (v22 < v21) {
            v8 = (uint64_t)v19;
            v19 = NULL;
            v9 = v22;
        } else {
            v8 = v21 + (uint64_t)v19;
            v2->f0x0_64 = v8;
            v2->f0x8_64 = v9;
        }
    }
    v23 = *(uint32_u *)&local_118[76];
    *(ptr_u *)&local_118[152] = v19;
    v24 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v25 = (uint64_t)v24 - v8;
    v26 = v23 << 3;
    if (v25 + v26 > v9) {
        v24 = NULL;
    } else {
        v27 = v9 - v25;
        v2->f0x0_64 = (uint64_t)v24;
        v2->f0x8_64 = v27;
        v9 = v27 - v26;
        if (v27 < v26) {
            v8 = (uint64_t)v24;
            v24 = NULL;
            v9 = v27;
        } else {
            v8 = v26 + (uint64_t)v24;
            v2->f0x0_64 = v8;
            v2->f0x8_64 = v9;
        }
    }
    v28 = *(uint32_u *)&local_118[80];
    *(ptr_u *)&local_118[168] = v24;
    *(ptr_u *)&local_118[104] = v14;
    v29 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v30 = (uint64_t)v29 - v8;
    v31 = v28 << 3;
    if (v30 + v31 > v9) {
        v29 = NULL;
    } else {
        v32 = v9 - v30;
        v2->f0x0_64 = (uint64_t)v29;
        v2->f0x8_64 = v32;
        v9 = v32 - v31;
        if (v32 < v31) {
            v8 = (uint64_t)v29;
            v29 = NULL;
            v9 = v32;
        } else {
            v8 = v31 + (uint64_t)v29;
            v2->f0x0_64 = v8;
            v2->f0x8_64 = v9;
        }
    }
    v33 = *(uint32_u *)&local_118[84];
    *(ptr_u *)&local_118[184] = v29;
    *(ptr_u *)&local_118[96] = v10;
    v34 = (void *)((v8 + 7) & 0xfffffffffffffff8);
    v35 = (uint64_t)v34 - v8;
    v36 = v33 << 3;
    if (v35 + v36 > v9) {
        v37 = *(uint32_u *)&local_118[60];
        v34 = NULL;
    } else {
        v38 = v9 - v35;
        v37 = *(uint32_u *)&local_118[60];
        v2->f0x0_64 = (uint64_t)v34;
        v2->f0x8_64 = v38;
        v39 = v38 - v36;
        if (v38 < v36) {
            v34 = NULL;
        } else {
            v2->f0x0_64 = v36 + (uint64_t)v34;
            v2->f0x8_64 = v39;
        }
    }
    *(ptr_u *)&local_118[200] = v34;
    if (v37 != 0) {
        v40 = 0;
        do {
            v41 = *(ptr_u *)(a2 + (v40 << 3));
            if (v41 != NULL) {
                v42 = (uint64_t)local_118 + ((uint32_t)sub_145236160(v41) << 4);
                v43 = v42 + 116;
                v44 = *(uint32_u *)v43;
                v45 = *(ptr_u *)(v42 + 120);
                *(uint32_u *)v43 = v44 + 1;
                *(ptr_u *)(v45 + ((uint64_t)v44 << 3)) = v41;
            }
            v40 = v40 + 1;
        } while (v1 != v40);
        v46 = *(uint32_u *)&local_118[116];
        if (v46 != 0) {
            sub_1403a84a0(*(uint64_u *)(*(uint64_u *)&local_118[40] + 64), *(uint64_u *)&local_118[96], v46, *(uint64_u *)&local_118[48]);
        }
    }
    v47 = *(uint32_u *)&local_118[132];
    if (v47 != 0) {
        sub_1403a84a0(*(uint64_u *)(*(uint64_u *)&local_118[40] + 72), *(uint64_u *)&local_118[104], v47, *(uint64_u *)&local_118[48]);
    }
    v48 = *(uint32_u *)&local_118[148];
    if (v48 != 0) {
        sub_1403a84a0(*(uint64_u *)(*(uint64_u *)&local_118[40] + 80), v19, v48, *(uint64_u *)&local_118[48]);
    }
    v49 = *(uint32_u *)&local_118[164];
    if (v49 != 0) {
        sub_1403a84a0(*(uint64_u *)(*(uint64_u *)&local_118[40] + 88), v24, v49, *(uint64_u *)&local_118[48]);
    }
    v50 = *(uint32_u *)&local_118[180];
    if (v50 != 0) {
        sub_1403a84a0(*(uint64_u *)(*(uint64_u *)&local_118[40] + 96), v29, v50, *(uint64_u *)&local_118[48]);
    }
    v51 = *(uint32_u *)&local_118[196];
    if (v51 != 0) {
        sub_1403a84a0(*(uint64_u *)(*(uint64_u *)&local_118[40] + 104), v34, v51, *(uint64_u *)&local_118[48]); return;
    }
    return;
}
