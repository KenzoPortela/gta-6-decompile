#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/audio/audio_14381a360.h"
#include "americas/src/sub_story/game/audio/audio_14381a420.h"
#include "americas/src/sub_story/game/camera/camera_14381a5b0.h"
#include "americas/src/sub_story/game/camera/camera_14381a6d0.h"
#include "americas/src/sub_story/game/camera/camera_14381a6f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68650.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdad60.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/audio/audio_1451d7140.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

void sub_14012a2a0(struct s_14012a2a0_0 *a1, struct s_14012a2a0_1 *a2, struct s_14012a2a0_2 *a3, float a4)
{
    uint32_t v1, v4, v10, v17, v19, v24, v32, v36;
    uint128_t v2, v3;
    struct s_14012a2a0_32 *v5, *v20, *v25, *v37;
    uint64_t v6, v9, v18, v21, v22, v23, v27, v38, v40;
    uint8_t v7, v8, v11, v12, v15, v16, v29, v30, v31, v34, v35;
    float v13;
    int64_t v14;
    struct s_14012a2a0_33 *v26;
    bool v28, v33;
    void *v39;
    uint8_t local_148[72];
    uint64_t local_100;
    uint64_t local_e8;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint8_t local_b8[29];

    local_e8 = 4;
    sub_14012a890(a2, &local_e8);
    local_100 = 4;
    sub_14012a820(a1, &local_100);
    sub_144ec2da0(a3, local_b8, 0xed3880e00000000);
    v1 = (uint32_t)sub_1450487d0(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
    v2 = sub_144ec2d60(a3);
    v3 = sub_144ec2f00(a3);
    v4 = a1->f0x24_32;
    *(uint32_u *)&local_148[60] = v1;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        *(uint8_t *)&local_148[59] = v1 == 0;
        v5 = (struct s_14012a2a0_32 *)a1->f0x28_64;
        *(uint64_u *)&local_148[64] = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
        v6 = 0;
        v7 = 0;
        v8 = 1;
        do {
            if (__builtin_expect(!!(v5->f0x44_8 == 1), 0)) {
                v9 = sub_144eb3750(a2->f0x9c_32);
                v10 = v5->f0x8_32;
                v11 = 1;
                if (v10 == 0) {
                    v12 = 1;
                } else {
                    v12 = *(float_u *)(local_148 + ((uint64_t)v10 << 2) + 104) > 0.0f;
                }
                v13 = v5->f0x10_f32;
                if (!(0.0f > v13)) {
                    v14 = *(uint32_u *)&g_14abbef40 - v5->f0x3c_32;
                    v11 = v13 > 0.001f * (float)v14;
                }
                if (v5->f0x4_32 != 2) {
                    v15 = 0;
                } else {
                    v16 = !(as_f32((uint32_t)v2) > 0.0f);
                    v15 = ((v10 == 3) & ((as_f32((uint32_t)v3) > 0.0f) | v16)) | *(uint8_t *)&local_148[59] | (((v10 == 2) & v16) | (v9 == 0));
                }
                if (v15 != 0 || (v12 & v11) == 0) {
                    v5->f0x44_8 = 0;
                    v5->f0x40_32 = *(uint32_u *)&g_14abbef40;
                    sub_14381a360(a2, v5);
                    v6 = (v6 & 0xffffffffffffff00) | 1;
                    if (v5->f0x4_32 == 0) {
                        v5->f0x45_8 = 1;
                    }
                }
            }
            if (v5->f0x44_8 != 1) goto continue_b25;
            v17 = v5->f0x4_32;
            if (v17 - 1 <= 1) {
                v7 = 1;
                v8 = v8 & (v17 == 2);
            }
        continue_b25:
            v18 = *(uint64_u *)&local_148[64];
            *(uint64_u *)&local_148[64] = v18 - 72;
            v5 = (void *)v5 + 72;
        } while (v18 != 72);
        v19 = a1->f0x24_32;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = (struct s_14012a2a0_32 *)a1->f0x28_64;
            v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 6);
            for (;;) {
                if (v20->f0x44_8 == 0 && v20->f0x4_32 == 0) {
                    if ((uint8_t)sub_14381a420(a2, v20, &local_e8, &local_100, a4, a3) == 0) {
                    } else {
                        v20->f0x44_8 = 1;
                        v20->f0x3c_32 = *(uint32_u *)&g_14abbef40;
                        sub_14381a5b0(a2, v20);
                        v22 = (uint64_t)local_148 + ((uint64_t)v20->f0x8_32 << 2) + 80;
                        *(float_u *)v22 = *(float_u *)v22 + v20->f0xc_f32;
                    }
                }
                v20 = (void *)v20 + 72;
                v23 = v21 - 72;
                if (v21 == 72) break;
                v21 = v23;
            }
            v24 = a1->f0x24_32;
            if (v24 != 0) {
                v25 = (struct s_14012a2a0_32 *)a1->f0x28_64;
                *(uint64_u *)&local_148[64] = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 6);
                v26 = NULL;
                do {
                    if (v25->f0x44_8 == 0 && v25->f0x4_32 - 1 <= 1) {
                        v26 = (struct s_14012a2a0_33 *)sub_14381a6d0(v26, v25);
                    }
                    v25 = (void *)v25 + 72;
                    v27 = *(uint64_u *)&local_148[64];
                    *(uint64_u *)&local_148[64] = v27 - 72;
                } while (v27 != 72);
                v28 = v26 == NULL;
                v29 = v26 != NULL;
                if (((v28 | v7) & 1) != 0 || ((*(uint8_t *)&local_148[59] | (uint8_t)v6) & 1) != 0) {
                    if ((v7 & 1) != 0) goto L_b28;
                    if (*(uint32_u *)&local_148[60] == 0) {
                        v30 = 1;
                        v31 = 0;
                        goto L_b30;
                    }
                } else {
                    if ((uint8_t)sub_14381a420(a2, v26, &local_e8, &local_100, a4, a3) != 0) {
                        v26->f0x44_8 = 1;
                        v26->f0x3c_32 = *(uint32_u *)&g_14abbef40;
                        sub_14381a5b0(a2, v26);
                        v29 = 1;
                        v8 = v8 & (v26->f0x4_32 == 2);
                        goto L_b28;
                    }
                    v29 = 1;
                    if (a1->f0x60_8 == 0) {
                        sub_14381a6f0(a2, v26, &local_e8);
                    }
                    v6 = 0;
                }
                v32 = *(uint32_u *)&local_148[60];
                v31 = 0;
                v30 = v6;
                goto L_b3;
            }
        }
        if (__builtin_expect(!!((v7 & 1) == 0), 1)) {
            v29 = 0;
            v32 = *(uint32_u *)&local_148[60];
            v31 = 0;
            v30 = v6;
            goto L_b3;
        }
        v29 = 0;
    L_b28:
        v31 = 1;
        v30 = 1;
        if (((*(uint32_u *)&local_148[60] == 0) & v29) != 0) {
            v32 = *(uint32_u *)&local_148[60];
            goto L_b3;
        }
        v28 = (v8 & 1) == 0;
    L_b30:
        v32 = *(uint32_u *)&local_148[60];
        if (v28) {
            v30 = v6;
        }
    } else {
        v6 = 0;
        v32 = v1;
        v29 = 0;
        v31 = 0;
        v8 = 1;
        v30 = v6;
    }
L_b3:
    v33 = v32 != 0;
    sub_144fdadb0(a3, 0xed3880e00000000, v30 & 1);
    v34 = v31 ^ 1;
    v35 = v8 | v34;
    sub_1451d7530(a3, 0xed3880e00000000, 1, v29 | v31);
    sub_1451d7530(a3, 0xed3880e00000000, 0, v35 & 1);
    if ((v33 & v34) != 0 || ((uint8_t)v6 & 1) != 0) {
        *(uint32_u *)local_d0 = 0;
        sub_144ec3e30(local_d0, 0);
        local_c8 = *(uint64_u *)local_d0;
        sub_145299a50(a3, 0xed3880e00000000, &local_c8, 1, 0);
    }
    *(uint128_u *)((void *)a1 + 13) = 0;
    *(uint128_u *)a1 = 0;
    if ((a3->f0xfd_8 & 1) == 0) {
        v36 = a1->f0x24_32;
        if (__builtin_expect(!!(v36 != 0), 0)) {
            v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 6);
            v37 = (struct s_14012a2a0_32 *)a1->f0x28_64;
            v39 = (void *)v37 + 20;
            v40 = 0;
            for (;;) {
                if (*(uint8_t *)((void *)v37 + v40 + 68) == 1) {
                    sub_14515da80(a1, v39 + v40);
                }
                v40 = v40 + 72;
                if (v38 == v40) break;
            }
        }
        *(uint128_u *)&local_b8[13] = 0;
        *(uint128_t *)local_b8 = 0;
        sub_14515da50(a1, local_b8);
        sub_14515da80(a1, local_b8);
    }
    sub_14012a810(a1);
    a1->f0x60_8 = *(uint32_u *)&local_148[60] != 0;
    return;
}

void sub_14012a810(struct s_14012a810_0 *a1)
{
    a1->f0x3c_32 = 0;
    return;
}

void sub_14012a820(struct s_14012a820_0 *a1, struct s_14012a820_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = a2->f0x0_32;
    a2->f0x4_32 = v1;
    if (v1 != 0) {
        memset((void *)a2 + 8, 0, (uint64_t)v1 << 2);
    }
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    v5 = 0;
    for (;;) {
        v6 = v3 + v5;
        if (*(uint8_t *)(v6 + 68) == 1) {
            v7 = (uint64_t)a2 + ((uint64_t)*(uint32_u *)(v6 + 8) << 2) + 8;
            *(float_u *)v7 = *(float_u *)v7 + *(float_u *)(v6 + 12);
        }
        v5 = v5 + 72;
        if (v4 == v5) break;
    }
    return;
}

void sub_14012a890(struct s_14012a890_0 *a1, struct s_14012a890_1 *a2)
{
    struct s_14012a890_32 *v1;
    uint32_t v2, v3, v4, v5;

    a2->f0x4_32 = a2->f0x0_32;
    v1 = (struct s_14012a890_32 *)sub_1450572a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a2->f0xc_64 = 0;
        v2 = 0;
    } else {
        v3 = v1->f0xc4_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)sub_14012a940(v3, v1->f0xc8_64);
        }
        a2->f0xc_32 = v4;
        if (__builtin_expect(!!(v1->f0xa8_f32 > 0.0f), 0)) {
            v5 = v1->f0xa4_32;
        } else {
            v5 = 0;
        }
        a2->f0x10_32 = v5;
        if (__builtin_expect(!!(v1->f0xb4_f32 > 0.0f), 1)) {
            v2 = v1->f0xb0_32;
        } else {
            v2 = 0;
        }
    }
    a2->f0x14_32 = v2;
    a2->f0x8_32 = 0;
    return;
}

float sub_14012a940(uint32_t a1, void *a2)
{
    void *v1;
    float v2;
    uint128_t v3;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a2 + (uint64_t)a1 * 20;
        v2 = 0.0f;
        for (;;) {
            v3 = sub_144e68650(*(uint32_u *)a2, *(uint32_u *)(a2 + 4));
            v2 = as_f32((uint32_t)v3) + v2;
            a2 = a2 + 20;
            if (a2 == v1) {
                return v2;
            }
        }
    }
    return 0.0f;
}
