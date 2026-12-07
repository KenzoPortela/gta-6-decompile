#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/peds/peds_141cfc8a0.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e38c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a42a0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4580.h"

int32_t sub_141d269b0(uint32_t a1)
{
    struct s_141d269b0_32 *v1;
    uint32_t v2, v4, v8, v14, v16, v18, v22, v27, v28, v29, v31, v35, v37, v40;
    uint64_t v3, v7, v9, v15, v19, v20, v30, v32, v33, v36, v38, v39;
    struct s_141d269b0_33 *v5;
    void *v6, *v10, *v13, *v17, *v24, *v25;
    struct s_140115800_0 *v11;
    struct s_141d269b0_35 *v12;
    struct s_141d269b0_37 *v21;
    struct s_141d269b0_39 *v23;
    struct s_141d269b0_36 *v26;
    struct s_141d269b0_34 *v34;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000011b;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 283) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_88);
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return v8;
    }
    v9 = v8;
    v10 = (void *)v5 + 148;
    do {
        if (v5->f0xa1_8 != 1) {
            v11 = *(ptr_u *)&g_14abcd240;
            *(uint64_u *)local_108 = 0;
            if ((uint8_t)sub_145cb4580(v11, v5, local_108) != 0) {
                v12 = *(ptr_u *)local_108;
                v13 = (void *)sub_1425e38c0(v12->f0x10_32);
                if (v13 == NULL) {
                    if (a1 == 32) {
                        v14 = *(uint32_u *)&g_1476514cc;
                        if (v14 != *(uint32_u *)&g_1476514c8) {
                            local_118 = *(uint64_u *)&g_1476514d0;
                            v15 = v14;
                        } else {
                            v16 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                            v17 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                            v18 = *(uint32_u *)&g_1476514cc;
                            if (v18 != 0) {
                                memcpy(v17, *(uint64_u *)&g_1476514d0, (uint64_t)v18 << 3);
                            }
                            v19 = *(uint64_u *)&g_1476514d0;
                            if (v19 != 0) {
                                sub_144d9c130(v19);
                            }
                            *(ptr_u *)&g_1476514d0 = v17;
                            *(uint32_u *)&g_1476514c8 = v16;
                            local_118 = (uint64_t)v17;
                            v15 = *(uint32_u *)&g_1476514cc;
                        }
                        v20 = (uint32_t)v15;
                        *(uint32_u *)&g_1476514cc = v15 + 1;
                        local_110 = v20;
                        v21 = (struct s_141d269b0_37 *)sub_144f97130(24);
                        v21->f0x0_32 = 0;
                        v21->f0x8_64 = 0;
                        v21->f0x10_16 = 0;
                        sub_141d26950();
                        sub_141cd3390(v21);
                        *(ptr_u *)(local_118 + (v20 << 3)) = v21;
                        v22 = v12->f0x10_32;
                        sub_141d26950();
                        sub_141cfc8a0(v21, v22);
                        *(uint8_t *)(*(uint64_u *)(local_118 + (local_110 << 3)) + 16) = 1;
                        v23 = (struct s_141d269b0_39 *)sub_1425e38c0(v12->f0x10_32);
                        v23->f0xe_8 = 32;
                        sub_1459a42a0(v23, v12);
                        v24 = (void *)v23 + 12;
                        *(uint8_t *)v24 = 1;
                        VCALL(v12, 0)(v12, 1);
                    } else {
                        VCALL(v12, 0)(v12, 1);
                    }
                } else {
                    v25 = v13 + 12;
                    if (*(uint8_t *)v25 != 0) {
                        VCALL(v12, 0)(v12, 1);
                    } else {
                        *(uint8_t *)(v13 + 14) = a1;
                        sub_1459a42a0(v13, v12);
                        *(uint8_t *)v25 = 1;
                        VCALL(v12, 0)(v12, 1);
                    }
                }
            }
            v26 = *(ptr_u *)&g_14abcd238;
            v27 = *(uint32_u *)v10;
            v28 = v26->f0x4_32;
            v29 = v27;
            v30 = (uint64_t)(v27 + 1) * 192 - 192;
            for (;;) {
                v31 = v29 + 1;
                if (v31 >= v28) {
                    v5 = (void *)v26 + 96;
                    goto continue_b13;
                }
                v32 = v26->f0x8_64;
                v33 = v30 + 192;
                if (*(uint32_u *)(v32 + v30 + 336) != v5->f0x90_32) {
                    v29 = v31;
                    v30 = v33;
                } else {
                    break;
                }
            }
            v5 = (struct s_141d269b0_33 *)(v32 + v33);
        } else {
            v34 = *(ptr_u *)&g_14abcd238;
            v35 = v34->f0x4_32;
            v36 = (uint64_t)(uint32_t)(v9 + 1) * 192 - 192;
            for (;;) {
                v37 = (uint32_t)v9 + 1;
                if (v37 >= v35) break;
                v38 = v34->f0x8_64;
                v39 = v36 + 192;
                if (*(uint32_u *)(v38 + v36 + 336) == v5->f0x90_32) {
                    v5 = (struct s_141d269b0_33 *)(v38 + v39);
                    goto continue_b13;
                }
                v9 = v37;
                v36 = v39;
            }
            v5 = (void *)v34 + 96;
        }
    continue_b13:
        v40 = v5->f0x94_32;
        v9 = v40;
        v10 = (void *)v5 + 148;
    } while (v40 != -1);
    return v40;
}
