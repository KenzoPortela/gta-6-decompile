#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aecfc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

void sub_141aecfc0(struct s_141aecfc0_0 *a1)
{
    uint64_t v1, v4, v13, v15, v17, v18, v20, v21, v22, v24, v26, v28, v32;
    uint32_t v2, v5, v8, v9, v11, v33, v34, v36, v38, v39;
    void *v3, *v10, *v12, *v14, *v16, *v23, *v25, *v27, *v29, *v30, *v35, *v37, *v40;
    struct s_141aecfc0_33 *v6;
    uint8_t v7, v31;
    struct s_141aecfc0_34 *v19;
    uint64_t local_60;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e72530(v2) == 0) {
        return;
    }
    v3 = (void *)sub_144dd30b0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e7c6e0(v3);
    v5 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 392);
    v6 = (struct s_141aecfc0_33 *)sub_144e7e0f0(sub_144ddb100(0), v5, 76);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x4a_8;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x194_32;
    if (v8 < v7) {
        if (a1->f0x190_32 >= v7) {
            v9 = v8;
            v10 = (void *)a1->f0x198_64;
        } else {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
            v11 = a1->f0x194_32;
            if (v11 != 0) {
                v12 = (void *)a1->f0x198_64;
                v13 = (uint64_t)v11 << 3;
                *(uint64_u *)&local_54[4] = v13;
                local_60 = (uint64_t)v12;
                v14 = v10;
                do {
                    if (v14 != NULL) {
                        sub_1451fb610(v14, v12);
                        *(uint8_t *)(v14 + 4) = *(uint8_t *)(v12 + 4);
                    }
                    v15 = *(uint64_u *)&local_54[4];
                    *(uint64_u *)&local_54[4] = v15 - 8;
                    v14 = v14 + 8;
                    v12 = v12 + 8;
                } while (v15 != 8);
                do {
                    v16 = (void *)local_60;
                    sub_144fefc30(v16);
                    local_60 = (uint64_t)v16 + 8;
                    v13 = v13 - 8;
                } while (v13 != 0);
            }
            v17 = a1->f0x198_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x198_64 = (uint64_t)v10;
            a1->f0x190_32 = v7;
            v9 = a1->f0x194_32;
        }
        if (v9 != v7) {
            v18 = (uint64_t)v9 << 3;
            v19 = v10 + v18;
            v20 = ((uint64_t)v7 << 3) - v18;
            for (;;) {
                if (v19 != NULL) {
                    v19->f0x0_32 = 0xfffffff;
                    v19->f0x4_8 = 0;
                }
                v19 = (void *)v19 + 8;
                v21 = v20 - 8;
                if (v20 == 8) break;
                v20 = v21;
            }
        }
    } else if (v8 > v7) {
        v22 = (uint64_t)v7 << 3;
        v23 = (void *)(a1->f0x198_64 + v22);
        v24 = ((uint64_t)v8 << 3) - v22;
        do {
            sub_144fefc30(v23);
            v23 = v23 + 8;
            v24 = v24 - 8;
        } while (v24 != 0);
    }
    a1->f0x194_32 = v7;
    if (v6->f0x4a_8 == 0) {
        return;
    }
    v25 = (void *)v6 + 75;
    v26 = 0;
    for (;;) {
        v27 = v25 + v26 * 5;
        v28 = v26 << 3;
        v29 = (void *)(a1->f0x198_64 + v28);
        v30 = v29 + 4;
        v31 = *(uint8_t *)v30;
        if ((int32_t)v4 <= *(uint8_t *)(v27 + 4)) {
            if (v31 == 0) {
                *(uint8_t *)v30 = 1;
                local_60 = (uint64_t)v6;
                sub_141aed320(&local_48, *(uint32_u *)v27);
                v32 = local_48;
                if ((uint8_t)sub_141aed360(v32) != 0) {
                    v33 = *(uint32_u *)(*(uint64_u *)&g_148002c28 + ((v32 % *(uint32_u *)&g_148002c30) << 2));
                    if (v33 == -1) {
                        v34 = 0x3fffff;
                    } else {
                        v35 = *(ptr_u *)&g_148002c18;
                        v36 = v33;
                        for (;;) {
                            v37 = v35 + ((uint64_t)v36 << 4);
                            if (*(uint64_u *)v37 == v32) break;
                            v38 = *(uint32_u *)(v37 + 12);
                            if (v38 == -1) {
                                v34 = 0x3fffff;
                                goto L_b32;
                            }
                            v36 = v38;
                        }
                        v39 = *(uint32_u *)(v37 + 8);
                        if (v39 == -1) {
                            v34 = 0x3fffff;
                        } else {
                            v34 = ((*(uint32_u *)&g_148002ba4 & 0x3f) << 22) | (v39 & 0x3fffff);
                        }
                    }
                L_b32:
                    if ((uint8_t)sub_1402452b0(v34) != 0) {
                        v40 = (void *)(v28 + a1->f0x198_64);
                        sub_1451d0a60(local_54, v34, *(uint32_u *)&g_148002ba4);
                        sub_144fefc40(v40, *(uint32_u *)local_54, (__clobbered_r8 & 0xffffffffffff0000) | 16);
                    }
                }
                v6 = (struct s_141aecfc0_33 *)local_60;
            }
        } else if (v31 != 0) {
            *(uint8_t *)v30 = 0;
            sub_144fefc30(v29);
        }
        v26 = v26 + 1;
        if (v26 >= v6->f0x4a_8) break;
    }
    return;
}

void sub_141aed320(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[40];

    sub_145373ee0(local_38, "%u", a2);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(9, local_38,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}
