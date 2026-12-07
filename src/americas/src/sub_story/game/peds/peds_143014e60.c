#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143014e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_143014e60(struct s_143014e60_0 *a1)
{
    uint32_t v1, v4, v5, v8, v12;
    uint64_t v2, v13, v15;
    struct s_143014e60_32 *v3;
    void *v6;
    struct s_1410a9d40_0 *v7;
    struct s_143014e60_33 *v9;
    struct s_143014e60_34 *v10;
    struct s_143014e60_35 *v11;
    struct s_143015040_2 *v14;
    uint32_t local_34;

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = (struct s_1410a9d40_0 *)sub_144f68b80(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    sub_141c89ea0(&local_34, a1->f0xb8_32, v1);
                    v8 = local_34;
                    v9 = (struct s_143014e60_33 *)sub_1410a9d40(v7, v8);
                    if (v9->f0x1_8 == 0) {
                        v2 = 0;
                    } else {
                        v10 = *(ptr_u *)&g_1498f7fb8;
                        v11 = (struct s_143014e60_35 *)sub_143014f90(v10->f0x10_64, v10->f0x18_16, a1);
                        if (v11 == NULL) {
                            v2 = 0;
                        } else {
                            v12 = v11->f0x4_32;
                            if (v12 == 0) {
                                v2 = 0;
                            } else {
                                v13 = sub_140085df0(v7, v8);
                                v14 = (struct s_143015040_2 *)v11->f0x8_64;
                                v15 = (uint64_t)v12 * 12 - 12;
                                do {
                                    v2 = sub_143015040(v9, a1, v14, (uint32_t)v13);
                                    if ((uint8_t)v2 != 0) {
                                        return v2;
                                    }
                                    v14 = (void *)v14 + 12;
                                    v15 = v15 - 12;
                                } while (v15 != -12);
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}

void *sub_143014f90(struct s_143014f90_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v9;
    struct s_143014f90_0 *v4;
    int64_t v5;
    void *v7, *v10;
    int32_t v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(a3 + 192);
    v2 = a2;
    v3 = v2;
    v4 = a1;
    v5 = v2;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2856;
        if (*(uint32_u *)((void *)v4 + v6) < v1) {
            v4 = (void *)v4 + 2856 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)a1 + v2 * 2856 || v4->f0x0_32 != v1), 1)) {
        return NULL;
    }
    v7 = (void *)v4 + 64;
    if (*(uint32_u *)(a3 + 232) == 0) {
        return v7;
    }
    v8 = v4->f0xb20_32;
    if (v8 < 1) {
        return v7;
    }
    v9 = 0;
    v10 = (void *)v4 + 280;
    do {
        if ((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 232) >> ((uint32_t)v9 & 0x1f)) & 1) {
            v7 = *(uint32_u *)(v10 + 4) != 0 ? v10 : v7;
        }
        v9 = v9 + 1;
        v10 = v10 + 264;
    } while ((uint64_t)v8 != v9);
    return v7;
}

int32_t sub_143015040(struct s_143015040_0 *a1, struct s_143015040_1 *a2, struct s_143015040_2 *a3, uint32_t a4)
{
    uint8_t v1, v2, v4, v6, v12, v16;
    float v3, v27, v30;
    uint32_t v5, v9, v13, v14, v15, v17, v19, v21, v24, v32, v36, v37, v39, v40, v44;
    void *v7, *v8, *v22, *v26, *v29;
    uint64_t v10, v18, v23, v33, v42, v43;
    struct s_143015040_33 *v11;
    struct s_14037daf0_1 *v20, *v25;
    bool v28, v31;
    struct s_143015040_35 *v34;
    struct s_143015040_34 *v35;
    struct s_143015040_36 *v38;
    struct s_143015040_32 *v41;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = a3->f0x8_8;
    v3 = a3->f0x4_f32;
    v4 = a2->f0xe0_64;
    v5 = a2->f0x68_32;
    v6 = a2->f0x6e_8;
    v7 = (void *)a2 + 16;
    v8 = (void *)a2 + 112;
    v9 = a3->f0x0_32;
    v10 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v11 = (struct s_143015040_33 *)a2->f0x150_64;
    v12 = a3->f0x9_8;
    v13 = a2->f0x118_32;
    v14 = a2->f0x130_32;
    v15 = a2->f0xd4_32;
    v16 = (v15 != 0) & a3->f0xa_8;
    v17 = v14 & 0x1ffff;
    v18 = (v14 >> 17) & 0x1f;
    v19 = v14 >> 22;
    v20 = (void *)a1 + 128;
    v21 = f32_to_i64_trunc(v3 * 1000.0f);
    v22 = (void *)a1 + 32;
    v23 = 0;
    v24 = a2->f0x158_16;
    v25 = v20;
    do {
        v26 = (void *)a1 + v23;
        if (v9 != *(uint32_u *)(v26 + 208) || (uint16_t)v24 > *(uint16_u *)(v26 + 360)) goto continue_b4;
        if ((v4 & 0x40) != 0 && (*(uint8_t *)(v26 + 240) & 0x40) == 0) goto continue_b4;
        if (__builtin_expect(!!((uint8_t)sub_14164e310(v5, ((uint64_t)v25 & 0xffffffffffffff00) | v6, *(uint32_u *)(v26 + 120), *(uint8_t *)(v26 + 126)) != 0), 1)) {
            v25 = v22 + v23;
            v27 = as_f32((uint32_t)sub_14037daf0(v7, v25));
            v28 = f32_unordered(v27, 1.0f);
            if (f32_lessgreater(v27, 1.0f) || v28) goto continue_b4;
        }
        v29 = (void *)v20 + v23;
        if ((uint8_t)sub_14113ef70(v8, v29) != 0) {
            v30 = as_f32((uint32_t)sub_14037d680(v8, v29));
            v31 = f32_unordered(v30, 1.0f);
            if (f32_lessgreater(v30, 1.0f) || v31) {
                v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
                goto continue_b4;
            }
        }
        if ((v2 & 1) != 0) {
            v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
        } else if ((uint8_t)sub_1406618e0(v11->f0xc_32, 15) != 0) {
            v25 = (struct s_14037daf0_1 *)15;
        } else {
            if ((uint8_t)sub_14164f6c0(*(uint32_u *)(v26 + 296), v13) == 0) {
                v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
                goto continue_b4;
            }
            v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
        }
        if (v16 != 0 && v15 != *(uint32_u *)(v26 + 228)) goto continue_b4;
        if (__builtin_expect(!!((v12 & 1) != 0), 0)) {
            v32 = *(uint32_u *)(v26 + 320);
            v33 = (uint64_t)v32 & 0x1ffff;
            if (v33 != 0x1ffff) {
                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                if (v34 == NULL) {
                    v35 = NULL;
                } else {
                    v36 = v34->f0x30_32;
                    v37 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                    if ((((v32 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) != 0) {
                        v35 = NULL;
                    } else {
                        v35 = (struct s_143015040_34 *)((uint32_t)v33 * v34->f0x8_32 + v34->f0x0_64);
                    }
                }
            } else {
                v35 = NULL;
            }
            if (v17 != 0x1ffff) {
                v38 = *(ptr_u *)(g_14abbe7c0 + (v18 << 3));
                if (v38 != NULL) {
                    v39 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v17 << 2));
                    v40 = v38->f0x30_32;
                    v41 = (struct s_143015040_32 *)((((v39 & v40) ^ v40) | (((v39 >> 17) & 0x3ff) ^ v19)) != 0 ? 0 : v38->f0x8_32 * v17 + v38->f0x0_64);
                    if (v35 != NULL && v41 != NULL) {
                        if ((uint8_t)sub_1408087c0(v35->f0xa0_32, v35->f0xa4_32, v41->f0xa0_32, v41->f0xa4_32, 1) == 0) {
                            v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
                            goto continue_b4;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v3 > 0.0f), 1)) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v26 + 388)) > v21) {
                v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
                goto continue_b4;
            }
        }
        v42 = sub_144fd53c0();
        v43 = sub_144dc06d0(a4, (uint32_t)v42);
        v44 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v43 > 0x240c83ff) {
            return v44;
        }
        if ((uint8_t)sub_144e3f250(*(uint32_u *)(v26 + 388), a4) == 0) {
            return v44;
        }
        v24 = v24;
        v25 = (struct s_14037daf0_1 *)__clobbered_rdx;
    continue_b4:
        v23 = v23 + 384;
    } while (v10 != v23);
    return 0;
}
