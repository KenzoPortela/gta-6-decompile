#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e2ed0.h"
#include "americas/src/sub_story/game/audio/audio_1458bb960.h"

void sub_141956c40(struct s_141956c40_0 *a1)
{
    struct s_141956c40_32 *v1;
    int32_t v2, v7;
    void *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_a0[9];
    uint8_t local_88[88];

    if (__builtin_expect(!!(a1->f0x88_8 == 0), 1)) {
        return;
    }
    sub_1457e34d0(local_a0);
    sub_140324570(local_88, (void *)a1 + 16, 1);
    v1 = (struct s_141956c40_32 *)a1->f0x10_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b18;
            v5 = v5 + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = (uint32_t)v4;
        do {
            sub_141956d60(v3 + (v6 << 5) + 16);
            if ((uint32_t)v4 == v2) {
                v6 = v2;
                v7 = v2;
                goto continue_b14;
            }
            v7 = (uint32_t)v4 + 1;
            for (;;) {
                if (v7 >= v2) {
                    if (__builtin_expect(!!(v7 == v2), 1)) {
                        v6 = v2;
                        v7 = v2;
                        break;
                    }
                } else {
                    v6 = v7;
                    if (*(uint32_u *)(v3 + (v6 << 5)) != 0) break;
                }
                v7 = v7 + 1;
            }
        continue_b14:
            v4 = v7;
        } while ((v6 << 5) + (uint64_t)v3 != ((uint64_t)v1->f0x0_32 << 5) + v1->f0x8_64);
    }
L_b18:
    sub_141956fd0(v1);
    sub_140324490(local_88);
    *(uint8_t *)&local_a0[8] = *(uint8_t *)&local_a0[8] | 8;
    sub_140107cf0(local_a0, (void *)a1 + 16, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_141956d60(struct s_141956d60_0 *a1)
{
    uint32_t v1, v26, v29, v31, v32;
    void *v2, *v4, *v17, *v20, *v28, *v30;
    uint64_t v3, v5, v6, v10, v14, v18, v19, v21, v22, v23, v24, v25;
    struct s_141956d60_32 *v7;
    uint16_t v8, v12, v16;
    struct s_141956d60_33 *v9, *v11;
    struct s_141956d60_34 *v13, *v15;
    bool v27;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = 1;
                goto L_b49;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        local_58 = (uint64_t)a1;
        local_60 = (uint64_t)v2;
        local_68 = v1;
        v6 = (uint32_t)v3;
        do {
            v7 = *(ptr_u *)(v2 + (v6 << 4) + 8);
            if (v7 != NULL) {
                v8 = v7->f0x12_16;
                local_48 = v3;
                if (v8 != 0) {
                    v9 = (struct s_141956d60_33 *)v7->f0x8_64;
                    local_70 = (uint64_t)v7;
                    v10 = ((uint32_t)v8 << 5) + (uint64_t)v9;
                    local_50 = (uint64_t)v9;
                    v11 = v9;
                    do {
                        v12 = v11->f0x1a_16;
                        if (v12 == 0) goto continue_b35;
                        v13 = (struct s_141956d60_34 *)v11->f0x10_64;
                        v14 = ((uint32_t)v12 << 5) + (uint64_t)v13;
                        v15 = v13;
                        do {
                            v16 = v15->f0x1a_16;
                            if (v16 == 0) goto continue_b32;
                            v17 = (void *)v15->f0x10_64;
                            v18 = (uint32_t)v16 << 7;
                            v19 = 0;
                            do {
                                v20 = v17 + v19;
                                if (*(uint16_u *)(v20 + 122) != 0) {
                                    v21 = *(uint64_u *)(v20 + 112);
                                    if (v21 != 0) {
                                        sub_144d9c130(v21);
                                    }
                                }
                                if (*(uint16_u *)(v20 + 98) != 0) {
                                    v22 = *(uint64_u *)(v20 + 88);
                                    if (v22 != 0) {
                                        sub_144d9c130(v22);
                                    }
                                }
                                if (*(uint16_u *)(v20 + 74) != 0) {
                                    v23 = *(uint64_u *)(v20 + 64);
                                    if (v23 != 0) {
                                        sub_144d9c130(v23);
                                    }
                                }
                                if (*(uint16_u *)(v20 + 50) != 0) {
                                    v24 = *(uint64_u *)(v20 + 40);
                                    if (v24 != 0) {
                                        sub_144d9c130(v24);
                                    }
                                }
                                if (*(uint16_u *)(v20 + 26) == 0) goto continue_b29;
                                v25 = *(uint64_u *)(v20 + 16);
                                if (v25 != 0) {
                                    sub_144d9c130(v25);
                                }
                            continue_b29:
                                v19 = v19 + 128;
                            } while (v18 != v19);
                            if (v17 != NULL) {
                                sub_144d9c130(v17);
                            }
                        continue_b32:
                            v15 = (void *)v15 + 32;
                        } while ((uint64_t)v15 != v14);
                        if (v13 != NULL) {
                            sub_144d9c130(v13);
                        }
                    continue_b35:
                        v11 = (void *)v11 + 32;
                    } while ((uint64_t)v11 != v10);
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            }
            if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
                v6 = v1;
                v26 = v1;
                goto continue_b47;
            }
            v26 = (uint32_t)v3 + 1;
            for (;;) {
                v27 = v26 == v1;
                if (v26 >= v1) {
                    if (v27) break;
                } else {
                    v6 = v26;
                    if (*(uint32_u *)(v2 + (v6 << 4)) != 0) goto continue_b47;
                }
                v26 = v26 + 1;
            }
            v6 = v1;
            v26 = v1;
        continue_b47:
            v5 = a1->f0x0_32;
            v28 = (void *)a1->f0x8_64;
            v3 = v26;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v28);
        v2 = v28;
    }
L_b49:
    v29 = a1->f0x4_32;
    v30 = v2;
    v31 = v29;
    while (v31 != 0) {
        if (*(uint32_u *)v30 != 0) {
            v32 = v31 - 1;
            *(uint32_u *)v30 = 0;
            a1->f0x4_32 = v32;
            v31 = v32;
        }
        v30 = v30 + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_141956fd0(struct s_141956fd0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1458bb960_0 *v2;
    void *v4;
    uint64_t v6;

    v1 = a1->f0x4_32;
    v2 = (struct s_1458bb960_0 *)(a1->f0x8_64 + 8);
    v3 = v1;
    while (v3 != 0) {
        v4 = (void *)v2 - 8;
        if (__builtin_expect(!!(*(uint32_u *)v4 != 0), 0)) {
            *(uint32_u *)v4 = 0;
            sub_1458bb960(v2);
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = (void *)v2 + 32;
    }
    if (a1->f0x0_32 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    return;
}
