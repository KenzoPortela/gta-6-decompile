#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_14101e4d0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14101df80(void)
{
    struct s_14101df80_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_148fe3198;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                sub_14101e2e0(v1); return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        sub_14101e2e0(v1); return;
    }
    do {
        sub_14101e020(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v11 = (uint32_t)v3 + 1;
            if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0), 0)) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    } while ((uint32_t)v3 != v2);
    v1 = *(ptr_u *)&g_148fe3198;
    sub_14101e2e0(v1); return;
}

void sub_14101e020(struct s_14101e020_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0xc98_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (void *)a1 + 3008;
    v3 = a1->f0xc90_64;
    v4 = (void *)a1 + 336;
    if (v3 != 0) {
        ((fn_t)v1)(v3, v4, v2); return;
    }
    ((fn_t)v1)(v4, v2); return;
}

uint64_t sub_14101e060(struct s_14101e060_0 *a1, void *a2)
{
    struct s_140040480_0 *v1;
    struct s_14101e060_32 *v2;
    bool v3, v15;
    uint8_t v4;
    uint32_t v5, v10, v11, v16, v21, v22, v25, v27, v28, v30;
    uint64_t v6, v7, v17, v18, v24, v26, v29, v31, v32;
    struct s_14101e060_33 *v8;
    void *v9, *v12, *v20, *v23;
    struct s_140040480_0 *v13;
    struct s_14101e060_34 *v14;
    struct s_14101e060_35 *v19;
    struct s_142841490_0 *v33;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_14a9b3e18;
    sub_140511970(&local_34);
    v2 = (struct s_14101e060_32 *)sub_140040480(v1, local_34);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = v2->f0x58_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
            v7 = 0;
            v4 = v7 == sub_140a22d50(a1->f0x6e0_32);
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                if (((v10 >> 17) & 0x3ff) != v5 >> 22) {
                    v9 = NULL;
                } else {
                    v11 = v8->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v9 = NULL;
                    } else {
                        v12 = (void *)v8->f0x0_64;
                        if (v12 == NULL) {
                            v9 = NULL;
                        } else {
                            v9 = v12 + (uint32_t)v6 * v8->f0x8_32;
                            if (__builtin_expect(!!(*(uint8_t *)(v9 + 48) != 3), 0)) {
                                v9 = NULL;
                            }
                        }
                    }
                }
            }
            v4 = (uint64_t)v9 == sub_140a22d50(a1->f0x6e0_32);
        }
    }
    v13 = *(ptr_u *)&g_14a9b3e18;
    sub_1405119b0(&local_38);
    v14 = (struct s_14101e060_34 *)sub_140040480(v13, local_38);
    v15 = v14 == NULL;
    if (!v15) {
        v16 = v14->f0x58_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (__builtin_expect(!!(v17 == 0x1ffff), 0)) {
            v18 = 0;
            v4 = v4 | (v18 == sub_140a22d50(a1->f0x6e0_32));
        } else {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                if (((v21 >> 17) & 0x3ff) != v16 >> 22) {
                    v20 = NULL;
                } else {
                    v22 = v19->f0x30_32;
                    if ((v21 & v22) != v22) {
                        v20 = NULL;
                    } else {
                        v23 = (void *)v19->f0x0_64;
                        if (v23 == NULL) {
                            v20 = NULL;
                        } else {
                            v20 = v23 + (uint32_t)v17 * v19->f0x8_32;
                            if (__builtin_expect(!!(*(uint8_t *)(v20 + 48) != 3), 0)) {
                                v20 = NULL;
                            }
                        }
                    }
                }
            }
            v4 = v4 | ((uint64_t)v20 == sub_140a22d50(a1->f0x6e0_32));
        }
    }
    v24 = *(uint64_u *)a2;
    if (v24 == 0) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return v24;
        }
        if (!v3) {
            v25 = *(uint32_u *)&g_148efeb80;
            if (v25 != 0) {
                v26 = v25;
            } else {
                v27 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)&g_148efeb80 = v27;
                v26 = v27;
            }
            v24 = sub_144dc06c0(v26);
            if ((uint32_t)v24 <= *(uint32_u *)&g_14a4a0254) {
                local_40 = sub_140a22d50(a1->f0x6e0_32);
                v24 = sub_142841490(&g_1478b0570, &local_40);
            }
        }
        if (v15) {
            return v24;
        }
        v28 = *(uint32_u *)&g_148efeb7c;
        if (v28 != 0) {
            v29 = v28;
        } else {
            v30 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&g_148efeb7c = v30;
            v29 = v30;
        }
        v24 = sub_144dc06c0(v29);
        if ((uint32_t)v24 > *(uint32_u *)&g_14a4a0254) {
            return v24;
        }
    } else {
        if ((*(uint8_t *)(v24 + 123) & 2) != 0 || (*(uint8_t *)(v24 + 130) & 1) != 0) {
            if (v4 != 0) {
                *(uint32_u *)&g_148efeb80 = 0;
            }
            v31 = sub_140a22d50(a1->f0x6e0_32);
            v32 = (uint64_t)&local_40;
            v33 = (struct s_142841490_0 *)&g_1478b0570;
            goto L_b40;
        }
        if (v4 != 0) {
            *(uint32_u *)&g_148efeb7c = 0;
        }
    }
    v31 = sub_140a22d50(a1->f0x6e0_32);
    v32 = (uint64_t)&local_40;
    v33 = (struct s_142841490_0 *)&g_1478b0580;
L_b40:
    *(uint64_u *)v32 = v31;
    v24 = sub_142841490(v33, v32);
    return v24;
}

void sub_14101e2e0(struct s_14101e2e0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v15, v16, v18, v19, v21;
    void *v4, *v6, *v7, *v9, *v11, *v13;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v10;
    uint64_t v12, v17, v20, v22;
    struct s_1452e2b10_0 *v14;
    bool v23;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        v4 = (void *)a1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v5 << 2)) & a1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * a1->f0x8_32;
        v7 = v6 + 3016;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, v7);
        }
        v9 = v6 + 3008;
        *(uint64_u *)v7 = 0;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, v9);
        }
        *(uint64_u *)v9 = 0;
        sub_14101e4d0(v6 + 2624);
        sub_14101e4e0(v6 + 336);
        *(ptr_u *)(v6 + 16) = (void *)&g_1466e4b68;
        *(uint32_u *)(v6 + 268) = 0;
        v11 = v6 + 272;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(v6 + 264) = 0;
        *(uint64_u *)v11 = 0;
        v13 = v6 + 256;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_1452e2b10(v14, *(uint16_u *)(v6 + 248));
        }
        *(uint64_u *)v13 = 0;
        v15 = ((uint64_t)v6 - a1->f0x0_64) / a1->f0x8_32;
        v16 = (*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v17 = a1->f0x20_64;
        v18 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
        v19 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        v21 = v18 & 0xfffe0000;
        v20 = v18 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(a1->f0x28_64 + (v20 << 2)) = ((uint32_t)v17 & 0x1ffff) | v21;
            v22 = atomic_cas64((uint64_t)&a1->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v20) + 0x100000000);
            v23 = v17 == v22;
            if (v17 != v22) {
                v17 = v23 ? v17 : v22;
            } else {
                break;
            }
        }
        if (a1->f0x18_64 != 0) {
            sub_140189080(a1, v6);
        }
    continue_b3:
        if (v2 != 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    return;
}
