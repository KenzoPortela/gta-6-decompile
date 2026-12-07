#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4b610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_14094df90.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784d0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5460.h"
#include "americas/src/sub_story/game/physics/physics_1424e54e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f30890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"
#include "americas/src/sub_story/game/audio/audio_145429be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_143b4b610(struct s_143b4b610_0 *a1)
{
    uint8_t v1, v7, v17, v18, v27;
    uint32_t v2, v3, v4, v10, v20, v21, v26, v29, v33, v34, v35;
    struct s_143f30890_0 *v5;
    uint64_t v6, v9, v16, v22, v23, v24, v25, v30, v31, v36, v39;
    int32_t v8, v11, v12, v19, v38, v40;
    struct s_143b4b610_32 *v13;
    uint16_t v14;
    int64_t v15;
    void *v28, *v32, *v37;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t local_48[8];

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a1->f0x98_32;
    v3 = a1->f0x9c_32;
    v4 = a1->f0x80_32;
    v5 = *(ptr_u *)&g_1499aad30;
    local_68 = a1->f0x84_32;
    v6 = sub_143f30890(v5);
    a1->f0x74_32 = 0;
    local_64 = v6;
    if (a1->f0x1c_32 == 0) {
        v7 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
        return;
    }
    *(ptr_u *)&local_5c[12] = (void *)a1 + 112;
    v8 = v4 - v3 - v2;
    local_60 = ~(v8 >> 31) & v8;
    v9 = 0;
    v10 = 0xffffffff;
    v11 = v3;
    v12 = v2;
    do {
        v13 = *(ptr_u *)(a1->f0x20_64 + (v9 << 3));
        v14 = v13->f0xb72_16;
        if ((v14 & 0xc8) == 8) goto continue_b31;
        v15 = v10;
        v13->f0xb72_16 = (uint32_t)v14 & 0xffdf;
        v13->f0xba0_32 = 0xffffffff;
        v16 = sub_145429be0(v13->f0xa68_32);
        v17 = v13->f0xb70_16;
        v18 = v11 > 0;
        if (__builtin_expect(!!(((uint8_t)v16 & v18) == 0), 1)) {
            if (((v12 < 1) | ((v17 & 8) == 0)) == 1 && (int32_t)local_60 <= 0) {
                v10 = v15;
                goto continue_b31;
            }
        }
        if ((v17 & 0x10) == 0) {
            sub_140019da0(v13->f0xa60_32, local_5c);
            if ((uint8_t)sub_1420784d0(*(uint32_u *)local_5c) != 0) {
                sub_143b1fd70(a1, v13);
                v10 = v15;
                goto continue_b31;
            }
        }
        v19 = v13->f0x0_32;
        if (a1->f0x18_16 >= (uint16_t)((uint16_t)v19 - a1->f0x28_16)) {
            sub_143b1fd70(a1, v13);
            v10 = v15;
        } else if (((uint8_t)v14 & 0x40) != 0) {
            v10 = v15;
        } else {
            if (__builtin_expect(!!(v19 != -1), 0)) {
                v20 = a1->f0x60_32;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = v20 - 1;
                    v22 = (((uint64_t)v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                    v23 = a1->f0x68_64;
                    v24 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                    v25 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v21;
                    v26 = *(uint32_u *)(v23 + v25 * 40);
                    v27 = v26 != -1;
                    if (v26 != -1 && v26 != (uint32_t)v19) {
                        v28 = (void *)(v23 + 40);
                        for (;;) {
                            v25 = ((uint32_t)(((uint64_t)v28 + v25 * 40 - v23) >> 3) * 0xcccccccd) & v21;
                            v29 = *(uint32_u *)(v23 + v25 * 40);
                            v27 = v29 != -1;
                            if (v29 == -1 || v29 == (uint32_t)v19) break;
                        }
                    }
                    if (v27 != 0) {
                        *(uint64_u *)&local_5c[4] = v23 + v25 * 40 + 8;
                        sub_140644b10(local_48, 2);
                        if ((uint8_t)sub_1413a4ce0(*(uint64_u *)&local_5c[4]) != 0) {
                            sub_143b1fd70(a1, v13);
                            sub_140644920(local_48);
                            v10 = v15;
                            goto continue_b31;
                        }
                        sub_140644920(local_48);
                    }
                }
            }
            if ((uint8_t)sub_141f7f9e0(v13->f0xa70_32, v13->f0xac8_8) == 0) {
                sub_143b1fd70(a1, v13);
                v10 = v15;
            } else if ((uint8_t)sub_1424e5460(v13->f0xad0_32) == 0) {
                sub_143b1fd70(a1, v13);
                v10 = v15;
            } else {
                if (a1->f0xa9_8 == 0 && (v13->f0xb72_8 & 0x10) == 0) {
                    v30 = sub_1451e7c90(a1, v13);
                    v13->f0xb72_16 = ((uint32_t)(uint8_t)v30 << 4) | ((uint32_t)v13->f0xb72_16 & 0xffffffef);
                }
                if ((uint8_t)sub_1424e54e0(a1, v13) == 0) {
                    v10 = v15;
                } else {
                    v31 = v13->f0x368_64;
                    if (v31 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v31))(((uint64_t)v13 + 743) & 0xfffffffffffffff0, v13->f0x0_32)   == 0) {
                            sub_143b1fd70(a1, v13);
                            v10 = v15;
                            goto continue_b31;
                        }
                    }
                    v32 = (void *)v13 + 1072;
                    if (local_68 == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14094dff0(v32) != 0 || v13->f0xa74_16 == 6), 0)) {
                            local_68 = 0;
                            v10 = v15;
                            goto continue_b31;
                        }
                    }
                    v33 = local_64;
                    if (((uint8_t)v33 & 1) == 0 || (int32_t)v10 > -1) {
                        v34 = v33;
                    } else {
                        v15 = sub_14535bad0(*(uint64_u *)&g_1499aad30);
                        v34 = (int32_t)v15 < 0 ? 0 : (uint32_t)(uint8_t)local_64;
                    }
                    local_64 = v34;
                    if (__builtin_expect(!!(((uint8_t)v34 & 1) == 0), 1)) {
                        v10 = v15;
                        goto continue_b31;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_143b4bac0(v13) == 0), 0)) {
                        v10 = v15;
                    } else {
                        sub_143b4bb80(v13);
                        v13->f0xb72_8 = v13->f0xb72_8 | 0x20;
                        v13->f0xba0_32 = v15;
                        v35 = a1->f0x74_32;
                        if (__builtin_expect(!!(v35 == a1->f0x70_32), 0)) {
                            sub_145791040(*(uint64_u *)&local_5c[12], (v35 < 2 ? 1 : v35 >> 1) + v35);
                            v36 = a1->f0x74_32;
                        } else {
                            v36 = v35;
                        }
                        v37 = (void *)a1->f0x78_64;
                        a1->f0x74_32 = v36 + 1;
                        *(ptr_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = v13;
                        v38 = local_68;
                        if (__builtin_expect(!!(v38 >= 1), 1)) {
                            v39 = sub_14094dff0(v32);
                            local_68 = v38 - (uint32_t)((v13->f0xa74_16 == 6) | (uint8_t)v39);
                        }
                        if (((uint8_t)sub_145429be0(v13->f0xa68_32) & v18) != 1) {
                            if (((v12 > 0) & (v13->f0xb70_8 >> 3)) != 1) {
                                v40 = local_60;
                                local_60 = v40 - (uint32_t)(v40 > 0);
                            } else {
                                v12 = v12 - 1;
                            }
                        } else {
                            v11 = v11 - 1;
                        }
                        v10 = 0xffffffff;
                    }
                }
            }
        }
    continue_b31:
        v9 = v9 + 1;
    } while (v9 < a1->f0x1c_32);
    v7 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

int8_t sub_143b4bac0(struct s_143b4bac0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;
    uint8_t local_30[24];

    if ((a1->f0xb70_8 & 8) != 0) {
        v1 = 2;
    } else {
        v1 = (uint32_t)(uint8_t)sub_145429be0(a1->f0xa68_32) + 1;
    }
    *(uint16_u *)local_30 = a1->f0xa74_16;
    *(uint32_u *)&local_30[4] = v1;
    *(uint32_u *)&local_30[8] = 1;
    *(uint16_u *)&local_30[12] = 256;
    *(uint32_u *)&local_30[14] = 0;
    *(uint16_u *)&local_30[18] = 0;
    *(uint32_u *)&local_30[20] = 0x3fffff;
    sub_14094df90(local_30, a1);
    sub_140004b40(&g_149254a40);
    v2 = (uint8_t)sub_14184a330(*(uint64_u *)&g_14ab56e30, local_30);
    if (v2 == 0) {
        sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_30);
    }
    v3 = v2 == 0;
    sub_144d9dab0(&g_149254a40);
    return v3;
}

void sub_143b4bb80(struct s_143b4bb80_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x410_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)((void *)a1 + 896, a1->f0x0_32, (void *)a1 + 1072); return;
}
