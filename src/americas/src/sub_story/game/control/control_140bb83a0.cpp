#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/control/control_1414726a0.h"
#include "americas/src/sub_story/game/audio/audio_141e761e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_140bb83a0(struct s_140bb83a0_0 *a1)
{
    struct s_140bb8590_0 *v1;
    struct s_140bb83a0_32 *v2;
    struct s_140bb83a0_33 *v3;
    uint32_t v4, v6, v8, v9, v12, v14, v16, v17, v18;
    uint64_t v5, v13;
    int32_t v7, v15;
    struct s_140bb83a0_35 *v10;
    struct s_140bb83a0_36 *v11;
    struct s_140bb87a0_0 *v19;

    v1 = (struct s_140bb8590_0 *)a1->f0x20_64;
    if ((uint8_t)sub_140bb8530(a1->f0x9c_32) != 0) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = ((struct s_140bb83a0_33 *)(*(ptr_u *)&g_14a9b3db0));
        v4 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
        v5 = v3->f0x878_64 + ((uint64_t)((v4 >> 5) & 0x7ff) << 2);
        if (!((*(uint32_u *)v5 >> (v4 & 0x1f)) & 1)) {
            v6 = atomic_add32((uint64_t)&v3->f0x888_32, 1);
            v7 = v6 + 1;
            if (v7 > (int32_t)v3->f0x88c_32) {
                v8 = atomic_add32((uint64_t)&v3->f0x888_32, 0xffffffff);
            } else {
                v9 = atomic_or32(v5, (uint32_t)1 << ((uint8_t)v4 & 0x1f));
                ((void (*)(FD_ANYARGS))sub_144e98dd0)(((char *)((void *)v3)) + 2152, v4, 0, __noarg);
            }
        }
    }
    if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 0x10) == 0) {
        v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v11 = ((struct s_140bb83a0_36 *)(*(ptr_u *)&g_14a9b3db0));
        v12 = ((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32;
        v13 = v11->f0x8a0_64 + ((uint64_t)((v12 >> 5) & 0x7ff) << 2);
        if (!((*(uint32_u *)v13 >> (v12 & 0x1f)) & 1)) {
            v14 = atomic_add32((uint64_t)&v11->f0x8b0_32, 1);
            v15 = v14 + 1;
            if (v15 > (int32_t)v11->f0x8b4_32) {
                v16 = atomic_add32((uint64_t)&v11->f0x8b0_32, 0xffffffff);
            } else {
                v17 = atomic_or32(v13, (uint32_t)1 << ((uint8_t)v12 & 0x1f));
                ((void (*)(FD_ANYARGS))sub_144e98dd0)(((char *)((void *)v11)) + 2192, v12, 0, __noarg);
            }
        }
    }
    sub_140bb8590(v1, a1);
    v18 = a1->f0x9c_32;
    v19 = (struct s_140bb87a0_0 *)sub_144da6540(v18);
    *(uint64_u *)(((char *)(sub_140bb8540(v18))) + 128) = 0;
    if (v19 != NULL) {
        sub_140bb87a0(v19); return;
    }
    return;
}

int8_t sub_140bb8530(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e71070(a1) ^ 1;
    return v1;
}

void *sub_140bb8540(uint32_t a1)
{
    uint16_t v1;
    struct s_140bb8540_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140b4a4a0_33 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x128_64 + v2->f0x120_64);
        }
    }
    return NULL;
}

void sub_140bb8590(struct s_140bb8590_0 *a1, void *a2)
{
    struct s_140bb8590_32 *v1;
    uint32_t v2, v3, v4, v16, v18, v20;
    bool v5, v17, v22, v26;
    uint16_t v6;
    void *v7, *v10;
    uint64_t v8, v9, v15;
    v256_t v11, v14;
    uint128_t v12, v13;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_48;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if ((uint16_t)(v2 >> 16) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_148fdd478;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_148fdd478, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a1->f0x1f0_16;
            v7 = (void *)a1->f0x1e8_64;
            if (v6 != a1->f0x1f2_16) {
                v8 = v6;
            } else {
                v9 = (uint64_t)v6 << 1;
                v10 = (void *)sub_144d9c140(2, v9 + 32);
                if (v6 != 0) {
                    if (v6 != 16) {
                        if (v6 != 32) {
                            memcpy(v10, v7, v9);
                            goto L_b20;
                        }
                        v11 = *(v256_u *)v7;
                        *(v256_u *)(((char *)(v10)) + 32) = *(v256_u *)(((char *)(v7)) + 32);
                        v12 = trunc128_256(v11);
                        v13 = extract128_256(v11, 128);
                    } else {
                        v14 = *(v256_u *)v7;
                        v12 = trunc128_256(v14);
                        v13 = extract128_256(v14, 128);
                    }
                    *(v256_u *)v10 = concat256_128(v13, v12);
                    goto L_b28;
                }
            L_b20:
                if (v7 != NULL) {
                L_b28:
                    sub_144d9c130(((uint64_t)(v7)));
                }
                a1->f0x1f2_16 = v6 + 16;
                a1->f0x1e8_64 = (uint64_t)v10;
                v8 = a1->f0x1f0_16;
                v7 = v10;
            }
            a1->f0x1f0_16 = v8 + 1;
            *(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v8 << 1)) = v2;
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_148fdd478, __noarg); return;
        }
        v15 = v3;
        v16 = atomic_cas32((uint64_t)&g_148fdd478, v3, v3 + 0x10000);
        v17 = v3 == v16;
        if (v3 != v16) {
            v3 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_148fdd488 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_148fdd488;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = *(uint64_u *)&g_148fdd488;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_148fdd488, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b18;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_148fdd488;
        do {
            local_48 = v24;
            for (; v24 <= 4294967295; v24 = local_48) {
                if ((uint8_t)sub_140006180(&g_148fdd488, 1, &local_48) != 0) goto L_b18;
            }
            v25 = atomic_cas64((uint64_t)&g_148fdd488, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_48 != (uint64_t)v24);
    L_b18:
        v3 = v15;
    }
}

void sub_140bb87a0(struct s_140bb87a0_0 *a1)
{
    void *v1, *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22;
    uint32_t v3, v5;
    struct s_140bb87a0_32 *v4;
    uint64_t v6;
    struct s_14576bdb0_0 *v23;

    *(uint32_u *)&g_146df5b80 = 0x3f800000;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140bb87a0_32 *)sub_1414726a0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x94_8 = 1;
        v5 = *(uint32_u *)v2;
    }
    v6 = ((uint64_t)(sub_144d9f7c0(v5)));
    if (v6 != 0) {
        sub_1409c7a00(((struct s_140030d60_0 *)(v6 + 5296)), 0.0);
        v5 = *(uint32_u *)v2;
    }
    if ((uint8_t)sub_144dd11b0(v5) != 0) {
        sub_14031ebd0(((struct class_1462e6510 *)(v1)), 0);
    }
    v7 = (void *)a1->f0x1068_64;
    if (v7 != NULL) {
        VCALL(v7, 3)(v7);
    }
    v8 = (void *)a1->f0x1070_64;
    if (v8 != NULL) {
        VCALL(v8, 3)(v8);
    }
    v9 = (void *)a1->f0x1078_64;
    if (v9 != NULL) {
        VCALL(v9, 3)(v9);
    }
    v10 = (void *)a1->f0x1080_64;
    if (v10 != NULL) {
        VCALL(v10, 3)(v10);
    }
    v11 = (void *)a1->f0x1088_64;
    if (v11 != NULL) {
        VCALL(v11, 3)(v11);
    }
    v12 = (void *)a1->f0x1090_64;
    if (v12 != NULL) {
        VCALL(v12, 3)(v12);
    }
    v13 = (void *)a1->f0x1098_64;
    if (v13 != NULL) {
        VCALL(v13, 3)(v13);
    }
    v14 = (void *)a1->f0x10a0_64;
    if (v14 != NULL) {
        VCALL(v14, 3)(v14);
    }
    v15 = (void *)a1->f0x10a8_64;
    if (v15 != NULL) {
        VCALL(v15, 3)(v15);
    }
    v16 = (void *)a1->f0x10b0_64;
    if (v16 != NULL) {
        VCALL(v16, 3)(v16);
    }
    v17 = (void *)a1->f0x10b8_64;
    if (v17 != NULL) {
        VCALL(v17, 3)(v17);
    }
    v18 = (void *)a1->f0x10c0_64;
    if (v18 != NULL) {
        VCALL(v18, 3)(v18);
    }
    v19 = (void *)a1->f0x10c8_64;
    if (v19 != NULL) {
        VCALL(v19, 3)(v19);
    }
    v20 = (void *)a1->f0x10d0_64;
    if (v20 != NULL) {
        VCALL(v20, 3)(v20);
    }
    v21 = (void *)a1->f0x10d8_64;
    if (v21 != NULL) {
        VCALL(v21, 3)(v21);
    }
    v22 = (void *)a1->f0x10e0_64;
    if (v22 != NULL) {
        VCALL(v22, 3)(v22);
    }
    sub_141e761e0(((struct s_1400016d0_0 *)(((char *)((void *)a1)) + 160)));
    v23 = (struct s_14576bdb0_0 *)a1->f0x10e8_64;
    if (v23 != NULL) {
        sub_14576bdb0(v23); return;
    }
    return;
}
