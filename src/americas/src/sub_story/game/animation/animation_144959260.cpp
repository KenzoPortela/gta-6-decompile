#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144959260.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/animation/animation_1418db970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"

uint64_t class_1466984a0::vf30(struct s_1408bbbd0_0 *a2)
{
    void *v1, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint64_t v2, v3, v5, v6, v25, v26, v30, v31, v35, v38, v39, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint32_t v4, v24, v28, v29, v33, v34, v37, v41, v42;
    struct s_144959260_37 *v27;
    struct s_144959260_35 *v32;
    v256_t v36;
    struct s_144959260_36 *v40;
    uint8_t local_1a8[48];
    uint32_t local_178;
    uint8_t local_c8[32];
    uint8_t local_a8[99];
    uint8_t local_38[16];

    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_38[8] = this->f0x1a8_64;
        *(uint32_u *)local_38 = this->f0x1a4_32;
        v3 = (uint64_t)local_38;
    }
    sub_1418db970(((struct s_1418db970_0 *)(&local_178)), ((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))), 0, 0, v3);
    if ((void *)&local_178 != a2) {
        v4 = a2->f0x0_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
            v6 = 0;
            do {
                v7 = ((char *)((void *)a2)) + v6;
                v8 = ((char *)(v7)) + 16;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = ((char *)(v7)) + 17;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = ((char *)(v7)) + 18;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = ((char *)(v7)) + 19;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = ((char *)(v7)) + 20;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v7)) + 21;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v7)) + 22;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v7)) + 23;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v7)) + 24;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v7)) + 25;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v7)) + 26;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v7)) + 27;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v7)) + 28;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v7)) + 29;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v7)) + 30;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v7)) + 31;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v6 = v6 + 80;
            } while (v5 != v6);
        }
        a2->f0x4_32 = 0;
        sub_1414d2e20(a2, ((struct s_140001550_33 *)(&local_178)));
        v24 = a2->f0xb4_32;
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 3;
            v26 = 0;
            for (;;) {
                v27 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a2)) + v26 + 184)));
                if (v27 != NULL) {
                    v28 = atomic_add32((uint64_t)&v27->f0x30_32, 0xffffffff);
                    if (v28 == 1) {
                        sub_144e3f350(v27);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 64);
                    }
                }
                v26 = v26 + 8;
                if (v25 == v26) break;
            }
        }
        a2->f0xb4_32 = 0;
        v29 = *(uint32_u *)&local_c8[4];
        if (v29 != 0) {
            if (a2->f0xb0_32 < v29) {
                a2->f0xb0_32 = v29;
            }
            v30 = (uint64_t)v29 << 3;
            v31 = 0;
            do {
                v32 = ((struct s_140052c00_37 *)(*(ptr_u *)(local_1a8 + v31 + 232)));
                *(ptr_u *)(((char *)((void *)a2)) + v31 + 184) = v32;
                if (v32 != NULL) {
                    v33 = atomic_add32((uint64_t)&v32->f0x30_32, 1);
                }
                v31 = v31 + 8;
            } while (v30 != v31);
            a2->f0xb4_32 = v29;
        }
        a2->f0xcc_32 = 0;
        v34 = *(uint32_u *)&local_c8[28];
        if (v34 != 0) {
            v35 = (uint64_t)v34 << 3;
            if (a2->f0xc8_32 < v34) {
                a2->f0xc8_32 = v34;
            }
            memcpy(((char *)((void *)a2)) + 208, local_a8, v35);
            a2->f0xcc_32 = v34;
        }
    }
    v36 = *(v256_u *)&local_a8[16];
    *(v256_u *)(((char *)((void *)a2)) + 240) = *(v256_u *)&local_a8[32];
    *(v256_u *)(((char *)((void *)a2)) + 224) = v36;
    a2->f0x110_32 = *(uint32_u *)&local_a8[64];
    a2->f0x114_8 = *(uint8_t *)&local_a8[68];
    a2->f0x115_8 = *(uint8_t *)&local_a8[69];
    *(uint128_u *)(((char *)((void *)a2)) + 280) = *(uint128_u *)&local_a8[72];
    a2->f0x128_32 = *(uint32_u *)&local_a8[88];
    a2->f0x12c_32 = *(uint32_u *)&local_a8[92];
    a2->f0x130_8 = *(uint8_t *)&local_a8[96];
    a2->f0x131_16 = *(uint16_u *)&local_a8[97];
    *(uint64_u *)&local_c8[24] = 2;
    v37 = *(uint32_u *)&local_c8[4];
    if (v37 != 0) {
        v38 = (uint64_t)local_1a8 + ((uint64_t)v37 << 3) + 224;
        v39 = (uint64_t)local_c8;
        for (;;) {
            v39 = v39 + 8;
            v40 = ((struct s_140034e90_1 *)(*(ptr_u *)v39));
            if (v40 != NULL) {
                v41 = atomic_add32((uint64_t)&v40->f0x30_32, 0xffffffff);
                if (v41 == 1) {
                    sub_144e3f350(v40);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 64);
                }
            }
            if (v39 == v38) break;
        }
    }
    *(uint64_u *)local_c8 = 2;
    v42 = local_178;
    if (v42 == 0) {
        v43 = v42;
    } else {
        v43 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 6);
        v44 = 0;
        do {
            v45 = (uint64_t)local_1a8 + v44;
            v46 = v45 + 64;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v45 + 65;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v45 + 66;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v45 + 67;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v45 + 68;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v45 + 69;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v45 + 70;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v45 + 71;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v45 + 72;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v45 + 73;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v45 + 74;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v45 + 75;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v45 + 76;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v45 + 77;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v45 + 78;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v45 + 79;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v44 = v44 + 80;
        } while (v43 != v44);
    }
    a2->f0x131_8 = 0;
    a2->f0x124_64 = 0x3d4ccccd3dcccccd;
    return v43;
}
