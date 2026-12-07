#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fad3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_1454dee20.h"

void sub_140fad3e0(struct s_140fad3e0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5, v6, v8, v11, v12, v14, v15, v16, v20, v27, v31;
    struct s_140fad3e0_32 *v7;
    void *v9, *v10, *v13, *v18, *v19, *v21, *v22, *v26, *v28;
    struct s_140fad3e0_33 *v17;
    struct s_140fad3e0_35 *v23;
    struct s_140fad3e0_36 *v24;
    uint32_t v25, v29, v30;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x28_64 + v2 * 88;
        if (*(uint64_u *)(v4 + 16) == 0 || v3 == 0) {
            v5 = v3;
        } else {
            v6 = 0;
            do {
                if (v6 == v2) goto continue_b10;
                v7 = *(ptr_u *)(a1->f0x28_64 + v6 * 88 + 16);
                if (v7 == NULL) goto continue_b10;
                v8 = v7->f0x8_64;
                v9 = (void *)sub_1454dee20(*(uint32_u *)(v4 + 52), *(uint64_u *)(v4 + 56), v8);
                if (v9 == NULL) goto continue_b10;
                v10 = *(ptr_u *)v9;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v10, 2))(v9, v10, v8)   == 0) {
                    sub_140fad6a0(a1, (uint32_t)v2, (uint32_t)v6);
                }
            continue_b10:
                v5 = a1->f0x30_16;
                v6 = v6 + 1;
            } while (v6 < v5);
            v3 = v5;
        }
        v2 = v2 + 1;
    } while (v2 < v5);
    if (v3 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = a1->f0x28_64 + v11 * 88;
        v13 = (void *)(v12 + 16);
        if (*(uint64_u *)v13 == 0) goto continue_b31;
        if (v3 != 0) {
            v14 = 0;
            v15 = 16;
            do {
                if (v11 == v14) goto continue_b21;
                v16 = a1->f0x28_64 + v15;
                v17 = *(ptr_u *)v16;
                if (v17 == NULL) goto continue_b21;
                v18 = (void *)(v16 + 20);
                v19 = (void *)(v16 + 24);
                if (sub_140fad610(*(uint32_u *)v18, *(uint64_u *)v19, *(uint64_u *)(*(uint64_u *)v13 + 8)) != 0) goto continue_b21;
                v20 = v17->f0x8_64;
                v21 = (void *)sub_1454dee20(*(uint32_u *)(v12 + 52), *(uint64_u *)(v12 + 56), v20);
                if (v21 == NULL) goto continue_b21;
                v22 = *(ptr_u *)v21;
                v23 = (struct s_140fad3e0_35 *)VTCALL(v22, 3)(v21, v22, v20);
                v24 = *(ptr_u *)v13;
                v23->f0x8_64 = v24->f0x8_64;
                v23->f0x10_32 = v24->f0x10_32;
                v25 = *(uint32_u *)v18;
                v26 = (void *)(v16 + 16);
                if (v25 != *(uint32_u *)v26) {
                    v27 = v25;
                    v28 = *(ptr_u *)v19;
                } else {
                    v29 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
                    v30 = *(uint32_u *)v18;
                    if (v30 != 0) {
                        memcpy(v28, *(uint64_u *)v19, (uint64_t)v30 << 3);
                    }
                    v31 = *(uint64_u *)v19;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                    *(ptr_u *)v19 = v28;
                    *(uint32_u *)v26 = v29;
                    v27 = *(uint32_u *)v18;
                }
                *(uint32_u *)v18 = v27 + 1;
                *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = v23;
                v3 = a1->f0x30_16;
            continue_b21:
                v14 = v14 + 1;
                v15 = v15 + 88;
            } while (v14 < v3);
        }
    continue_b31:
        v11 = v11 + 1;
    } while (v11 < v3);
    return;
}

uint64_t sub_140fad610(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_140fad610_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144eb5390(v3->f0x8_64, a3) != 0) {
                return (uint64_t)v3;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

uint64_t sub_140fad670(void *a1)
{
    return sub_14107a070(a1, VCALL(a1, 4)(a1), 0, 0, 0);
}

void sub_140fad6a0(struct s_140fad6a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v24, v25;
    void *v2, *v3, *v11, *v12, *v13, *v14, *v15, *v16, *v20, *v22;
    struct s_140fad6a0_32 *v9;
    struct s_140fad6a0_34 *v17;
    struct s_140fad6a0_35 *v18;
    uint32_t v19, v21, v23;

    v1 = a3;
    v2 = (void *)a1->f0x28_64;
    v3 = v2 + v1 * 88;
    if (*(uint64_u *)(v3 + 16) == 0) {
        return;
    }
    if (a1->f0x30_16 == 0) {
        return;
    }
    v4 = a2;
    v5 = v4 * 88 + (uint64_t)v2;
    v6 = 0;
    v7 = 16;
    do {
        if (v4 == v6 || v1 == v6) goto continue_b8;
        v8 = a1->f0x28_64 + v7;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b8;
        v10 = v9->f0x8_64;
        v11 = (void *)(v5 + 52);
        v12 = (void *)(v5 + 56);
        v13 = (void *)sub_1454dee20(*(uint32_u *)v11, *(uint64_u *)v12, v10);
        if (v13 != NULL) {
            v14 = *(ptr_u *)v13;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v14, 2))(v13, v14, v10)   == 0) goto continue_b8;
            v10 = *(uint64_u *)(*(uint64_u *)v8 + 8);
        }
        v15 = (void *)sub_1454dee20(*(uint32_u *)(v3 + 52), *(uint64_u *)(v3 + 56), v10);
        if (v15 == NULL) goto continue_b8;
        v16 = *(ptr_u *)v15;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v16, 2))(v15, v16, v10)   != 0) goto continue_b8;
        v17 = (struct s_140fad6a0_34 *)sub_14107a070(v15, VCALL(v15, 4)(v15), 0, 0, 0);
        v18 = *(ptr_u *)v8;
        v17->f0x8_64 = v18->f0x8_64;
        v17->f0x10_32 = v18->f0x10_32;
        v19 = *(uint32_u *)v11;
        v20 = (void *)(v5 + 48);
        if (v19 == *(uint32_u *)v20) {
            v21 = (v19 < 2 ? 1 : v19 >> 1) + v19;
            v22 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
            v23 = *(uint32_u *)v11;
            if (v23 != 0) {
                memcpy(v22, *(uint64_u *)v12, (uint64_t)v23 << 3);
            }
            v24 = *(uint64_u *)v12;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(ptr_u *)v12 = v22;
            *(uint32_u *)v20 = v21;
            v25 = *(uint32_u *)v11;
        } else {
            v25 = v19;
            v22 = *(ptr_u *)v12;
        }
        *(uint32_u *)v11 = v25 + 1;
        *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v25 << 3)) = v17;
        sub_140fad6a0(a1, v4, (uint32_t)v6);
    continue_b8:
        v6 = v6 + 1;
        v7 = v7 + 88;
    } while (v6 < a1->f0x30_16);
    return;
}
