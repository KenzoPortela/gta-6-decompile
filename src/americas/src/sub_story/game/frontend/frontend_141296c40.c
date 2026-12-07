#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"

void sub_141296c40(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141296cb0_0 *v5;

    sub_141296cb0(&g_147bc4720, a1);
    sub_141296ea0(&g_147bc4798, a1);
    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 == 0) {
        sub_141296ea0(&g_147bc4788, a1); return;
    }
    v2 = *(ptr_u *)&g_147bc4780;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_141296cb0(v5, a1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_141296ea0(&g_147bc4788, a1); return;
}

void sub_141296cb0(struct s_141296cb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22;
    void *v2, *v4, *v13, *v14;
    uint64_t v3, v15;
    struct s_141296cb0_32 *v5;
    struct s_141296cb0_33 *v16;
    uint8_t local_28[8];

    sub_140644b10(local_28, 2);
    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b15;
            v4 = v4 + 40;
        }
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 40;
    v6 = v1;
    v7 = v1;
    while ((uint32_t)v3 != v7) {
        if (v5->f0xc_32 == a2) {
            sub_1429d5070((void *)a1 + 24, v5);
            v8 = a1->f0x18_32;
            v2 = (void *)a1->f0x20_64;
            if ((uint32_t)v3 != v8) {
                for (;;) {
                    if (*(uint64_u *)(v2 + (uint64_t)(uint32_t)v3 * 40) != 0) break;
                    v9 = (uint32_t)v3 + 1;
                    if (v8 == v9) goto L_b15;
                    v3 = v9;
                }
            }
            if ((uint32_t)v3 == v8) break;
            for (;;) {
                if (*(uint64_u *)(v2 + (uint64_t)(uint32_t)v3 * 40) != 0) break;
                v10 = (uint32_t)v3 + 1;
                if (v8 == v10) goto L_b15;
                v3 = v10;
            }
            v7 = v8;
            v6 = v8;
        } else if ((uint32_t)v3 == v6) {
            v6 = v3;
        } else {
            for (;;) {
                v11 = (uint32_t)v3 + 1;
                if (v11 >= v6) {
                    if (v11 == v6) break;
                    v3 = v11;
                } else {
                    if (*(uint64_u *)(v2 + (uint64_t)v11 * 40) != 0) {
                        v3 = v11;
                        goto continue_b14;
                    }
                    v3 = v11;
                }
            }
            v3 = v6;
        }
    continue_b14:
        v5 = v2 + (uint64_t)(uint32_t)v3 * 40;
    }
L_b15:
    v12 = a1->f0x28_32;
    v13 = (void *)a1->f0x30_64;
    if (v12 != 0) {
        v14 = v13;
        v15 = 0;
        while (*(uint64_u *)v14 == 0) {
            v15 = v15 + 1;
            v14 = v14 + 32;
            if (v12 == v15) {
                sub_140644920(local_28);
                return;
            }
        }
    } else {
        v15 = 0;
    }
    if ((uint32_t)v15 == v12) {
        sub_140644920(local_28);
        return;
    }
    v16 = v13 + ((uint64_t)(uint32_t)v15 << 5);
    v17 = v12;
    v18 = v12;
    for (;;) {
        if (v16->f0x8_32 != a2) {
            if ((uint32_t)v15 != v17) {
                for (;;) {
                    v19 = (uint32_t)v15 + 1;
                    if (v19 >= v17) {
                        if (v19 == v17) break;
                        v15 = v19;
                    } else {
                        if (*(uint64_u *)(v13 + ((uint64_t)v19 << 5)) != 0) {
                            v15 = v19;
                            goto L_b43;
                        }
                        v15 = v19;
                    }
                }
                v15 = v17;
            } else {
                v17 = v15;
            }
        } else {
            sub_1429d51b0((void *)a1 + 40, v16);
            v20 = a1->f0x28_32;
            v13 = (void *)a1->f0x30_64;
            if ((uint32_t)v15 != v20) {
                for (;;) {
                    if (*(uint64_u *)(v13 + ((uint64_t)(uint32_t)v15 << 5)) != 0) break;
                    v21 = (uint32_t)v15 + 1;
                    if (v20 == v21) {
                        sub_140644920(local_28);
                        return;
                    }
                    v15 = v21;
                }
            }
            if ((uint32_t)v15 == v20) {
                sub_140644920(local_28);
                return;
            }
            for (;;) {
                if (*(uint64_u *)(v13 + ((uint64_t)(uint32_t)v15 << 5)) != 0) break;
                v22 = (uint32_t)v15 + 1;
                if (v20 == v22) {
                    sub_140644920(local_28);
                    return;
                }
                v15 = v22;
            }
            v18 = v20;
            v17 = v20;
        }
    L_b43:
        v16 = v13 + ((uint64_t)(uint32_t)v15 << 5);
        if ((uint32_t)v15 == v18) {
            sub_140644920(local_28);
            return;
        }
    }
}

void sub_141296ea0(struct s_141296ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint8_t local_20[8];

    sub_140644b10(local_20, 2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_140644920(local_20);
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    do {
        if (*(uint32_u *)(v2 + 4) == a2) {
            sub_1429d4ff0(a1, v2);
            v3 = a1->f0x4_32;
            v4 = (void *)a1->f0x8_64;
        } else {
            v2 = v2 + 12;
        }
    } while ((uint64_t)v2 != (uint64_t)v4 + (uint64_t)v3 * 12);
    sub_140644920(local_20);
    return;
}
