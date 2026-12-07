#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436004d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_142847290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1436004d0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7;
    uint32_t v2;
    struct s_1436004d0_32 *v4, *v5, *v6;

    if (a3 > 6) {
        return;
    }
    v1 = a1 + (uint64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(*(uint64_u *)v1 + ((uint64_t)(a2 % v2) << 3));
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = v4;
    while (v5->f0x0_32 != a2) {
        v5 = (struct s_1436004d0_32 *)v5->f0x8_64;
        if (v5 == NULL) {
            return;
        }
    }
    v5->f0x4_8 = 0;
    if ((uint8_t)sub_143600570((void *)v5 + 4) == 0) {
        return;
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v6 = (struct s_1436004d0_32 *)v4->f0x8_64;
            if (v6 == NULL) {
                return;
            }
            if (v6->f0x0_32 != a2) {
                v4 = v6;
            } else {
                break;
            }
        }
        v3 = (void *)v4 + 8;
        v4 = v6;
    }
    *(uint64_u *)v3 = v4->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    v7 = v1 + 16;
    *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
    return;
}

int32_t sub_143600570(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 0 || *(uint8_t *)(a1 + 2) != 0 || *(uint8_t *)(a1 + 3) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(a1 + 1) == 0;
    }
    return v1;
}

int8_t sub_143600590(struct s_143600590_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    struct s_143600590_32 *v2;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
        }
    }
    v3 = a1->f0x20_32;
    if (v3 != 0) {
        v2 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a2 % v3) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
        }
    }
    v4 = a1->f0x38_32;
    if (v4 != 0) {
        v2 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)(a2 % v4) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
        }
    }
    v5 = a1->f0x50_32;
    if (v5 != 0) {
        v2 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)(a2 % v5) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
        }
    }
    v6 = a1->f0x68_32;
    if (v6 != 0) {
        v2 = *(ptr_u *)(a1->f0x60_64 + ((uint64_t)(a2 % v6) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
        }
    }
    v7 = a1->f0x80_32;
    if (v7 != 0) {
        v2 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)(a2 % v7) << 3));
        for (; v2 != NULL; v2 = v2->f0x8_64) {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
        }
    }
    v8 = a1->f0x98_32;
    if (v8 != 0) {
        v2 = *(ptr_u *)(a1->f0x90_64 + ((uint64_t)(a2 % v8) << 3));
        if (v2 == NULL) {
            return 0;
        }
        do {
            if (v2->f0x0_32 == a2) {
                return v2->f0x4_8;
            }
            v2 = (struct s_143600590_32 *)v2->f0x8_64;
        } while (v2 != NULL);
    }
    return 0;
}

int32_t sub_1436006e0(void *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v16, v21;
    void *v2, *v4, *v5, *v9;
    int32_t v3, v22;
    uint64_t v6, v7, v11, v17, v18, v24;
    struct s_1436006e0_32 *v8;
    struct s_1436006e0_33 *v10;
    struct s_1436006e0_34 *v12;
    struct s_1436006e0_35 *v13;
    uint16_t v14;
    struct s_1427ff7f0_0 *v15;
    struct s_1436006e0_37 *v19, *v20;
    int64_t v23;
    struct s_1436006e0_36 *v25, *v26;
    uint8_t local_4c[12];

    if (__builtin_expect(!!(a3 > 6), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + (uint64_t)a3 * 24;
        v3 = *(uint32_u *)(v2 + 8);
        v4 = (void *)sub_144f97130(v3 > -1 ? (int64_t)v3 << 3 : -1);
        if (v3 != 0) {
            *(ptr_u *)&local_4c[4] = a4;
            v5 = *(ptr_u *)v2;
            v6 = 0;
            do {
                v7 = v6 << 3;
                v8 = *(ptr_u *)(v5 + v7);
                v9 = v4 + v7;
                *(uint64_u *)v9 = 0;
                if (v8 == NULL) goto continue_b8;
                do {
                    v10 = (struct s_1436006e0_33 *)sub_144f97130(16);
                    if (v10 != NULL) {
                        v10->f0x0_32 = v8->f0x0_32;
                        v10->f0x4_32 = v8->f0x4_32;
                        v10->f0x8_64 = 0;
                    }
                    *(ptr_u *)v9 = v10;
                    v8 = (struct s_1436006e0_32 *)v8->f0x8_64;
                    v9 = (void *)v10 + 8;
                } while (v8 != NULL);
            continue_b8:
                v6 = v6 + 1;
            } while (v6 != (uint32_t)v3);
            if (__builtin_expect(!!(v3 >= 1), 1)) {
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(v4 + (v11 << 3));
                    if (v12 != NULL) break;
                    v11 = v11 + 1;
                    if ((uint32_t)v3 == v11) goto L_b24;
                }
                v13 = *(ptr_u *)&local_4c[4];
                v15 = (struct s_1427ff7f0_0 *)v13->f0xe8_64;
                v14 = v13->f0xf0_16;
                do {
                    v16 = v12->f0x0_32;
                    if (v16 != a5) {
                        v17 = sub_1427ff7f0(v15, v14, local_4c, v16);
                        if (*(uint32_u *)local_4c == a2) {
                            v18 = 0;
                            do {
                                v19 = *(ptr_u *)(v4 + (v18 << 3));
                                while (v19 != NULL) {
                                    v20 = (struct s_1436006e0_37 *)v19->f0x8_64;
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 16,   &v17);
                                    v19 = v20;
                                }
                                v18 = v18 + 1;
                            } while (v18 != (uint32_t)v3);
                            v21 = (v18 & 0xffffffffffffff00) | 1;
                            v1 = (v17 & 0xffffffffffffff00) | 1;
                            goto L_b29;
                        }
                    }
                    v12 = (struct s_1436006e0_34 *)v12->f0x8_64;
                    if (v12 != NULL) continue;
                    v22 = v11 + 1;
                    if (v22 >= v3) continue;
                    v23 = (int64_t)v22 + 1;
                    for (;;) {
                        v12 = *(ptr_u *)(v4 + (v23 << 3) - 8);
                        if (v12 != NULL) break;
                        if (v23 < v3) {
                            v23 = v23 + 1;
                        } else {
                            break;
                        }
                    }
                    v11 = v23 - 1;
                } while (v12 != NULL);
            }
        L_b24:
            v24 = 0;
            do {
                v25 = *(ptr_u *)(v4 + (v24 << 3));
                while (v25 != NULL) {
                    v26 = (struct s_1436006e0_36 *)v25->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
                    v25 = v26;
                }
                v24 = v24 + 1;
            } while (v24 != (uint32_t)v3);
        }
        v21 = 0;
        v1 = 0;
    L_b29:
        if (v4 != NULL) {
            sub_144d9c130(v4);
            v1 = v21;
        }
    }
    return v1;
}

void sub_1436008b0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_1436008b0_32 *v3;
    uint32_t local_4;

    local_4 = a2;
    if (a3 > 6) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = a1 + (uint64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)(a2 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x8_64) {
            if (v3->f0x0_32 == a2) {
                v3->f0x5_8 = 1;
                return;
            }
        }
    }
    *(uint32_u *)sub_1422de110(v1, &local_4) = 256;
    return;
}

void sub_143600920(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7;
    uint32_t v2;
    struct s_143600920_32 *v4, *v5, *v6;

    if (a3 > 6) {
        return;
    }
    v1 = a1 + (uint64_t)a3 * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(*(uint64_u *)v1 + ((uint64_t)(a2 % v2) << 3));
    v4 = *(ptr_u *)v3;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = v4;
    while (v5->f0x0_32 != a2) {
        v5 = (struct s_143600920_32 *)v5->f0x8_64;
        if (v5 == NULL) {
            return;
        }
    }
    v5->f0x5_8 = 0;
    if ((uint8_t)sub_143600570((void *)v5 + 4) == 0) {
        return;
    }
    if (v4->f0x0_32 != a2) {
        for (;;) {
            v6 = (struct s_143600920_32 *)v4->f0x8_64;
            if (v6 == NULL) {
                return;
            }
            if (v6->f0x0_32 != a2) {
                v4 = v6;
            } else {
                break;
            }
        }
        v3 = (void *)v4 + 8;
        v4 = v6;
    }
    *(uint64_u *)v3 = v4->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    v7 = v1 + 16;
    *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
    return;
}
