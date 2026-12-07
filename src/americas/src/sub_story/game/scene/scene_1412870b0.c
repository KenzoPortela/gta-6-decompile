#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412870b0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145507bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145508380.h"

void sub_1412870b0(struct s_1412870b0_0 *a1, struct s_1412870b0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v14, v15, v18, v25, v28, v37;
    uint64_t v6, v9, v10, v11, v12, v16, v19, v22, v23, v24, v26, v32, v35, v36, v38, v41, v42, v43, v44;
    struct s_1412870b0_32 *v7;
    void *v8, *v13, *v20, *v21, *v27, *v30, *v31;
    struct s_1412870b0_33 *v17;
    uint16_t v29;
    struct s_145507bc0_1 *v33;
    uint128_t v34, v40;
    struct s_145507bc0_1 *v39;
    uint8_t local_2d8[44];
    uint32_t local_2ac;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[16];
    uint64_t local_258;
    uint8_t local_158[16];
    uint8_t local_148[264];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1412ab3d0(a1->f0xa4_32) == 0) {
        return;
    }
    *(ptr_u *)&local_268[8] = &local_258;
    *(uint64_u *)local_268 = 32;
    *(ptr_u *)&local_158[8] = local_148;
    *(uint64_u *)local_158 = 32;
    v1 = a1->f0xa4_32;
    v2 = a1->f0xa8_32;
    if ((~v1 & 0x3fffff) == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        local_2ac = 0x3fffff;
        sub_140a84ba0(&g_14aad3da0, v1, local_2d8, &local_2ac);
        v5 = local_2ac;
        if ((~v5 & 0x3fffff) == 0) {
            v3 = v2;
            v4 = 0;
        } else {
            v6 = sub_14003b530(&g_14aad3da0, v5);
            if (v6 == 0) {
                v3 = v2;
                v4 = 0;
            } else {
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) {
                    v3 = v2;
                    v4 = 0;
                } else if (v7->f0x10_8 != 6) {
                    *(uint32_u *)&local_268[4] = 1;
                    local_258 = (uint64_t)v7;
                    v3 = v2;
                    v4 = 1;
                } else if (v7->f0x9a_16 == 0) {
                    v3 = v2;
                    v4 = 0;
                } else {
                    v8 = (void *)v7->f0x88_64;
                    if (v8 == NULL) {
                        v3 = v2;
                        v4 = 0;
                    } else {
                        *(uint32_u *)&local_2d8[40] = v2;
                        v9 = 0;
                        v10 = 1;
                        v4 = 0;
                        for (;;) {
                            if (v8 != NULL && (*(uint64_u *)(v8 + v9) & 0x4200e1934c2) != 0) {
                                v11 = *(uint64_u *)(v7->f0x70_64 + (v10 << 3) - 8);
                                if (v4 == *(uint32_u *)local_268) {
                                    sub_143112880(local_268, (v4 > 1 ? v4 >> 1 : 1) + v4);
                                    v12 = *(uint32_u *)&local_268[4];
                                } else {
                                    v12 = v4;
                                }
                                v13 = *(ptr_u *)&local_268[8];
                                v14 = v12 + 1;
                                *(uint32_u *)&local_268[4] = v14;
                                if (v13 != NULL) {
                                    *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v11;
                                }
                                v4 = v14;
                            }
                            if (v10 >= v7->f0x9a_16) break;
                            v8 = (void *)v7->f0x88_64;
                            v9 = v9 + 16;
                            v10 = v10 + 1;
                        }
                        v3 = *(uint32_u *)&local_2d8[40];
                    }
                }
            }
        }
    }
    if ((~v3 & 0x3fffff) != 0) {
        local_2ac = 0x3fffff;
        sub_140a84ba0(&g_14aad3da0, v3, local_2d8, &local_2ac);
        v15 = local_2ac;
        if ((~v15 & 0x3fffff) != 0) {
            v16 = sub_14003b530(&g_14aad3da0, v15);
            if (v16 != 0) {
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    if (v17->f0x10_8 != 6) {
                        v18 = *(uint32_u *)&local_158[4];
                        if (v18 != *(uint32_u *)local_158) {
                            v19 = v18;
                        } else {
                            sub_143112880(local_158, (v18 > 1 ? v18 >> 1 : 1) + v18);
                            v19 = *(uint32_u *)&local_158[4];
                        }
                        v20 = *(ptr_u *)&local_158[8];
                        *(uint32_u *)&local_158[4] = v19 + 1;
                        *(ptr_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v17;
                    } else if (v17->f0x9a_16 != 0) {
                        v21 = (void *)v17->f0x88_64;
                        if (v21 != NULL) {
                            v22 = 0;
                            v23 = 1;
                            for (;;) {
                                if (v21 != NULL && (*(uint64_u *)(v21 + v22) & 0x4200e1934c2) != 0) {
                                    v24 = *(uint64_u *)(v17->f0x70_64 + (v23 << 3) - 8);
                                    v25 = *(uint32_u *)&local_158[4];
                                    if (v25 == *(uint32_u *)local_158) {
                                        sub_143112880(local_158, (v25 > 1 ? v25 >> 1 : 1) + v25);
                                        v26 = *(uint32_u *)&local_158[4];
                                    } else {
                                        v26 = v25;
                                    }
                                    v27 = *(ptr_u *)&local_158[8];
                                    *(uint32_u *)&local_158[4] = v26 + 1;
                                    if (v27 != NULL) {
                                        *(uint64_u *)(v27 + ((uint64_t)(uint32_t)v26 << 3)) = v24;
                                    }
                                }
                                if (v23 >= v17->f0x9a_16) break;
                                v21 = (void *)v17->f0x88_64;
                                v22 = v22 + 16;
                                v23 = v23 + 1;
                            }
                        }
                    }
                }
            }
        }
        v4 = *(uint32_u *)&local_268[4];
    }
    v28 = *(uint32_u *)&local_158[4] + v4;
    if (v28 > a2->f0xa_16) {
        v29 = a2->f0x8_16;
        v30 = (void *)a2->f0x0_64;
        v31 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v28 << 6);
        memcpy(v31, v30, (uint32_t)v29 << 6);
        if (v30 != NULL) {
            sub_144d9c130(v30);
        }
        a2->f0xa_16 = v28;
        a2->f0x0_64 = (uint64_t)v31;
        v4 = *(uint32_u *)&local_268[4];
    }
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    if (v4 != 0) {
        v32 = 0;
        do {
            v33 = *(ptr_u *)(*(uint64_u *)&local_268[8] + (v32 << 3));
            *(uint32_u *)&local_2d8[4] = 0;
            *(uint32_u *)&local_2d8[20] = 0;
            sub_145507bc0(local_2d8, v33);
            if (*(uint32_u *)&local_2d8[20] != 0) {
                v34 = *(uint128_t *)((void *)a1 + 16);
                local_288 = *(uint128_t *)((void *)a1 + 32);
                local_278 = v34;
                sub_145508380(&local_278, &local_288, local_2d8, a2);
            }
            v32 = v32 + 1;
        } while (v32 < *(uint32_u *)&local_268[4]);
        v35 = *(uint64_u *)&local_2d8[24];
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    v36 = *(uint64_u *)&local_2d8[8];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    v37 = *(uint32_u *)&local_158[4];
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    if (v37 != 0) {
        v38 = 0;
        do {
            v39 = *(ptr_u *)(*(uint64_u *)&local_158[8] + (v38 << 3));
            *(uint32_u *)&local_2d8[4] = 0;
            *(uint32_u *)&local_2d8[20] = 0;
            sub_145507bc0(local_2d8, v39);
            if (*(uint32_u *)&local_2d8[20] != 0) {
                v40 = *(uint128_t *)((void *)a1 + 16);
                local_2a8 = *(uint128_t *)((void *)a1 + 32);
                local_298 = v40;
                sub_145508380(&local_298, &local_2a8, local_2d8, a2);
            }
            v38 = v38 + 1;
        } while (v38 < *(uint32_u *)&local_158[4]);
        v41 = *(uint64_u *)&local_2d8[24];
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    v42 = *(uint64_u *)&local_2d8[8];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_158[4] = 0;
    v43 = *(uint64_u *)&local_158[8];
    if ((uint64_t)local_148 != v43 && v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)local_158 = 32;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_268[4] = 0;
    v44 = *(uint64_u *)&local_268[8];
    if ((uint64_t)&local_258 != v44 && v44 != 0) {
        sub_144d9c130(v44);
    }
    return;
}
