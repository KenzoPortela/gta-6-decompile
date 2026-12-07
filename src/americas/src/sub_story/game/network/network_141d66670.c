#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_142008360.h"
#include "americas/src/sub_story/game/network/network_142009030.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1453ebe50.h"
#include "americas/src/sub_story/game/audio/audio_1458fc2f0.h"
#include "americas/src/sub_story/game/network/network_145ed6360.h"

void sub_141d66670(struct s_141d66670_0 *a1, uint32_t a2)
{
    struct s_141d66670_32 *v1, *v2, *v30;
    uint32_t v3, v5, v10, v12, v17, v18, v19, v21, v27, v28, v35, v38, v40, v42, v49, v50, v53;
    uint64_t v4, v8, v11, v15, v20, v23, v24, v37, v43, v45, v52;
    struct s_141d66670_33 *v6, *v7;
    struct s_141d66670_34 *v9;
    struct s_141d66670_35 *v13;
    void *v14, *v32, *v33, *v41, *v44, *v48, *v51;
    struct s_141d66670_36 *v16;
    struct s_141d66670_37 *v22, *v29;
    struct s_141d66670_38 *v25;
    struct s_141d66670_39 *v26;
    uint16_t v31;
    struct s_141d66670_40 *v34;
    int32_t v36;
    uint8_t v39;
    struct s_141d66670_41 *v46, *v47;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = (struct s_141d66670_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        sub_145ed6360(v1);
    }
    v2 = (struct s_141d66670_32 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_142008360(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    a1->f0x28_64 = (uint64_t)v1;
    v3 = a1->f0x18_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0x10_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b9;
            do {
                v7 = (struct s_141d66670_33 *)v6->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x18_32;
        continue_b9:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    v9 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000071;
    v10 = v9->f0x4_32 + 1;
    v11 = 0xffffffffffffff40;
    for (;;) {
        v12 = v10 - 1;
        if (v10 == 1) {
            v13 = (void *)v9 + 96;
            break;
        }
        v14 = (void *)v9->f0x8_64;
        v15 = v11 + 192;
        if (*(uint32_u *)(v14 + v11 + 336) == 113) {
            v13 = v14 + v15;
            break;
        }
        v10 = v12;
        v11 = v15;
    }
    sub_1403c9020(local_88);
    sub_1458fc2f0(v13, a1->f0x28_64);
    if (a2 == 32) {
        v16 = *(ptr_u *)&g_14abcd238;
        v17 = v13->f0x94_32;
        v18 = v16->f0x4_32;
        v19 = v17;
        v20 = (uint64_t)(v17 + 1) * 192 - 192;
        for (;;) {
            v21 = v19 + 1;
            if (v21 >= v18) {
                v22 = (void *)v16 + 96;
                break;
            }
            v23 = v16->f0x8_64;
            v24 = v20 + 192;
            if (*(uint32_u *)(v23 + v20 + 336) == v13->f0x90_32) {
                v22 = (struct s_141d66670_37 *)(v23 + v24);
                break;
            }
            v19 = v21;
            v20 = v24;
        }
        for (;;) {
        continue_b29:
            if (v22->f0x94_32 == -1) break;
            v25 = (struct s_141d66670_38 *)sub_144f97130(24);
            sub_145ed6360(v25);
            sub_1458fc2f0(v22, v25);
            sub_142009030(a1, v25->f0x0_64, v25->f0x8_16);
            sub_142008360(v25);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 24);
            v26 = *(ptr_u *)&g_14abcd238;
            v27 = v26->f0x4_32;
            v28 = v22->f0x94_32 + 1;
            do {
                if (v28 >= v27) {
                    v22 = (void *)v26 + 96;
                    goto continue_b29;
                }
                v29 = (struct s_141d66670_37 *)(v26->f0x8_64 + (uint64_t)v28 * 192);
                v28 = v28 + 1;
            } while (v29->f0x90_32 != v22->f0x90_32);
            v22 = v29;
        }
    }
    v30 = (struct s_141d66670_32 *)a1->f0x28_64;
    if (v30 == NULL) {
        return;
    }
    v31 = v30->f0x8_16;
    if (v31 == 0) {
        return;
    }
    v32 = (void *)v30->f0x0_64;
    v33 = v32 + ((uint64_t)v31 << 3);
    do {
        v34 = *(ptr_u *)v32;
        v35 = a1->f0x18_32;
        if (v35 == 0) {
            v36 = (uint32_t)sub_1400f6200(10);
            a1->f0x18_32 = v36;
            a1->f0x10_64 = sub_144f97130(v36 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v36 << 3);
            if (v36 != 0) {
                v37 = 0;
                do {
                    *(uint64_u *)(a1->f0x10_64 + (v37 << 3)) = 0;
                    v37 = v37 + 1;
                } while ((uint32_t)v36 != v37);
            }
            a1->f0x27_8 = 1;
            v38 = v36;
            v39 = 0;
        } else {
            v38 = v35;
            v39 = a1->f0x27_8 == 0;
        }
        v40 = a1->f0x20_32 + 1;
        a1->f0x20_32 = v40;
        if (v40 != v38 || v39 != 0) {
            v41 = (void *)a1->f0x10_64;
        } else {
            v42 = (uint32_t)sub_1400f6200(v38);
            v43 = (uint64_t)v42 << 3;
            v41 = (void *)sub_144f97130((int32_t)v42 < 0 ? 0xffffffffffffffff : v43);
            memset(v41, 0, v43);
            v44 = (void *)a1->f0x10_64;
            if (v38 != 0) {
                v45 = 0;
                do {
                    v46 = *(ptr_u *)(v44 + (v45 << 3));
                    while (v46 != NULL) {
                        v47 = (struct s_141d66670_41 *)v46->f0x10_64;
                        v48 = v41 + ((uint64_t)(v46->f0x0_32 % v42) << 3);
                        v46->f0x10_64 = *(uint64_u *)v48;
                        *(ptr_u *)v48 = v46;
                        v46 = v47;
                    }
                    v45 = v45 + 1;
                } while (v45 != v38);
            }
            a1->f0x18_32 = v42;
            if (v44 == NULL) {
                v49 = v42;
            } else {
                sub_144d9c130(v44);
                v49 = a1->f0x18_32;
            }
            a1->f0x10_64 = (uint64_t)v41;
            v38 = v49;
        }
        v50 = v34->f0x8_32;
        v51 = v41 + ((uint64_t)(v50 % v38) << 3);
        v52 = *(uint64_u *)v51;
        v30 = (struct s_141d66670_32 *)sub_144f97130(24);
        if (v30 != NULL) {
            v30->f0x0_32 = v50;
            v30->f0x8_64 = (uint64_t)v34;
            v30->f0x10_64 = v52;
        }
        *(ptr_u *)v51 = v30;
        if (v34->f0x10_32 != 1) goto continue_b56;
        v53 = v34->f0x8_32;
        v30 = (struct s_141d66670_32 *)sub_143225240(a1->f0x4_32, a1->f0x8_64, v53);
        if ((uint8_t)(uint64_t)v30 != 0) goto continue_b56;
        v30 = (struct s_141d66670_32 *)sub_1432342e0(a1, v53);
        if (v30 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1453ebe50)(v30,   &v30);
        }
    continue_b56:
        v32 = v32 + 8;
    } while (v32 != v33);
    return;
}
