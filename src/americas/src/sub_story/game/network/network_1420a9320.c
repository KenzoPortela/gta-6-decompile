#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a9320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141717660.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"

void *sub_1420a9320(void *a1, void *a2, void *a3)
{
    struct s_1400f70b0_0 *v1;
    int32_t v2;
    struct s_1420a9320_32 *v3;
    uint64_t v4, v5, v9, v11, v12, v16, v21, v25;
    uint32_t v6, v7, v8, v13, v14, v15, v18, v19, v20, v22, v23, v24;
    void *v10, *v17;
    uint8_t local_78[48];
    uint8_t local_48[32];
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14999b0a0;
    local_28 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_144f8d270(v1, &local_28, 0.1f, local_48, 2, 0);
    if (v2 < 1) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = (uint64_t)(uint32_t)v2 << 4;
    if (a2 == NULL) {
        v5 = 0;
        for (;;) {
            if (a3 != NULL) {
                v6 = *(uint32_u *)(*(uint64_u *)(local_78 + v5 + 48) - 4);
                if (v6 != 0x1ffff) {
                    v7 = v6 & 0x1ffff;
                    v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v9 = v3->f0x0_64;
                        if (v9 != 0) {
                            v10 = (void *)(v9 + v7 * v3->f0x8_32);
                            if (v10 != a3) {
                                return v10;
                            }
                        }
                    }
                }
            }
            v5 = v5 + 16;
            if (v4 == v5) {
                return NULL;
            }
        }
    }
    if (a3 != NULL) {
        v11 = 0;
    } else {
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(*(uint64_u *)(local_78 + v12 + 48) - 8);
            if (v13 == 0x1ffff) goto continue_1420a9399;
            v14 = v13 & 0x1ffff;
            v15 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v3->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_1420a9399;
            v16 = v3->f0x0_64;
            if (v16 != 0) {
                v10 = (void *)(v16 + v14 * v3->f0x8_32);
                if (v10 != a2) {
                    return v10;
                }
            }
        continue_1420a9399:
            v12 = v12 + 16;
            if (v4 == v12) {
                return NULL;
            }
        }
    }
    for (;;) {
        v17 = *(ptr_u *)(local_78 + v11 + 48);
        v18 = *(uint32_u *)(v17 - 8);
        if (v18 != 0x1ffff) {
            v19 = v18 & 0x1ffff;
            v20 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v3->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                v21 = v3->f0x0_64;
                if (v21 != 0) {
                    v10 = (void *)(v21 + v19 * v3->f0x8_32);
                    if (v10 != a2) {
                        return v10;
                    }
                }
            }
        }
        v22 = *(uint32_u *)(v17 - 4);
        if (v22 != 0x1ffff) {
            v23 = v22 & 0x1ffff;
            v24 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v3->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v25 = v3->f0x0_64;
                if (v25 != 0) {
                    v10 = (void *)(v25 + v23 * v3->f0x8_32);
                    if (v10 != a3) {
                        return v10;
                    }
                }
            }
        }
        v11 = v11 + 16;
        if (v4 == v11) {
            return NULL;
        }
    }
}
