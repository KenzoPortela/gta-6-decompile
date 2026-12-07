#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcfe50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/task/ai_1403d60f0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dcfe50(void)
{
    uint32_t v1, v4, v5, v6, v8, v11, v14, v15, v17, v18, v20, v22, v23, v24, v25, v27, v29, v31, v32,
        v33, v34, v36, v38, v40, v41, v42;
    uint64_t v2, v10, v12, v16, v26, v35, v43, v44;
    void *v3, *v7, *v9, *v19, *v21, *v28, *v30, *v37, *v39;
    struct s_141dcfe50_32 *v13;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (*(uint32_u *)&g_14842097c != 0) {
        memset(*(uint64_u *)&g_148420970, 0, (uint64_t)*(uint32_u *)&g_148420978 << 2);
    }
    if (*(uint32_u *)&g_148420a3c != 0) {
        memset(*(uint64_u *)&g_148420a30, 0, (uint64_t)*(uint32_u *)&g_148420a38 << 2);
    }
    sub_141dd0170(local_50);
    sub_141dd0210(local_60);
    sub_141dd02b0(local_70);
    v1 = *(uint32_u *)&g_1476d5ca8;
    if (v1 == 0) {
        v2 = *(uint64_u *)&local_70[8];
    } else {
        v3 = *(ptr_u *)&g_1476d5c98;
        v2 = *(uint64_u *)&local_70[8];
        if (v3 != NULL) {
            v4 = *(uint32_u *)&g_1476d5bf4;
            v5 = *(uint32_u *)&g_14842098c;
            v6 = *(uint32_u *)&g_1484208cc;
            local_80 = v2;
            v7 = *(ptr_u *)&g_1476d5cc0;
            v8 = *(uint32_u *)&g_1476d5ca0;
            v9 = *(ptr_u *)&local_60[8];
            v10 = *(uint64_u *)&local_50[8];
            v11 = (v5 & 0x3f) << 22;
            local_88 = (v4 & 0x3f) << 22;
            local_84 = (v6 & 0x3f) << 22;
            local_78 = v10;
            v12 = 0;
            do {
                if (!(((uint32_t)*(uint8_t *)(v7 + ((uint32_t)v12 >> 3)) >> ((uint32_t)v12 & 7)) & 1)) goto continue_b18;
                v13 = *(ptr_u *)(v3 + v8 * (uint32_t)v12);
                if (v13 == NULL) goto continue_b18;
                v14 = (uint32_t)v13->f0x84_8 & 7;
                if (__builtin_expect(!!(v14 != 1), 0)) {
                    if (__builtin_expect(!!(v14 != 2), 0)) {
                        if (v14 != 3) {
                            v13->f0x83_8 = 255;
                            goto continue_b18;
                        }
                        v15 = v13->f0x58_32 & 0x3fffff;
                        v16 = *(uint64_u *)(local_80 + ((uint64_t)(v15 != 0x3fffff ? v15 : 0xffffffff) << 3));
                        v17 = *(uint32_u *)(*(uint64_u *)&g_1476d5c78 + ((v16 % *(uint32_u *)&g_1476d5c80) << 2));
                        if (v17 == -1) {
                            v18 = 0x3fffff;
                        } else {
                            v19 = *(ptr_u *)&g_1476d5c68;
                            v20 = v17;
                            for (;;) {
                                v21 = v19 + ((uint64_t)v20 << 4);
                                if (*(uint64_u *)v21 == v16) break;
                                v22 = *(uint32_u *)(v21 + 12);
                                if (v22 == -1) {
                                    v18 = 0x3fffff;
                                    goto L_b16;
                                }
                                v20 = v22;
                            }
                            v23 = *(uint32_u *)(v21 + 8);
                            if (v23 == -1) {
                                v18 = 0x3fffff;
                            } else {
                                v24 = (v23 & 0x3fffff) | local_88;
                                v18 = v24;
                            }
                        }
                    } else {
                        v25 = v13->f0x58_32 & 0x3fffff;
                        v26 = *(uint64_u *)(local_78 + ((uint64_t)(v25 == 0x3fffff ? 0xffffffff : v25) << 3));
                        v27 = *(uint32_u *)(*(uint64_u *)&g_148420950 + ((v26 % *(uint32_u *)&g_148420958) << 2));
                        if (v27 == -1) {
                            v18 = 0x3fffff;
                        } else {
                            v28 = *(ptr_u *)&g_148420940;
                            v29 = v27;
                            for (;;) {
                                v30 = v28 + ((uint64_t)v29 << 4);
                                if (*(uint64_u *)v30 == v26) break;
                                v31 = *(uint32_u *)(v30 + 12);
                                if (v31 == -1) {
                                    v18 = 0x3fffff;
                                    goto L_b16;
                                }
                                v29 = v31;
                            }
                            v32 = *(uint32_u *)(v30 + 8);
                            if (v32 == -1) {
                                v18 = 0x3fffff;
                            } else {
                                v33 = (v32 & 0x3fffff) | local_84;
                                v18 = v33;
                            }
                        }
                    }
                } else {
                    v34 = v13->f0x58_32 & 0x3fffff;
                    v35 = *(uint64_u *)(v9 + ((uint64_t)(v34 == 0x3fffff ? 0xffffffff : v34) << 3));
                    v36 = *(uint32_u *)(*(uint64_u *)&g_148420a10 + ((v35 % *(uint32_u *)&g_148420a18) << 2));
                    if (v36 == -1) {
                        v18 = 0x3fffff;
                    } else {
                        v37 = *(ptr_u *)&g_148420a00;
                        v38 = v36;
                        for (;;) {
                            v39 = v37 + ((uint64_t)v38 << 4);
                            if (*(uint64_u *)v39 == v35) break;
                            v40 = *(uint32_u *)(v39 + 12);
                            if (v40 == -1) {
                                v18 = 0x3fffff;
                                goto L_b16;
                            }
                            v38 = v40;
                        }
                        v41 = *(uint32_u *)(v39 + 8);
                        if (v41 == -1) {
                            v18 = 0x3fffff;
                        } else {
                            v42 = (v41 & 0x3fffff) | v11;
                            v18 = v42;
                        }
                    }
                }
            L_b16:
                v13->f0x78_32 = v18;
                v13->f0x83_8 = 255;
            continue_b18:
                v12 = v12 + 1;
            } while (v12 != v1);
            v2 = local_80;
        }
    }
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v43 = *(uint64_u *)&local_60[8];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    v44 = *(uint64_u *)&local_50[8];
    if (v44 == 0) {
        return;
    }
    sub_144d9c130(v44); return;
}

void sub_141dd0170(struct s_141dd0170_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v9, v11;
    void *v5, *v7, *v10;

    v1 = *(uint32_u *)&g_14a92e7e0;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v2;
        a1->f0x0_32 = v1;
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a92e858;
    a1->f0x4_32 = v1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return;
    }
    v7 = *(ptr_u *)&g_14a92e850;
    v8 = (uint64_t)v6 << 4;
    v9 = 0;
    do {
        v10 = v7 + v9;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)(v10 + 8) << 3)) = v11;
        }
        v9 = v9 + 16;
    } while (v8 != v9);
    return;
}

void sub_141dd0210(struct s_141dd0210_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v9, v11;
    void *v5, *v7, *v10;

    v1 = *(uint32_u *)&g_14a92e8b0;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v2;
        a1->f0x0_32 = v1;
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a92e928;
    a1->f0x4_32 = v1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return;
    }
    v7 = *(ptr_u *)&g_14a92e920;
    v8 = (uint64_t)v6 << 4;
    v9 = 0;
    do {
        v10 = v7 + v9;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)(v10 + 8) << 3)) = v11;
        }
        v9 = v9 + 16;
    } while (v8 != v9);
    return;
}

void sub_141dd02b0(struct s_141dd02b0_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v8, v9, v11;
    void *v5, *v7, *v10;

    v1 = *(uint32_u *)&g_14a92e710;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v2 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v2;
        a1->f0x0_32 = v1;
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a92e788;
    a1->f0x4_32 = v1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return;
    }
    v7 = *(ptr_u *)&g_14a92e780;
    v8 = (uint64_t)v6 << 4;
    v9 = 0;
    do {
        v10 = v7 + v9;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)(v10 + 8) << 3)) = v11;
        }
        v9 = v9 + 16;
    } while (v8 != v9);
    return;
}
