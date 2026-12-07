#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe390.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe8a0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

struct s_140aeb590_16 *sub_1413ff180(struct s_1413ff180_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_140aeb590_16 *v1, *v24;
    uint64_t v2, v5, v6, v7, v11, v15, v16, v19, v21;
    struct s_1413ff180_32 *v3;
    struct s_1413ff180_33 *v4;
    void *v8, *v17, *v22;
    uint32_t v9, v13, v18;
    struct s_1413ff180_36 *v10;
    struct s_1413ff180_34 *v12, *v14;
    struct s_1413ff180_37 *v20;
    bool v23;
    uint8_t local_69;
    uint32_t local_68;
    uint8_t local_64[20];
    uint64_t local_50;
    uint64_t local_48;

    local_69 = a3;
    *(uint64_u *)&local_64[4] = a2;
    v1 = (struct s_140aeb590_16 *)sub_140aeb590(0, 8, &g_14abc3cb0);
    if (v1 == NULL) {
        local_68 = 0xffffffff;
    } else {
        local_68 = (uint32_t)sub_145171ec0(v1);
    }
    v2 = a1->f0x8_64;
    if (((uint8_t)v2 & 2) == 0) {
        v3 = (struct s_1413ff180_32 *)(((uint8_t)v2 & 1) != 0 ? (uint64_t)&g_14abc4750 : v2 & 0xfffffffffffffff8);
        while (v3 != NULL) {
            if ((v3->f0x6d_8 & 0x20) != 0) break;
            v4 = (struct s_1413ff180_33 *)v3->f0x50_64;
            v5 = sub_14549ce50(v3->f0x1c_32, v4->f0xa0_64, v4->f0xcc_32, local_64);
            if (*(uint32_u *)local_64 != 0) {
                v6 = 0;
                do {
                    v7 = a1->f0x8_64;
                    if ((uint64_t)v3 == (((uint32_t)v7 & 3) == 1 ? (uint64_t)&g_14abc4750 : v7 & 0xfffffffffffffff8) || (*(uint8_t *)(v5 + v6 * 20) & 0x20) != 0) {
                        v8 = (void *)(v5 + v6 * 20);
                        v9 = *(uint32_u *)(v8 + 4);
                        if ((int32_t)v9 < 0) {
                            if ((v9 >> 30) & 1) {
                                v10 = (struct s_1413ff180_36 *)((void * (*)(FD_ANYARGS))sub_1414a2270)(v9, 80);
                            } else {
                                v11 = v9 & 0x3fffffff;
                                v10 = (void *)&g_14abc3cb0 + ((v11 << 7) + (v11 << 3));
                            }
                        } else {
                            v12 = (struct s_1413ff180_34 *)v4->f0x148_64;
                            v13 = v4->f0x144_32;
                            if (v13 == 0) {
                                v14 = v12;
                            } else {
                                v15 = v13;
                                v14 = v12;
                                do {
                                    v16 = v15 >> 1;
                                    v17 = (void *)v14 + ((v16 + (v15 & 0xfffffffffffffffe)) << 3);
                                    v18 = *(uint32_u *)(v17 + 20);
                                    v15 = v18 > v9 ? v16 : ~v16 + v15;
                                    v14 = (struct s_1413ff180_34 *)(v18 <= v9 ? (uint64_t)v17 + 24 : (uint64_t)v14);
                                } while ((int64_t)v15 > 0);
                            }
                            if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v13 * 24) {
                                v10 = NULL;
                            } else {
                                v19 = v9 - v14->f0x10_32;
                                v10 = (struct s_1413ff180_36 *)(*(uint64_u *)(v14->f0x0_64 + 48) + ((v19 << 7) + (v19 << 3)));
                                if ((int32_t)v10->f0x6c_32 < 0) {
                                    v10 = *(ptr_u *)(sub_143345820(v10) + 8);
                                }
                            }
                        }
                        v20 = *(ptr_u *)&local_64[4];
                        if (v20 != NULL) {
                            v21 = v20->f0x10_64;
                            if ((uint8_t)sub_1407c62b0(((uint32_t)v21 & 3) == 1 ? (uint64_t)&g_14abc4750 : v21 & 0xfffffffffffffff8, v10) == 0) goto continue_b27;
                        }
                        v22 = (void *)sub_1413fe8a0(v8, v4);
                        v23 = v22 == NULL;
                        if (v23) {
                            *(uint32_u *)&local_64[16] = 0xffffffff;
                        } else {
                            *(uint32_u *)&local_64[16] = (uint32_t)sub_145171ec0(v22);
                        }
                        local_48 = (uint64_t)v22;
                        local_50 = (uint64_t)v1;
                        sub_1414a2290(&local_50, &local_48);
                        v24 = (struct s_140aeb590_16 *)local_50;
                        if (v1 != NULL) {
                            sub_145171ef0(local_68);
                        }
                        if (v24 != NULL) {
                            local_68 = (uint32_t)sub_145171ec0(v24);
                        }
                        if (!v23) {
                            sub_145171ef0(*(uint32_u *)&local_64[16]);
                        }
                        v1 = v24;
                    }
                continue_b27:
                    v6 = v6 + 1;
                } while (v6 < *(uint32_u *)local_64);
            }
            if (local_69 == 0) break;
            v3 = (struct s_1413ff180_32 *)v3->f0x20_64;
        }
    }
    if (v1 != NULL) {
        sub_145171ef0(local_68);
    }
    return v1;
}
