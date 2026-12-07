#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e44a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_140fea770.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea830.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea940.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454e44a0(struct s_1454e44a0_0 *a1, struct s_1454e44a0_1 *a2, uint8_t a3)
{
    uint32_t v1, v7, v9, v12, v17, v18, v24, v25, v26, v27, v39;
    void *v2, *v3, *v4, *v6, *v8, *v10, *v13, *v14, *v16, *v20, *v23, *v29, *v30, *v31, *v32, *v33;
    uint64_t v5, v11, v19, v21, v22, v28, v34, v35, v36, v37, v40, v41;
    int32_t v15;
    uint8_t v38;
    struct s_140fea830_0 *v42;
    uint8_t local_181;
    uint64_t local_180;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[12];
    uint8_t local_150[16];
    uint8_t local_140[256];

    v1 = a2->f0x8_32;
    local_181 = a3;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    local_170 = (uint64_t)a2;
    v3 = v2 + (uint64_t)v1 * 24;
    v4 = v2;
    v5 = v1;
    v6 = v2;
    do {
        v2 = v2 + 24;
        if (v2 == v3 || *(uint32_u *)(*(uint64_u *)v2 + 108) != *(uint32_u *)(*(uint64_u *)v4 + 108)) {
            v7 = a1->f0x124_32;
            if (v7 == 0) {
                v4 = v2;
            } else {
                v8 = (void *)a1->f0x128_64;
                v9 = *(uint32_u *)(*(uint64_u *)v4 + 108);
                v10 = v8;
                v11 = (uint64_t)v7 * 504;
                while (*(uint32_u *)(v10 + 484) != v9) {
                    if (v11 == 504) {
                        v4 = v2;
                        goto continue_b28;
                    }
                    v10 = v10 + 504;
                    v11 = v11 - 504;
                }
                v12 = (uint32_t)(((uint64_t)v2 - (uint64_t)v4) >> 3) * 0xaaaaaaab;
                if (v12 == 0) {
                    v4 = v2;
                    goto continue_b28;
                }
                local_168 = *(uint64_u *)(v4 + 16);
                local_174 = (uint32_t)(((uint64_t)v10 - (uint64_t)v8) >> 3) * 0xbefbefbf;
                v13 = v4 + (uint64_t)v12 * 24;
                local_180 = (uint64_t)v13;
                v14 = v4;
                for (;;) {
                    v14 = v14 + 24;
                    v15 = *(uint32_u *)(*(uint64_u *)v4 + 104);
                    if (v14 == v13 || *(uint32_u *)(*(uint64_u *)v14 + 104) != (uint32_t)v15) {
                        v16 = v10 + (int64_t)v15 * 160;
                        v17 = ((int64_t)((uint64_t)v14 - (uint64_t)v4) >> 3) * -6148914691236517205;
                        if ((uint8_t)sub_140fea770(*(uint32_u *)(v16 + 140), *(uint64_u *)(v16 + 144), v4, v17) != 0 || *(uint8_t *)(v16 + 154) != local_181) {
                            *(ptr_u *)&local_150[8] = local_140;
                            *(uint64_u *)local_150 = 16;
                            if (v17 > 16) {
                                sub_1425dc550(local_150, v17);
                                v18 = *(uint32_u *)&local_150[4];
                                v19 = *(uint64_u *)&local_150[8];
                                v20 = v4 + (uint64_t)v17 * 24;
                                v21 = ((uint64_t)v18 << 4) + v19;
                                if (((v17 == 0) | (v18 == 0)) != 0) {
                                    v22 = v19;
                                    v23 = v4;
                                } else {
                                    v22 = v19;
                                    for (;;) {
                                        *(uint64_u *)v22 = *(uint64_u *)v4;
                                        v23 = v4 + 24;
                                        *(uint64_u *)(v22 + 8) = *(uint64_u *)(v4 + 8);
                                        v22 = v22 + 16;
                                        if (v22 == v21 || v23 == v20) break;
                                        v4 = v23;
                                    }
                                }
                                v24 = v18;
                                v4 = v23;
                            } else {
                                v21 = (uint64_t)local_140;
                                v22 = (uint64_t)local_140;
                                v24 = 0;
                                v20 = v4 + (uint64_t)(v17 & 0x1f) * 24;
                                v19 = (uint64_t)local_140;
                            }
                            v13 = (void *)local_180;
                            v25 = v24 - (uint32_t)((v21 - v22) >> 4);
                            *(uint32_u *)&local_150[4] = v25;
                            if (v4 == v20) {
                                v26 = v25;
                            } else {
                                if (v19 == 0) {
                                    v26 = ((uint64_t)v20 - (uint64_t)v4 - 24) / 24 + v25 + 1;
                                } else {
                                    v27 = v25;
                                    do {
                                        v22 = *(uint64_u *)v4;
                                        v26 = v27 + 1;
                                        v28 = v19 + ((uint64_t)v27 << 4);
                                        *(uint64_u *)v28 = v22;
                                        v29 = v4 + 24;
                                        *(uint64_u *)(v28 + 8) = *(uint64_u *)(v4 + 8);
                                        v4 = v29;
                                        v27 = v26;
                                    } while (v4 != v20);
                                }
                                *(uint32_u *)&local_150[4] = v26;
                            }
                            *(uint64_u *)local_160 = v19;
                            *(uint32_u *)&local_160[8] = v26;
                            sub_140fea940(a1, local_160, local_174, (v22 & 0xffffffffffffff00) | local_181, local_168);
                            *(uint32_u *)&local_150[4] = 0;
                            v30 = *(ptr_u *)&local_150[8];
                            if ((void *)local_140 != v30) {
                                if (v30 == NULL) {
                                    v4 = v14;
                                } else {
                                    sub_144d9c130(v30);
                                    v4 = v14;
                                }
                            } else {
                                v4 = v14;
                            }
                        } else {
                            v31 = v16 + 157;
                            *(uint8_t *)v31 = *(uint8_t *)v31 & 0xfb;
                            v13 = (void *)local_180;
                            if (v15 > 1) {
                                v4 = v14;
                            } else {
                                v32 = v10 + (int64_t)(v15 + 1) * 160;
                                if ((uint8_t)sub_140fea780(*(uint32_u *)(v32 + 140), *(uint64_u *)(v32 + 144), v4, v17) == 0) {
                                    v4 = v14;
                                } else {
                                    v33 = v32 + 157;
                                    *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfb;
                                    v4 = v14;
                                }
                            }
                        }
                    }
                    if (v14 == v13) break;
                }
                a2 = (struct s_1454e44a0_1 *)local_170;
                v5 = a2->f0x8_32;
                v6 = (void *)a2->f0x0_64;
                v4 = v2;
            }
        }
    continue_b28:
        v34 = (uint32_t)v5;
        v3 = v6 + v34 * 24;
    } while (v2 != v3);
    if (a1->f0x124_32 != 0) {
        v35 = 477;
        v36 = 0;
        do {
            v37 = a1->f0x128_64 + v35;
            if ((*(uint8_t *)(v37 - 320) & 4) != 0) {
                sub_1437467c0(a1, (uint32_t)v36, 0);
            }
            if ((*(uint8_t *)(v37 - 160) & 4) != 0) {
                sub_1437467c0(a1, (uint32_t)v36, 1);
            }
            if ((*(uint8_t *)v37 & 4) != 0) {
                sub_1437467c0(a1, (uint32_t)v36, 2);
            }
            v36 = v36 + 1;
            v35 = v35 + 504;
        } while (v36 < a1->f0x124_32);
        v5 = a2->f0x8_32;
        v34 = v5;
        v6 = (void *)a2->f0x0_64;
    }
    if ((uint32_t)v5 == 0) {
        return;
    }
    v38 = local_181;
    v39 = v38 < 4 ? (uint32_t)(v38 != 0) : 2;
    v40 = (v34 << 3) + (v34 << 4);
    v41 = 0;
    do {
        v42 = *(ptr_u *)(v6 + v41 + 16);
        if (v42 != NULL) {
            sub_140fea830(v42, v39);
        }
        v41 = v41 + 24;
    } while (v40 != v41);
    return;
}
