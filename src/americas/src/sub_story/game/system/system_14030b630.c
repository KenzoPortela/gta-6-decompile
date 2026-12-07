#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/task/ai_140ef1aa0.h"
#include "americas/src/sub_story/game/audio/audio_1420560b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/system/system_145125140.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cdab0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/audio/audio_145591060.h"

void sub_14030b630(struct s_14030b630_0 *a1)
{
    struct s_14030b6b0_0 *v1;
    uint128_t local_28;

    local_28 = 0;
    v1 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
    if ((uint8_t)sub_14030b680(v1, a1->f0x60_64, &local_28, 230) != 0) {
        sub_14030b700(a1, &local_28);
    }
    return;
}

int8_t sub_14030b680(struct s_14030b6b0_0 *a1, uint64_t a2, struct s_14030b680_2 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_14030b6b0(a1, a2, a4);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}

uint64_t sub_14030b6b0(struct s_14030b6b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_10;
    uint32_t local_c;

    if ((uint8_t)sub_1451cdab0(a1, a2, &local_c, &local_10, a3) == 0) {
        return 0;
    }
    return sub_144dd34d0(a1, local_10 + *(uint64_u *)(a1->f0x58_64 + (uint64_t)local_c * 248 + 16));
}

void sub_14030b700(void *a1, struct s_14030b700_1 *a2)
{
    struct s_14030b770_1 *v1, *v3;
    struct s_144dd33e0_1 *v2;

    v1 = (struct s_14030b770_1 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    if ((uint32_t)sub_144dd3460(v1, v2) == 230) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 230, 0) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14030b770_1 *)a2->f0x0_64;
        }
        sub_14030b770(a1, v3); return;
    }
    return;
}

void sub_14030b770(void *a1, struct s_14030b770_1 *a2)
{
    void *v1, *v28, *v33, *v37, *v40, *v43, *v45;
    struct s_14030b770_32 *v2;
    uint64_t v3, v5, v10, v11, v16, v17, v22, v23, v29, v30, v35, v36, v39, v44;
    uint32_t v4, v12, v13, v14, v18, v19, v20, v24, v25, v26, v27, v31, v32, v34, v38, v41, v42, v51;
    struct s_14030b770_33 *v6;
    uint8_t v7, v46, v47, v49, v50;
    struct s_1451e3ff0_1 *v8;
    int32_t v9, v15, v21;
    struct s_14030b770_34 *v48;
    uint64_t local_f8;
    uint8_t local_ec[28];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[20];
    uint8_t local_b0[112];

    if (a2 == NULL) {
        return;
    }
    v1 = a1 + 16;
    v2 = (struct s_14030b770_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999adbc);
    if (v2 == NULL) {
        v2 = (struct s_14030b770_32 *)sub_1420560b0(a1);
        if (v2 == NULL) {
            return;
        }
    } else {
        v2->f0xc_32 = 0;
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x10_64 = 0;
        v2->f0x8_32 = 0;
        v2->f0x28_8 = 0;
    }
    *(ptr_u *)&local_ec[12] = v1;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0;
    *(uint32_u *)&local_b0[40] = 0;
    *(uint64_u *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[56] = 0;
    *(uint64_u *)&local_b0[64] = 0;
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    *(uint32_u *)&local_b0[88] = 0;
    *(uint128_u *)&local_b0[96] = 0;
    v4 = a2->f0x8_32;
    v2->f0x18_64 = 0xffffffff;
    v2->f0x20_32 = v4;
    v2->f0x24_32 = 0;
    sub_1450864d0((void *)v2 + 24, local_ec);
    sub_145086440(*(uint32_u *)local_ec, local_c8, 0xffffffff);
    sub_145591060(v2);
    sub_145125140(a2, local_b0);
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_c8[16] = 0;
    if ((uint8_t)sub_145412a40(local_c8, (uint64_t)a2->f0x18_32 | 0xffffffff00000000) == 0) {
        v5 = 0;
        v6 = NULL;
        v7 = 0;
    } else {
        v8 = *(ptr_u *)local_c8;
        v9 = (uint32_t)sub_145352f90(v8);
        if (v9 < 1 || v8 == NULL) {
            v5 = 0;
        } else {
            v10 = 0;
            v11 = (uint32_t)(v9 - 1);
            do {
                v12 = (uint32_t)(v10 + v11) >> 1;
                v13 = (uint32_t)sub_145352f70(v8, v12);
                if (v13 < 0x975ac445) {
                    v10 = v12 + 1;
                } else {
                    if (v13 == 0x975ac445) {
                        sub_1451e3fc0(local_ec, v8, v12);
                        v14 = *(uint32_u *)local_ec;
                        if (v14 + 2 < 3 || v14 == *(uint32_u *)&g_149e2d230) {
                            v5 = 0;
                            goto L_b19;
                        }
                        v5 = sub_144dd3550(sub_144ddb100(0), v14, 310) != 0;
                        goto L_b19;
                    }
                    v11 = v12 - 1;
                }
            } while ((int32_t)v10 <= (int32_t)v11);
            v5 = 0;
        }
    L_b19:
        v15 = (uint32_t)sub_145352f90(v8);
        if (v15 < 1 || v8 == NULL) {
            v6 = NULL;
        } else {
            v16 = 0;
            v17 = (uint32_t)(v15 - 1);
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = (uint32_t)sub_145352f70(v8, v18);
                if (v19 < 0xa488b638) {
                    v16 = v18 + 1;
                } else {
                    if (v19 == 0xa488b638) {
                        sub_1451e3fc0(&local_cc, v8, v18);
                        v20 = local_cc;
                        if (v20 + 2 < 3 || v20 == *(uint32_u *)&g_149e2d230) {
                            v6 = NULL;
                            goto L_b31;
                        }
                        v6 = (struct s_14030b770_33 *)sub_144dd3550(sub_144ddb100(0), v20, 320);
                        goto L_b31;
                    }
                    v17 = v18 - 1;
                }
            } while ((int32_t)v16 <= (int32_t)v17);
            v6 = NULL;
        }
    L_b31:
        v21 = (uint32_t)sub_145352f90(v8);
        if (v21 < 1 || v8 == NULL) {
            v7 = 0;
        } else {
            v22 = 0;
            v23 = (uint32_t)(v21 - 1);
            do {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = (uint32_t)sub_145352f70(v8, v24);
                if (v25 < 0x4866e845) {
                    v22 = v24 + 1;
                } else {
                    if (v25 == 0x4866e845) {
                        sub_1451e3fc0(&local_d0, v8, v24);
                        v26 = local_d0;
                        if (v26 + 2 < 3 || v26 == *(uint32_u *)&g_149e2d230) {
                            v7 = 0;
                            goto L_b43;
                        }
                        v7 = sub_144dd3550(sub_144ddb100(0), v26, 117) != 0;
                        goto L_b43;
                    }
                    v23 = v24 - 1;
                }
            } while ((int32_t)v22 <= (int32_t)v23);
            v7 = 0;
        }
    }
L_b43:
    v27 = *(uint32_u *)&local_b0[56];
    *(uint64_u *)&local_ec[20] = v5;
    *(ptr_u *)&local_ec[4] = a1;
    if (v27 == 0) {
        v2->f0x28_8 = 1;
    } else {
        v28 = *(ptr_u *)&local_b0[48];
        v29 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3);
        v30 = 0;
        v31 = 0;
        do {
            v32 = v31 + 1 - ((uint32_t)sub_144e66270(*(uint32_u *)(v28 + v30)) == 0);
            v30 = v30 + 12;
            v31 = v32;
        } while (v29 != v30);
        if (v2->f0x8_32 < v32) {
            v33 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 2) + ((uint64_t)v32 << 3));
            v34 = v2->f0xc_32;
            if (v34 != 0) {
                memcpy(v33, v2->f0x10_64, ((uint64_t)v34 << 2) + ((uint64_t)v34 << 3));
            }
            v35 = v2->f0x10_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v2->f0x10_64 = (uint64_t)v33;
            v2->f0x8_32 = v32;
        }
        v36 = 0;
        do {
            v37 = v28 + v36;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v37) == 0) goto continue_b58;
            v38 = v2->f0xc_32;
            if (v38 != v2->f0x8_32) {
                v39 = v38;
                v40 = (void *)v2->f0x10_64;
            } else {
                v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                v40 = (void *)sub_144d9c140(4, ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
                v42 = v2->f0xc_32;
                if (v42 != 0) {
                    v43 = (void *)v2->f0x10_64;
                    local_f8 = (uint64_t)v40;
                    memcpy(v40, v43, ((uint64_t)v42 << 2) + ((uint64_t)v42 << 3));
                    v40 = (void *)local_f8;
                }
                v44 = v2->f0x10_64;
                if (v44 != 0) {
                    local_f8 = (uint64_t)v40;
                    sub_144d9c130(v44);
                    v40 = (void *)local_f8;
                }
                v2->f0x10_64 = (uint64_t)v40;
                v2->f0x8_32 = v41;
                v39 = v2->f0xc_32;
            }
            v2->f0xc_32 = v39 + 1;
            v45 = v40 + (uint64_t)(uint32_t)v39 * 12;
            *(uint32_u *)(v45 + 8) = *(uint32_u *)(v37 + 8);
            *(uint64_u *)v45 = *(uint64_u *)v37;
        continue_b58:
            v36 = v36 + 12;
        } while (v29 != v36);
    }
    v46 = v6 != NULL;
    v47 = *(uint64_u *)&local_ec[20];
    if ((v46 | v47 | v7 | (*(uint32_u *)&local_b0[72] != 0)) != 1) {
        return;
    }
    v48 = (struct s_14030b770_34 *)sub_144e8f430(*(uint64_u *)&local_ec[12], *(uint32_u *)&g_14999adfc);
    if (v48 == NULL) {
        v48 = (struct s_14030b770_34 *)sub_140ef1aa0(*(uint64_u *)&local_ec[4]);
        if (v48 == NULL) {
            return;
        }
    }
    v49 = ((v7 << 2) | (v47 << 3) | (v46 << 4) | (v48->f0x50_8 & 0xe2)) + 1;
    v48->f0x50_8 = v49;
    if (v6 == NULL) {
        v50 = 0;
    } else {
        v51 = v6->f0x4_32 & 3;
        v50 = (v51 == 1) << 1;
    }
    v48->f0x50_8 = (v49 & 0xfd) | v50;
    return;
}
