#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82f80.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_142a82f80(struct s_142a82f80_0 *a1)
{
    struct s_142a82f80_32 *v1, *v6, *v7;
    uint64_t v2, v11;
    bool v3;
    struct s_142a82f80_33 *v4;
    struct s_142a82f80_34 *v5;
    struct s_142a82f80_35 *v8, *v9;
    struct s_142a82f80_36 *v10;

    sub_142a83080(a1);
    if (a1->f0x20_64 == 0) {
        return;
    }
    for (;;) {
        v1 = (struct s_142a82f80_32 *)a1->f0x10_64;
        if (v1 == NULL) continue;
        v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&a1->f0x10_64, 0);
        v3 = (uint64_t)&a1->f0x10_64 == v2;
        if ((uint64_t)&a1->f0x10_64 == (v3 ? (uint64_t)&a1->f0x10_64 : v2)) {
            v4 = (struct s_142a82f80_33 *)a1->f0x28_64;
            for (; v4 != NULL; v4 = v4->f0x0_64) {
                v5 = (struct s_142a82f80_34 *)v4->f0x8_64;
                if ((void *)v5 == v1 && (uint64_t)v5 != v4->f0x18_64) {
                    v4->f0x8_64 = v5->f0x10_64;
                    v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                }
            }
            v6 = (struct s_142a82f80_32 *)a1->f0x10_64;
            if (v6 == v1) {
                a1->f0x10_64 = v6->f0x10_64;
                v1->f0x10_64 = 0;
                v7 = (struct s_142a82f80_32 *)a1->f0x10_64;
                if (v7 == NULL) {
                    a1->f0x18_64 = 0;
                } else {
                    v7->f0x18_64 = 0;
                }
            } else {
                v8 = (struct s_142a82f80_35 *)a1->f0x18_64;
                if ((void *)v8 == v1) {
                    a1->f0x18_64 = v8->f0x18_64;
                    v1->f0x18_64 = 0;
                    v9 = (struct s_142a82f80_35 *)a1->f0x18_64;
                    if (v9 != NULL) {
                        v9->f0x10_64 = 0;
                    }
                } else {
                    v10 = (struct s_142a82f80_36 *)v1->f0x10_64;
                    *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                    v10->f0x18_64 = v1->f0x18_64;
                    *(uint128_u *)&v1->f0x10_64 = 0;
                }
            }
            v11 = a1->f0x20_64 - 1;
            a1->f0x20_64 = v11;
        } else {
            v11 = a1->f0x20_64;
        }
        if (v11 == 0) break;
    }
    return;
}

void sub_142a83080(struct s_142a83080_0 *a1)
{
    uint32_t v1, v3, v4, v5, v20, v21, v23, v24, v26, v29, v32, v35;
    void *v2, *v10, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53;
    uint64_t v6, v22, v25, v27, v33, v36, v37;
    struct s_142a83080_33 *v7;
    struct s_142a83080_34 *v8;
    struct s_142a83080_35 *v9, *v11;
    bool v12, v28, v30;
    struct s_1456c99f0_0 *v13;
    struct s_142a83080_36 *v14, *v18;
    struct s_142a83080_39 *v15, *v16;
    struct s_142a83080_40 *v17;
    struct s_142a83080_37 *v19;
    struct s_142a83080_38 *v31;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    local_68 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (struct s_142a83080_34 *)v7->f0x8_64;
            sub_141601e30(v8);
            v8->f0x38_64 = (uint64_t)&g_146316cb0;
            v8->f0x128_64 = (uint64_t)&g_146317150;
            sub_144fb0750(v8->f0x138_64);
            v9 = (struct s_142a83080_35 *)v8->f0x30_64;
            if (v9 != NULL) {
                v10 = (void *)v8 + 16;
                local_60 = (uint64_t)v10;
                v11 = (struct s_142a83080_35 *)atomic_cas64((uint64_t)&v8->f0x30_64, (uint64_t)v9, 0);
                v12 = v9 == v11;
                if ((uint64_t)v9 == (v12 ? (uint64_t)v9 : (uint64_t)v11)) {
                    v13 = (struct s_1456c99f0_0 *)v9->f0x18_64;
                    if (v13 != NULL) {
                        sub_1456c99f0(v13, &local_60);
                    }
                    v14 = (struct s_142a83080_36 *)v9->f0x0_64;
                    if (v14 != v10) {
                        v15 = (struct s_142a83080_39 *)v9->f0x8_64;
                        if (v15 == v10) {
                            v9->f0x8_64 = v15->f0x18_64;
                            v8->f0x28_64 = 0;
                            v16 = (struct s_142a83080_39 *)v9->f0x8_64;
                            if (v16 != NULL) {
                                v16->f0x10_64 = 0;
                            }
                        } else {
                            v17 = (struct s_142a83080_40 *)v8->f0x20_64;
                            *(ptr_u *)(v8->f0x28_64 + 16) = v17;
                            v17->f0x18_64 = v8->f0x28_64;
                            *(uint128_u *)&v8->f0x20_64 = 0;
                        }
                    } else {
                        v9->f0x0_64 = v14->f0x10_64;
                        v8->f0x20_64 = 0;
                        v18 = (struct s_142a83080_36 *)v9->f0x0_64;
                        if (v18 != NULL) {
                            v18->f0x18_64 = 0;
                        } else {
                            v9->f0x8_64 = 0;
                        }
                    }
                    v9->f0x10_64 = v9->f0x10_64 - 1;
                }
            }
            v19 = *(ptr_u *)&g_147bc7e48;
            v20 = ((uint64_t)v8 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v19->f0x20_64;
            v23 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v23 & 0x1ffff;
            v26 = v23 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v22 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v25) + 0x100000000);
                v28 = v22 == v27;
                if (v22 != v27) {
                    v22 = v28 ? v22 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v8);
            }
            if (v4 == v3) {
                v29 = v3;
                goto continue_b64;
            }
            v29 = v4 + 1;
            for (;;) {
                v30 = v29 == v3;
                if (v29 >= v3) {
                    if (v30) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_b64;
                v29 = v29 + 1;
            }
            v29 = v3;
        continue_b64:
            v31 = (struct s_142a83080_38 *)local_68;
            v32 = v31->f0x0_32;
            v33 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v2);
            v34 = (void *)v31->f0x8_64;
            v7 = (struct s_142a83080_33 *)(v33 + 16);
            v4 = v29;
        } while (v33 != (uint64_t)(v32 & 0xfffffff) * 272 + (uint64_t)v34);
        v35 = v32;
        v2 = v34;
    } else {
        v35 = v1;
    }
    if (v35 == 0) {
        *(uint32_u *)(local_68 + 4) = 0;
        return;
    }
    v36 = (uint64_t)v35 * 272;
    v37 = 0;
    do {
        v38 = v2 + v37;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v38 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v38 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v38 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v38 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v38 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v38 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v38 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v38 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v38 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v38 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v38 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v38 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v38 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v38 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v38 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v37 = v37 + 272;
    } while (v36 != v37);
    *(uint32_u *)(local_68 + 4) = 0;
    return;
}
