#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de49f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/camera/camera_143e5cf70.h"
#include "americas/src/sub_story/game/network/network_143e5d900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145ba5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bebf20.h"

void sub_141de49f0(void)
{
    v256_t v1;
    uint64_t v2, v4, v5, v9;
    uint8_t v3;
    void *v6;
    uint32_t v7;
    struct s_140b7c7b0_0 *v8;
    uint8_t local_88[32];
    uint8_t local_68[49];
    uint8_t local_37[39];

    v1 = *(v256_u *)&g_14655cbc0;
    *(uint128_t *)local_68 = 0;
    *(v256_u *)&local_68[16] = v1;
    *(uint8_t *)&local_68[48] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 81) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 32);
    sub_145bebf20(local_37, local_68);
    if (*(uint8_t *)&local_68[48] == 1) {
        v5 = 0;
        do {
            *(uint8_t *)(local_88 + v5 + 81) = 0;
            v5 = v5 + 1;
        } while (v5 != 32);
    }
    sub_141de4ab0(local_68);
    v6 = *(ptr_u *)&local_68[8];
    v7 = *(uint32_u *)&local_68[4];
    if (v7 != 0) {
        v8 = v6 + 96;
        v9 = (uint64_t)v7 << 7;
        do {
            sub_140b7c7b0(v8);
            v8 = (void *)v8 + 128;
            v9 = v9 - 128;
        } while (v9 != 0);
        v6 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_141de4ab0(struct s_141de4ab0_0 *a1)
{
    uint32_t v1, v11, v12, v15, v20, v24, v25, v27, v33, v37, v38, v42;
    void *v2, *v4, *v6, *v7, *v9, *v17, *v18, *v21, *v26, *v28, *v31, *v32, *v34, *v36, *v39, *v41, *v43;
    uint64_t v3, v5, v8, v10, v14, v16, v29, v35, v40, v44, v45;
    struct s_141de4ab0_32 *v13;
    uint8_t v19, v22;
    v256_t v23;
    struct s_141de4ab0_33 *v30;

    sub_145ba5b60();
    v1 = *(uint32_u *)&g_1498e6384;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498e6388;
        v3 = (uint64_t)v1 << 7;
        v4 = v2 + 96;
        v5 = 0;
        do {
            sub_140c99be0(v4 + v5);
            v6 = v2 + v5;
            v7 = v6 + 104;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 84) = 0;
            v9 = v6 + 88;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 80) = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 128;
        } while (v3 != v5);
    }
    *(uint32_u *)&g_1498e6384 = 0;
    v11 = a1->f0x4_32;
    if (*(uint32_u *)&g_1498e6380 >= v11) {
        v12 = v11;
    } else {
        sub_143e5d900(v11);
        v12 = a1->f0x4_32;
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_141de4ab0_32 *)a1->f0x8_64;
    v14 = ((uint64_t)v12 << 7) + (uint64_t)v13;
    do {
        v15 = *(uint32_u *)&g_1498e6384;
        if (v15 != *(uint32_u *)&g_1498e6380) {
            v16 = v15;
        } else {
            sub_143e5d900((v15 < 2 ? 1 : v15 >> 1) + v15);
            v16 = *(uint32_u *)&g_1498e6384;
        }
        v17 = *(ptr_u *)&g_1498e6388;
        *(uint32_u *)&g_1498e6384 = v16 + 1;
        v18 = v17 + ((uint64_t)(uint32_t)v16 << 7);
        if (v17 == NULL) {
            v19 = *(uint8_t *)(v18 + 116);
            v20 = *(uint32_u *)(v18 + 80);
        } else {
            *(v256_u *)(v18 + 84) = v256(0, 0, 0, 0);
            *(v256_u *)(v18 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v18 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            v21 = v18 + 116;
            v22 = (*(uint8_t *)v21 & 0xfc) + 1;
            *(uint8_t *)v21 = v22;
            v19 = v22;
            v20 = 0;
        }
        *(uint32_u *)(v18 + 112) = v13->f0x0_32;
        *(uint128_t *)v18 = *(uint128_t *)((void *)v13 + 16);
        *(uint128_t *)(v18 + 16) = *(uint128_t *)((void *)v13 + 32);
        v23 = *(v256_u *)((void *)v13 + 48);
        *(v256_u *)(v18 + 48) = *(v256_u *)((void *)v13 + 64);
        *(v256_u *)(v18 + 32) = v23;
        *(uint8_t *)(v18 + 116) = (v19 & 0xfe) | v13->f0x70_8;
        v24 = v13->f0x64_32;
        if (v20 >= v24) {
            v25 = v24;
        } else {
            v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 3);
            v27 = *(uint32_u *)(v18 + 84);
            if (v27 != 0) {
                memcpy(v26, *(uint64_u *)(v18 + 88), (uint64_t)v27 << 3);
            }
            v28 = v18 + 88;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(ptr_u *)v28 = v26;
            *(uint32_u *)(v18 + 80) = v24;
            v25 = v13->f0x64_32;
        }
        if (v25 == 0) goto continue_b37;
        v30 = (struct s_141de4ab0_33 *)v13->f0x68_64;
        v31 = (void *)v30 + (uint64_t)v25 * 24;
        do {
            v32 = v18 + 84;
            v33 = *(uint32_u *)v32;
            v34 = v18 + 80;
            if (v33 != *(uint32_u *)v34) {
                v35 = v33;
                v36 = *(ptr_u *)(v18 + 88);
            } else {
                v37 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                v36 = (void *)sub_144d9c140(4, (uint64_t)v37 << 3);
                v38 = *(uint32_u *)v32;
                if (v38 != 0) {
                    memcpy(v36, *(uint64_u *)(v18 + 88), (uint64_t)v38 << 3);
                }
                v39 = v18 + 88;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(ptr_u *)v39 = v36;
                *(uint32_u *)v34 = v37;
                v35 = *(uint32_u *)v32;
            }
            v41 = v36 + ((uint64_t)(uint32_t)v35 << 3);
            *(uint32_u *)v32 = v35 + 1;
            if (v36 != NULL) {
                *(uint32_u *)v41 = 0;
                *(uint8_t *)(v41 + 4) = 0;
            }
            *(uint32_u *)v41 = v30->f0x0_32;
            v42 = v30->f0xc_32;
            if (v42 == 0) goto continue_b36;
            v43 = (void *)v30->f0x10_64;
            v44 = (uint64_t)v42 << 2;
            v45 = 0;
            do {
                sub_143e5d210(v41, (uint8_t)*(uint32_u *)(v43 + v45));
                v45 = v45 + 4;
            } while (v44 != v45);
        continue_b36:
            v30 = (void *)v30 + 24;
        } while (v30 != v31);
    continue_b37:
        sub_143e5d220(v18);
        v13 = (void *)v13 + 128;
    } while ((uint64_t)v13 != v14);
    return;
}
