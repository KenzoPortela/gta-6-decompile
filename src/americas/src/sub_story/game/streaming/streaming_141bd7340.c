#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4d3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4d410.h"

void sub_141bd7340(struct s_141bd7340_0 *a1)
{
    struct s_141bd7340_32 *v1;
    uint32_t v2, v4, v21, v25, v27, v38, v40;
    uint64_t v3, v7, v10, v11, v13, v14, v17, v19, v22, v23, v26, v30, v32, v39, v43, v46, v47;
    struct s_141bd7340_33 *v5;
    void *v6, *v12, *v24, *v33, *v34, *v42, *v45;
    uint16_t v8, v15, v18, v28, v35, v44;
    struct s_141bd7340_36 *v9, *v16, *v20;
    struct s_141d4f830_0 *v29, *v31, *v36;
    struct s_141bd7340_34 *v37;
    struct s_141bd7340_35 *v41;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff000001c7;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 455) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_98);
    if (v5->f0x94_32 != -1) {
        a1->f0xb0_8 = 1;
        v8 = a1->f0xc2_16;
        if (v8 != 0) {
            v9 = (struct s_141bd7340_36 *)a1->f0xb8_64;
            v10 = (uint32_t)v8 << 5;
            v11 = 0;
            do {
                v12 = (void *)v9 + v11;
                if (*(uint16_u *)(v12 + 26) == 0) goto continue_b18;
                v13 = *(uint64_u *)(v12 + 16);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b18:
                v11 = v11 + 32;
            } while (v10 != v11);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
        a1->f0xb8_64 = 0;
        a1->f0xc0_32 = 0;
        sub_145a4d3c0(*(uint64_u *)&g_14abcd240, v5, (void *)a1 + 176);
        v14 = a1->f0xd0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0xd0_64 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xc8_8 = 1;
        v15 = a1->f0xc0_16;
        v16 = (struct s_141bd7340_36 *)a1->f0xb8_64;
        if (((v16 == NULL) | (v15 == 0)) == 0) {
            v17 = 0;
            v18 = v15;
            for (;;) {
                if (v16 != NULL) {
                    v19 = (v17 << 5) + (uint64_t)v16;
                    if (v18 == 0) {
                        v20 = v16;
                    } else {
                        v21 = *(uint32_u *)v19;
                        v22 = v18;
                        v20 = v16;
                        do {
                            v23 = v22 >> 1;
                            v24 = (void *)v20 + (v23 << 5);
                            v25 = *(uint32_u *)v24;
                            v22 = v25 >= v21 ? v23 : ~v23 + v22;
                            v20 = (struct s_141bd7340_36 *)(v25 < v21 ? (uint64_t)v24 + 32 : (uint64_t)v20);
                        } while ((int64_t)v22 > 0);
                    }
                    if ((uint64_t)v20 != (uint64_t)v16 + ((uint32_t)v18 << 5) && v20->f0x0_32 == *(uint32_u *)v19) {
                        if (v20->f0x18_16 != 0) {
                            local_120 = v17;
                            v26 = 0;
                            do {
                                v27 = *(uint32_u *)(v20->f0x10_64 + (v26 << 2));
                                a1->f0xc8_8 = 0;
                                v28 = a1->f0xd8_16;
                                v29 = (struct s_141d4f830_0 *)a1->f0xd0_64;
                                if (v28 != a1->f0xda_16) {
                                    v30 = v28;
                                    v31 = v29;
                                } else {
                                    v32 = (uint64_t)v28 << 3;
                                    v31 = (struct s_141d4f830_0 *)sub_144d9c140(4, v32 + 128);
                                    memcpy(v31, v29, v32);
                                    if (v31 != NULL) {
                                        *(uint64_u *)((void *)v31 + v32) = 0;
                                    }
                                    v33 = (void *)v31 + v32;
                                    *(v256_u *)(v33 + 8) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v33 + 40) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v33 + 72) = v256(0, 0, 0, 0);
                                    *(uint128_u *)(v33 + 104) = 0;
                                    *(uint64_u *)(v33 + 120) = 0;
                                    if (v29 != NULL) {
                                        sub_144d9c130(v29);
                                    }
                                    a1->f0xda_16 = v28 + 16;
                                    a1->f0xd0_64 = (uint64_t)v31;
                                    v30 = a1->f0xd8_16;
                                }
                                v26 = v26 + 1;
                                a1->f0xd8_16 = v30 + 1;
                                v34 = (void *)v31 + ((uint64_t)(uint16_t)v30 << 3);
                                *(uint32_u *)v34 = v27;
                                *(uint32_u *)(v34 + 4) = *(uint32_u *)v19;
                            } while (v26 < v20->f0x18_16);
                            v17 = local_120;
                            v18 = a1->f0xc0_16;
                        }
                    }
                }
                v17 = v17 + 1;
                if (v17 >= v18) break;
                v16 = (struct s_141bd7340_36 *)a1->f0xb8_64;
            }
            if ((a1->f0xc8_8 & 1) == 0) {
                v35 = a1->f0xd8_16;
                if (v35 != 0) {
                    v36 = (struct s_141d4f830_0 *)a1->f0xd0_64;
                    sub_141d4f830(v36, (void *)v36 + ((uint64_t)v35 << 3), v35);
                }
                a1->f0xc8_8 = 1;
            }
        }
    }
    v37 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_98, 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff00000241;
    v38 = v37->f0x4_32 + 1;
    v39 = 0xffffffffffffff40;
    for (;;) {
        v40 = v38 - 1;
        if (v38 == 1) {
            v41 = (void *)v37 + 96;
            break;
        }
        v42 = (void *)v37->f0x8_64;
        v43 = v39 + 192;
        if (*(uint32_u *)(v42 + v39 + 336) == 577) {
            v41 = v42 + v43;
            break;
        }
        v38 = v40;
        v39 = v43;
    }
    sub_1403c9020(local_98);
    if (v41->f0x94_32 == -1) {
        return;
    }
    a1->f0xe0_8 = 1;
    v44 = a1->f0xf2_16;
    if (v44 != 0) {
        v45 = (void *)a1->f0xe8_64;
        v46 = (uint32_t)v44 << 5;
        v47 = 0;
        do {
            sub_142695840(*(uint64_u *)(v45 + v47 + 8));
            v47 = v47 + 32;
        } while (v46 != v47);
        if (v45 != NULL) {
            sub_144d9c130(v45);
        }
    }
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    sub_145a4d410(*(uint64_u *)&g_14abcd240, v41, (void *)a1 + 224); return;
}
