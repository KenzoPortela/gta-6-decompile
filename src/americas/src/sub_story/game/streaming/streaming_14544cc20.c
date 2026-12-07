#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544cc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a12580.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_14544cc20(struct s_14544cc20_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v6, v7, v8, v9, v12, v16, v17, v19, v22, v27, v34, v37;
    struct s_14544cc20_32 *v4, *v14, *v21, *v24, *v41, *v42, *v51;
    struct s_14544cc20_33 *v5;
    bool v10;
    uint32_t v11, v18, v25, v26, v28, v29, v30, v31, v32, v33, v35, v36, v38, v40, v43, v44, v45, v46,
        v47, v48, v49, v50;
    void *v13, *v20;
    struct s_14544cc20_34 *v15;
    struct s_14544cc20_36 *v23;
    struct s_14544cc20_35 *v39;

    v1 = a5;
    v2 = a6;
    if (a1->f0x110_64 == 0) {
        return;
    }
    v3 = a2;
    v4 = (struct s_14544cc20_32 *)a1->f0x140_64;
    if (v4 == NULL) {
        if (a4 == 0) {
            return;
        }
        v5 = *(ptr_u *)&g_1477be8c0;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = v13 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                v15 = (struct s_14544cc20_34 *)a1->f0x110_64;
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v16 = v15->f0x98_16;
                }
                v17 = v16 * 9;
                v14->f0x0_64 = 0;
                v18 = (uint32_t)(v17 + 31) >> 5;
                v14->f0xc_32 = v17;
                *(uint32_u *)((void *)v14 + 8) = v18;
                if ((uint32_t)v16 != 0) {
                    v19 = v18 << 2;
                    v20 = (void *)sub_144f97130(v19);
                    v14->f0x0_64 = (uint64_t)v20;
                    if (v18 != 1) {
                        memset(v20, 0, v19);
                    } else {
                        *(uint32_u *)v20 = 0;
                    }
                }
                v21 = (struct s_14544cc20_32 *)atomic_cas64((uint64_t)&a1->f0x140_64, 0, (uint64_t)v14);
                if (-(uint64_t)v21 != 0) {
                    v22 = v14->f0x0_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint128_u *)v14 = 0;
                    v23 = *(ptr_u *)&g_1477be8c0;
                    sub_1455060a0(v23, v14);
                    if (v23->f0x18_64 != 0) {
                        sub_140189080(v23, v14);
                    }
                }
                v24 = (struct s_14544cc20_32 *)a1->f0x140_64;
                v25 = a3 * 9;
                v26 = v25 + a2;
                if ((int32_t)v24->f0xc_32 <= (int32_t)v26) {
                    return;
                }
                v27 = v24->f0x0_64 + ((uint64_t)(v26 >> 5) << 2);
                v28 = *(uint32_u *)v27;
                v29 = v26 & 0x1f;
                *(uint32_u *)v27 = v28 | shl32(1, v29);
                if (lshr32(v28, v29) & 1) {
                    return;
                }
                v30 = v25;
                goto L_b7;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    v31 = a3 * 9;
    v32 = v31 + a2;
    if ((int32_t)v4->f0xc_32 <= (int32_t)v32) {
        return;
    }
    if (a4 != 0) {
        v33 = v32 & 0x1f;
        v34 = v4->f0x0_64 + ((uint64_t)(v32 >> 5) << 2);
        v35 = *(uint32_u *)v34;
        *(uint32_u *)v34 = v35 | shl32(1, v33);
        if (lshr32(v35, v33) & 1) {
            return;
        }
        v30 = v31;
    } else {
        v36 = v32 & 0x1f;
        v37 = v4->f0x0_64 + ((uint64_t)(v32 >> 5) << 2);
        v38 = *(uint32_u *)v37;
        *(uint32_u *)v37 = v38 & ~shl32(1, v36);
        if (!(lshr32(v38, v36) & 1)) {
            return;
        }
        v30 = v31;
    }
L_b7:
    if (a2 > 7) {
        if (v1 != 0) {
            return;
        }
        v39 = (struct s_14544cc20_35 *)a1->f0x148_64;
        if (v39 != NULL && v39->f0xc_32 > a3) {
            if ((*(uint32_u *)(v39->f0x0_64 + ((uint64_t)(a3 >> 5) << 2)) >> (a3 & 0x1f)) & 1) {
                return;
            }
        }
        v40 = v30 + 8;
        if ((int32_t)v40 < 0) {
            v3 = 0;
            sub_140a124e0(a1, a3, (uint8_t)v3); return;
        }
        v41 = (struct s_14544cc20_32 *)a1->f0x140_64;
        if (v41 == NULL) {
            v3 = 0;
        } else if ((int32_t)v40 >= (int32_t)v41->f0xc_32) {
            v3 = 0;
        } else {
            v3 = (*(uint32_u *)(v41->f0x0_64 + ((uint64_t)(v40 >> 5) << 2)) >> (v40 & 0x1f)) & 1;
        }
    } else {
        v42 = (struct s_14544cc20_32 *)a1->f0x140_64;
        if ((int32_t)v30 < 0 || v42 == NULL || (int32_t)v30 >= (int32_t)v42->f0xc_32 || !((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v30 >> 5) << 2)) >> (v30 & 0x1f)) & 1)) {
            v43 = v30 + 1;
            if ((int32_t)v43 >= 0 && v42 != NULL && (int32_t)v43 < (int32_t)v42->f0xc_32) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if ((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v43 >> 5) << 2)) >> (v43 & 0x1f)) & 1) goto L_b40;
            }
            v44 = v30 + 2;
            if ((int32_t)v44 >= 0 && v42 != NULL && (int32_t)v44 < (int32_t)v42->f0xc_32) {
                if ((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v44 >> 5) << 2)) >> (v44 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto L_b40;
                }
            }
            v45 = v30 + 3;
            if ((int32_t)v45 >= 0 && v42 != NULL && (int32_t)v45 < (int32_t)v42->f0xc_32) {
                if ((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v45 >> 5) << 2)) >> (v45 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto L_b40;
                }
            }
            v46 = v30 + 4;
            if ((int32_t)v46 >= 0 && v42 != NULL && (int32_t)v46 < (int32_t)v42->f0xc_32) {
                if ((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v46 >> 5) << 2)) >> (v46 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto L_b40;
                }
            }
            v47 = v30 + 5;
            if ((int32_t)v47 >= 0 && v42 != NULL && (int32_t)v47 < (int32_t)v42->f0xc_32) {
                if ((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v47 >> 5) << 2)) >> (v47 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto L_b40;
                }
            }
            v48 = v30 + 6;
            if ((int32_t)v48 >= 0 && v42 != NULL && (int32_t)v48 < (int32_t)v42->f0xc_32) {
                if ((*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v48 >> 5) << 2)) >> (v48 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto L_b40;
                }
            }
            v49 = v30 + 7;
            if ((int32_t)v49 < 0 || v42 == NULL) {
                v3 = 0;
            } else if ((int32_t)v49 >= (int32_t)v42->f0xc_32) {
                v3 = 0;
            } else {
                v3 = (*(uint32_u *)(v42->f0x0_64 + ((uint64_t)(v49 >> 5) << 2)) >> (v49 & 0x1f)) & 1;
            }
        } else {
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
    L_b40:
        if ((uint8_t)sub_140a12580(a1, a3, (uint32_t)v3) == 0 || v2 == 0) {
            return;
        }
        v50 = v30 + 8;
        if ((int32_t)v50 >= 0) {
            v51 = (struct s_14544cc20_32 *)a1->f0x140_64;
            if (v51 != NULL && (int32_t)v50 < (int32_t)v51->f0xc_32) {
                if ((*(uint32_u *)(v51->f0x0_64 + ((uint64_t)(v50 >> 5) << 2)) >> (v50 & 0x1f)) & 1) {
                    return;
                }
            }
        }
    }
    sub_140a124e0(a1, a3, (uint8_t)v3); return;
}
