#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/system/system_141967ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/peds/peds_141feee00.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad400.h"
#include "americas/src/sub_story/game/vfx/vfx_1420ad7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427103e0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142db63d0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457e4c30.h"
#include "americas/src/sub_story/game/stats/stats_145aabd60.h"

void sub_1440b0530(struct s_1440b0530_0 *a1)
{
    struct s_1440b0530_32 *v1, *v2;
    struct s_1440b0530_33 *v3;
    struct s_1407a9710_0 *v4;
    uint32_t local_14;

    v1 = (struct s_1440b0530_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1440b20a0(v1, a1->f0x8_64);
        v2 = (struct s_1440b0530_32 *)a1->f0x0_64;
        v3 = (struct s_1440b0530_33 *)sub_145aabd60(v2->f0x8_64);
        if (v3 != NULL) {
            v4 = (struct s_1407a9710_0 *)sub_144e59150(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1440b1200(v2->f0x14_32, v2->f0x18_64, &local_14);
                sub_1407a9710(v4, 0x4000, local_14 != 0);
            }
        }
    }
    return;
}

void sub_1440b05b0(struct s_1440b05b0_0 *a1, struct s_1440b05b0_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v9, v21;
    struct s_1440b05b0_34 *v2;
    uint32_t v3, v7, v8, v11, v13, v15, v16, v17, v23;
    uint64_t v4, v6, v14, v24, v25;
    struct s_1440b05b0_37 *v5;
    struct s_1440b05b0_36 *v10;
    uint32_t v12;
    void *v18, *v19, *v20;
    struct s_1440b05b0_35 *v22;
    uint8_t local_89;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[26];

    if (*(uint8_t *)a3 == 0) {
        return;
    }
    sub_140004b40(&g_1499a80c8);
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_78 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_89 = *(uint8_t *)a3;
    if ((uint8_t)sub_1420ad400(a1, local_78, local_88, &local_89) != 0) {
        v1 = a2 != NULL;
        if (__builtin_expect(!!((v1 & a4 & (*(uint32_u *)&local_78[4] == 1)) == 1), 0)) {
            v2 = *(ptr_u *)*(uint64_u *)&local_78[8];
            v3 = v2->f0x10_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
                }
            } else {
                v6 = 0;
            }
            if (v6 != (uint64_t)a2) {
                v9 = a2->f0x30_8;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
                v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v2->f0x10_32 = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
            }
            v2->f0x19_8 = 1;
            goto L_b17;
        }
        if ((v1 & (a4 ^ 1)) != 0) goto L_1440b0706;
        v12 = *(uint32_u *)&local_88[4];
        if (v12 >= 1) {
            v13 = a1->f0x24_32;
            v14 = (int64_t)v12 + 1;
            do {
                v15 = v13 - 1;
                v16 = *(uint32_u *)(*(uint64_u *)&local_88[8] + (v14 << 2) - 8);
                if (v15 == v16) {
                    v17 = v16;
                } else {
                    v18 = (void *)a1->f0x28_64;
                    v19 = v18 + ((uint64_t)v16 << 5);
                    v20 = v18 + ((uint64_t)v15 << 5);
                    sub_144fdafd0(v19, v20);
                    *(uint8_t *)(v19 + 24) = *(uint8_t *)(v20 + 24);
                    *(uint8_t *)(v19 + 25) = *(uint8_t *)(v20 + 25);
                    v17 = a1->f0x24_32 - 1;
                }
                v14 = v14 - 1;
                a1->f0x24_32 = v17;
                v13 = v17;
            } while (v14 > 1);
        }
    }
    if (a2 != NULL) {
    L_1440b0706:
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[20] = 0;
        v21 = a2->f0x30_8;
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_68[16] = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_68[25] = 0;
        *(uint8_t *)&local_68[24] = *(uint8_t *)a3;
        sub_1420ad7b0((void *)a1 + 32, local_68);
    }
L_b17:
    *(uint32_u *)&local_88[4] = 0;
    v24 = *(uint64_u *)&local_88[8];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_78[4] = 0;
    v25 = *(uint64_u *)&local_78[8];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    sub_144d9dab0(&g_1499a80c8);
    return;
}

void sub_1440b0870(struct s_1440b0870_0 *a1)
{
    struct s_1440b05b0_0 *v1;
    uint32_t v2, v6, v7;
    uint8_t v3;
    uint64_t v4;
    struct s_1440b0870_33 *v5;
    struct s_1440b05b0_1 *v8;

    v1 = (struct s_1440b05b0_0 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x5_8;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (struct s_1440b05b0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            sub_1440b05b0(v1, v8, (void *)a1 + 4, v3); return;
        }
    }
    v8 = NULL;
    sub_1440b05b0(v1, v8, (void *)a1 + 4, v3); return;
}

void sub_1440b0920(struct s_1440b0920_0 *a1, struct s_1440b0920_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_8 = 0;
    }
    a1->f0x4_8 = a2->f0x4_8;
    a1->f0x5_8 = a2->f0x5_8;
    a1->f0x8_64 = a2->f0x8_64;
    return;
}

void sub_1440b09a0(struct s_1440b09a0_0 *a1, struct s_1440b09a0_1 *a2)
{
    void *v1, *v2, *v5, *v8, *v10;
    uint32_t v3, v12;
    uint64_t v4, v7, v11;
    struct s_1440b09a0_33 *v6;
    uint8_t v9, v13, v14;
    struct s_1440b09a0_38 *v15;
    uint128_t v16;
    uint8_t local_98[36];
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(sub_140113b50(a1->f0x14_32, a1->f0x18_64) != 0), 1)) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144eb3780(v3);
    if (v4 != 0) {
        v5 = (void *)(v4 + 64);
        v6 = (struct s_1440b09a0_33 *)sub_144eb37f0(v5);
        if ((((void *)v6 == a2) | (v6 == NULL)) == 0) {
            if ((uint8_t)sub_140e21510(v6->f0x9c_32) == 0) goto L_b25;
        }
        v6 = (struct s_1440b09a0_33 *)sub_14503f360(v5);
        if ((((void *)v6 == a2) | (v6 == NULL)) != 0) goto L_b6;
        if ((uint8_t)sub_140e21510(v6->f0x9c_32) != 0) goto L_b6;
    L_b25:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)local_98 = 0;
        }
        v7 = (uint64_t)local_98;
        sub_1457e4c80(a1, v6, v7);
        return;
    }
L_b6:
    v8 = v1 + 48;
    v6 = (struct s_1440b09a0_33 *)sub_144fc0fb0(*(uint8_t *)v8, v3);
    if (v6 == NULL) {
        v9 = (uint8_t)sub_142710550(v1);
        if (__builtin_expect(!!(v9 == 0), 1)) {
            sub_142af1740(&local_5c, *(uint8_t *)v8, *(uint32_u *)v2);
            sub_1440b13b0(local_98);
            v10 = v1 + 112;
            local_48 = *(uint128_t *)v10;
            sub_144dc3790(&local_48, local_98);
            local_58 = *(uint128_t *)v10;
            v11 = sub_1440b1470(&local_58, local_98);
            v12 = local_5c;
            if ((uint8_t)v11 == 0) {
                if (v12 == 0) goto L_b14;
            } else if (v12 == 0) {
                sub_141967ab0(a1, local_98);
                return;
            }
            *(uint32_u *)&local_98[32] = v12;
            sub_141967ab0(a1, local_98);
            return;
        }
    L_b14:
        if (a2 == NULL) {
            return;
        }
        if (a2->f0x30_8 != 3) {
            return;
        }
        if ((uint8_t)sub_1440b1800(v1) != 0) {
            return;
        }
        v13 = *(uint8_t *)v8;
        if (v13 != 4) {
            if (v13 == 2) {
                v14 = a1->f0xe0_32;
                if ((v14 & 0x44) == 0) {
                    if ((v14 & 0x10) != 0) {
                        if ((uint8_t)sub_140e21510(a2->f0x9c_32) == 0) goto L_1440b0cbe;
                    }
                    sub_1401331f0(local_98, v1);
                    if (*(uint32_u *)local_98 == 0 && *(uint8_t *)v8 == 2) {
                        if (*(uint8_t *)(v1 + 250) == 0) {
                            v15 = (struct s_1440b09a0_38 *)sub_144eb34d0(*(uint32_u *)v2);
                            if (v15 == NULL || (v15->f0x10_8 & 2) == 0) goto L_1440b0cbe;
                        }
                        v6 = (struct s_1440b09a0_33 *)sub_1440b1840(v1, a2, 10.0f, 0);
                        if (v6 != NULL) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                *(uint8_t *)local_98 = 0;
                            }
                            v7 = (uint64_t)local_98;
                            sub_1457e4c80(a1, v6, v7);
                            return;
                        }
                    }
                }
            }
        } else {
            if (v9 != 0) {
                v16 = 0x3fc00000;
            } else {
                v16 = 0x41000000;
            }
            v6 = (struct s_1440b09a0_33 *)sub_1440b1840(v1, a2, v16, 0);
            if (v6 != NULL) goto L_b8;
        }
    L_1440b0cbe:
        v6 = (struct s_1440b09a0_33 *)sub_1440b1df0(v1, a2);
        if (v6 == NULL) {
            return;
        }
    } else if ((void *)v6 == a2) {
        return;
    }
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)local_98 = 0;
    }
    v7 = (uint64_t)local_98;
    sub_1457e4c80(a1, v6, v7);
    return;
}

void sub_1440b0d00(void *a1, struct s_1440b0d00_1 *a2, struct s_1440b0d00_2 *a3)
{
    uint64_t r15;
    uint8_t v1, v8, v10, v12, v13, v14, v15, v16, v17, v19, v34, v36, v40, v47, v50, v53, v54, v56, v57,
        v59, v60, v61, v62, v63, v65;
    uint32_t v2, v5, v23, v24, v25, v26, v27, v29, v41, v44, v45, v48, v49, v51, v52;
    uint64_t v3, v9, v11, v18, v28, v30, v31, v32, v33, v42, v58, v64;
    struct s_1440b0d00_35 *v4;
    struct s_1440b0d00_36 *v6;
    bool v7, v21, v38;
    struct s_1440b0d00_1 *v20;
    void *v22, *v46;
    struct s_1440b0d00_37 *v35;
    struct s_1440b0d00_38 *v37;
    struct s_144fe0120_0 *v39;
    struct s_1440b0d00_39 *v43;
    struct s_144fe0120_0 *v55;
    uint8_t local_7d;
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a1 = 0;
    }
    v1 = a2->f0x30_8;
    v2 = a2->f0x9c_32;
    if (v1 != 4) {
        *(uint32_u *)&local_78[4] = 0;
    } else {
        v3 = sub_144eaa5a0(v2);
        *(uint32_u *)&local_78[4] = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    }
    v4 = (struct s_1440b0d00_35 *)sub_144fab120(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (r15 & 0xffffffffffffff00) | (uint8_t)(v4->f0xec_32 == 1);
    }
    v6 = (struct s_1440b0d00_36 *)sub_144fc0920(v2);
    v7 = v6 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        v8 = (v6->f0xe0_8 & 4) >> 2;
    }
    v9 = sub_144ef6280(v2);
    if (((v9 == 0) | (uint8_t)v5) == 0) {
        if (__builtin_expect(!!(*(int8_t *)(v9 + 16) < 0), 1)) {
            v10 = 1;
        } else {
            v10 = *(uint8_t *)(v9 + 156) >> 7;
        }
        v8 = v8 | v10;
    }
    if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) {
        if ((uint8_t)sub_141bd9110(a2) != 0) {
            v11 = sub_142af3af0(a2->f0x9c_32, 0);
            v8 = ((uint8_t)v11 ^ 1) | v8;
        }
    }
    v12 = a3->f0x30_8;
    v13 = v8 & 1;
    v14 = v13;
    *(uint32_u *)&local_78[12] = v5;
    if (__builtin_expect(!!(v12 != 3), 0)) {
        *(uint32_u *)local_7c = 0;
        v15 = v12;
        v16 = 0;
        v17 = 0;
    } else {
        local_7d = v12;
        v18 = sub_141feee00(a3, a2);
        v19 = a2->f0x30_8;
        v14 = (uint8_t)v18 != 0 ? (uint32_t)v13 : 1;
        v20 = v19 == 2 ? a2 : NULL;
        v21 = v19 != 2;
        if (!v21) {
            v22 = (void *)a3 + 112;
            local_58 = *(uint128_t *)v22;
            v23 = a3->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_58, v23, 18) != 0), 0)) {
                v14 = 1;
            } else {
                local_68 = *(uint128_t *)v22;
                v24 = a3->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_144f68bd0(&local_68, v24, 19) != 0), 0)) {
                    v14 = 1;
                }
            }
        }
        v25 = a3->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v25) == 0), 0)) {
            v26 = a3->f0xe8_32 & 0x380000;
            v15 = local_7d;
            *(uint32_u *)local_7c = 0;
            v27 = v25;
            v17 = v26 == 0x180000;
        } else {
            if (a2->f0x30_8 != 3) {
                *(uint32_u *)local_7c = 0;
                v28 = __clobbered_rdx;
                v15 = local_7d;
            } else {
                v29 = a2->f0x9c_32;
                *(uint32_u *)&local_78[8] = v29;
                if ((uint8_t)sub_144ed25e0(v29) == 0) {
                    *(uint32_u *)local_7c = 0;
                    v28 = __clobbered_rdx;
                    v15 = local_7d;
                } else {
                    v30 = sub_144e58940(v25);
                    *(uint32_u *)local_7c = 0;
                    if (v21) {
                        v28 = __clobbered_rdx;
                        v15 = local_7d;
                    } else {
                        v15 = local_7d;
                        if ((uint64_t)v20 != v30) {
                            v28 = __clobbered_rdx;
                        } else {
                            if (sub_144eb3750(*(uint32_u *)&local_78[8]) != (uint64_t)a3) {
                                v31 = sub_144f3aef0(v25);
                                if (v31 != 0) {
                                    v32 = sub_1450e52e0(v31 + 16, 75);
                                    *(uint32_u *)local_7c = (v32 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v32 != 0);
                                    v28 = 75;
                                    goto L_b37;
                                }
                            }
                            *(uint32_u *)local_7c = 0;
                            v28 = __clobbered_rdx;
                        }
                    }
                }
            }
        L_b37:
            v33 = sub_140b082a0(a3, (v28 & 0xffffffffffffff00) | 1);
            v27 = a3->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)v33 != 0), 0)) {
                v34 = *(uint8_t *)a1;
                *(uint8_t *)a1 = v34 | 2;
                if (v14 != 0) {
                    *(uint8_t *)a1 = v34 & 0xfd;
                }
            }
            v17 = 0;
        }
        v16 = (uint8_t)sub_144fd55e0(v27);
    }
    if (!v7) {
        v35 = (struct s_1440b0d00_37 *)sub_1440b1240(v6->f0x14_32, v6->f0x18_64, a3);
        if (v35 != NULL) {
            v36 = v35->f0x24_8;
            *(uint8_t *)a1 = v36;
            return;
        }
        v37 = (struct s_1440b0d00_38 *)sub_1440b12b0(v6);
        if (v37 != NULL) {
            sub_1401331f0(local_78, a3);
            if ((uint8_t)sub_140d15620(v37, a3) == 0) {
                v38 = v15 != 3;
                if (__builtin_expect(!!(!v38), 1)) {
                    v39 = (struct s_144fe0120_0 *)sub_140b5c2a0(v37->f0x10_32);
                    if (v39 != NULL) {
                        if ((uint8_t)sub_1420862f0(a3, v39, 1, __noarg) != 0) {
                            v40 = v37->f0x24_8;
                            *(uint8_t *)a1 = v40;
                            goto L_b92;
                        }
                    }
                }
                if (v37->f0x18_32 == 0) {
                    v41 = v37->f0x10_32;
                    v42 = (uint64_t)v41 & 0x1ffff;
                    if (v42 != 0x1ffff) {
                        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                        if (v43 != NULL) {
                            v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                            if (((v44 >> 17) & 0x3ff) == v41 >> 22 && (v45 = v43->f0x30_32, (v44 & v45) == v45)) {
                                v46 = (void *)v43->f0x0_64;
                                if (v46 != NULL) {
                                    if ((uint64_t)v46 + (uint32_t)v42 * v43->f0x8_32 != (uint64_t)a3) {
                                        v47 = *(uint8_t *)a1;
                                        goto L_b90;
                                    }
                                    goto L_b92;
                                }
                            }
                            v48 = v37->f0x20_32;
                            if (__builtin_expect(!!(v48 != 0 && *(uint32_u *)local_78 != v48), 0)) {
                                v47 = *(uint8_t *)a1;
                                goto L_b90;
                            }
                            v49 = v37->f0x20_32;
                            if (v49 == 0 || *(uint32_u *)local_78 != v49) goto L_b88;
                            v50 = *(uint8_t *)a1 | 8;
                            *(uint8_t *)a1 = v50;
                            goto L_b92;
                        }
                    }
                    v51 = v37->f0x20_32;
                    v52 = *(uint32_u *)local_78;
                    v53 = v51 != 0;
                    if ((v53 & (v52 != v51)) != 0) {
                        v47 = *(uint8_t *)a1;
                        goto L_b90;
                    }
                    if ((v53 & (v52 == v51)) != 0) {
                        v54 = *(uint8_t *)a1 | 8;
                        *(uint8_t *)a1 = v54;
                        goto L_b92;
                    }
                    v43 = (struct s_1440b0d00_39 *)(uint64_t)v52;
                L_b88:
                    if ((v37->f0x24_8 & 2) != 0) goto L_b92;
                    v47 = *(uint8_t *)a1;
                } else {
                    v55 = (struct s_144fe0120_0 *)sub_140b5c2a0(v37->f0x10_32);
                    if (v38) {
                        v56 = *(uint8_t *)a1;
                        v57 = v56 | 2;
                        *(uint8_t *)a1 = v57;
                        goto L_b92;
                    }
                    if (v55 == NULL) {
                        v47 = *(uint8_t *)a1;
                    } else {
                        v58 = sub_1420862f0(v55, a3, 1, __noarg);
                        v59 = *(uint8_t *)a1;
                        if ((uint8_t)v58 != 0) {
                            v60 = v59 & 0xfd;
                            *(uint8_t *)a1 = v60;
                            goto L_b92;
                        }
                        v47 = v59;
                    }
                }
            L_b90:
                v61 = v47 | 2;
                *(uint8_t *)a1 = v61;
            } else {
                v62 = v37->f0x24_8;
                *(uint8_t *)a1 = v62;
            }
        L_b92:
            if (v14 == 0) {
                return;
            }
            *(uint8_t *)a1 = *(uint8_t *)a1 & 0xfd;
            return;
        }
    }
    sub_1401331f0(local_78, a2);
    if (*(uint32_u *)local_78 == 0) {
        v63 = 0;
    } else {
        v64 = sub_144fc0ba0(a2, a3);
        v63 = (uint8_t)v64 ^ 1;
    }
    if (*(uint8_t *)&local_78[12] == 0) {
        if (v14 != 0) {
            v36 = (*(uint8_t *)a1 & 0xfc) + 1;
            *(uint8_t *)a1 = v36;
            return;
        }
        if (!(v63 != 0 || *(uint8_t *)local_7c != 0)) {
            if ((v17 | (v16 ^ 1)) != 0) {
                return;
            }
            v65 = *(uint8_t *)a1;
            if (*(uint8_t *)&local_78[4] != 0) {
                v36 = v65 | 8;
                *(uint8_t *)a1 = v36;
                return;
            }
        } else {
            v65 = *(uint8_t *)a1;
        }
        v36 = v65 | 2;
        *(uint8_t *)a1 = v36;
        return;
    }
    v65 = *(uint8_t *)a1;
    v36 = v65 | 8;
    *(uint8_t *)a1 = v36;
    return;
}

void sub_1440b1200(uint32_t a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    void *v3;
    int64_t v4;

    v1 = a1 - 1;
    if (v1 < 0) {
        v2 = 0;
        *(uint32_u *)a3 = v2;
        return;
    }
    v3 = a2 + (uint64_t)(uint32_t)v1 * 48 + 36;
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if ((*(uint8_t *)v3 & 2) == 0) {
            v5 = *(uint32_u *)(v3 - 4);
            if (v5 != 0) {
                v2 = v5;
                *(uint32_u *)a3 = v2;
                return;
            }
        }
        if (v4 > 1) {
            v3 = v3 - 48;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    v2 = 0;
    *(uint32_u *)a3 = v2;
    return;
}

void *sub_1440b1240(uint32_t a1, void *a2, struct s_1440b1240_2 *a3)
{
    uint64_t v1, v6;
    uint8_t v2;
    struct s_1440b1240_32 *v3;
    uint32_t v4, v5;

    if (a3 == NULL) {
        a2 = NULL;
        return a2;
    }
    if (a1 != 0) {
        v1 = a1;
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        v6 = (v1 << 4) + (v1 << 5);
        do {
            if (*(uint32_u *)(a2 + 16) == v5) {
                return a2;
            }
            a2 = a2 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    a2 = NULL;
    return a2;
}

void *sub_1440b12b0(struct s_1440b12b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x14_32;
    v2 = a1->f0x18_64;
    return (void *)(v1 != 0 ? (v2 == 0 ? v2 : (uint64_t)(v1 - 1) * 48 + v2) : 0);
}

int32_t sub_1440b12e0(struct s_1440b12e0_0 *a1)
{
    struct s_1440b12e0_32 *v1;
    struct s_1440b12e0_0 *v2;
    uint32_t v3, v4;

    for (;;) {
        v1 = (struct s_1440b12e0_32 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 30);
        if (v1 != NULL) goto continue_1440b1303;
        return a1->f0x14_32;
    continue_1440b1303:
        v2 = (struct s_1440b12e0_0 *)sub_144f1f810(v1->f0x3c_32);
        if (v2 == NULL) {
            v3 = v1->f0x40_32;
            if (v3 != 0) {
                v4 = v3;
                break;
            }
            return a1->f0x14_32;
        }
        a1 = v2;
    }
    return v4;
}

int8_t sub_1440b1330(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    uint32_t v2;
    uint8_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if ((~(uint8_t)v2 & 7) != 0) {
        local_48 = *(uint128_t *)a1;
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(v1, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = 15625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    } else {
        v6 = 0;
    }
    return v6;
}

struct s_1440b13b0_0 *sub_1440b13b0(struct s_1440b13b0_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x24_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x25_8 = 0;
    }
    a1->f0x26_8 = 0;
    a1->f0x14_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
    return a1;
}

int8_t sub_1440b1470(void *a1, struct s_1440b1470_1 *a2)
{
    void *v1;
    struct s_1440b1470_35 *v2;
    struct s_1440b1470_34 *v3, *v5;
    uint64_t v4, v7, v9, v11, v15, v19, v23, v28, v32, v33;
    uint32_t v6, v8, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v30, v31;
    uint128_t v27;
    struct s_1440b12e0_0 *v29;
    uint8_t local_378[40];
    uint64_t local_350;
    uint128_t local_348;
    uint8_t local_338[16];
    uint8_t local_321[89];
    uint8_t local_2b9[89];
    uint128_t local_258;
    uint8_t local_248[100];

    local_258 = *(uint128_t *)a1;
    sub_144dc3790(&local_258, &local_348);
    *(v256_u *)&local_248[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(ptr_u *)v1;
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_t *)&local_248[64] = 0;
        *(uint64_u *)&local_248[80] = 0;
        if (v2->f0x8_8 != 0) {
            v4 = v3->f0x1448_64;
        } else {
            sub_1455db994();
            v4 = v3->f0x1448_64;
        }
    } else {
        *(uint64_u *)&local_248[88] = 109;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_t *)&local_248[64] = 0;
        v4 = v5->f0x1448_64;
        *(uint64_u *)&local_248[80] = 0;
    }
    if (v4 == 0) {
        *(uint128_t *)local_338 = 0;
    }
    v6 = *(uint32_u *)&g_14ab76ea8;
    *(uint32_u *)&local_248[60] = 0x40000000;
    v7 = (uint64_t)local_378 + ((uint64_t)(v6 >> 5) << 2) + 64;
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!((v8 >> (v6 & 0x1f)) & 1), 0)) {
        v9 = 0;
    } else {
        *(uint32_u *)&local_248[92] = 1;
        *(uint32_u *)v7 = ((uint32_t)1 << ((uint8_t)v6 & 0x1f)) | v8;
        *(uint32_u *)&local_248[96] = v6;
        v9 = 1;
    }
    v10 = *(uint32_u *)&g_14ab76eac;
    v11 = (uint64_t)local_378 + ((uint64_t)(v10 >> 5) << 2) + 64;
    v12 = *(uint32_u *)v11;
    if (!((v12 >> (v10 & 0x1f)) & 1)) {
        *(uint32_u *)v11 = ((uint32_t)1 << ((uint8_t)v10 & 0x1f)) | v12;
        v13 = (uint32_t)v9 + 1;
        *(uint32_u *)&local_248[92] = v13;
        *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v9 << 2) + 400) = v10;
        v9 = v13;
    }
    v14 = *(uint32_u *)&g_14ab7743c;
    v15 = (uint64_t)local_378 + ((uint64_t)(v14 >> 5) << 2) + 64;
    v16 = *(uint32_u *)v15;
    if (!((v16 >> (v14 & 0x1f)) & 1)) {
        *(uint32_u *)v15 = ((uint32_t)1 << ((uint8_t)v14 & 0x1f)) | v16;
        v17 = (uint32_t)v9 + 1;
        *(uint32_u *)&local_248[92] = v17;
        *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v9 << 2) + 400) = v14;
        v9 = v17;
    }
    v18 = *(uint32_u *)&g_14ab77440;
    v19 = (uint64_t)local_378 + ((uint64_t)(v18 >> 5) << 2) + 64;
    v20 = *(uint32_u *)v19;
    if (!((v20 >> (v18 & 0x1f)) & 1)) {
        *(uint32_u *)v19 = ((uint32_t)1 << ((uint8_t)v18 & 0x1f)) | v20;
        v21 = (uint32_t)v9 + 1;
        *(uint32_u *)&local_248[92] = v21;
        *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v9 << 2) + 400) = v18;
        v9 = v21;
    }
    v22 = *(uint32_u *)&g_14ab77418;
    *(uint32_u *)&local_248[76] = 0x240000;
    v23 = (uint64_t)local_378 + ((uint64_t)(v22 >> 5) << 2) + 64;
    v24 = *(uint32_u *)v23;
    if (!((v24 >> (v22 & 0x1f)) & 1)) {
        *(uint32_u *)v23 = ((uint32_t)1 << ((uint8_t)v22 & 0x1f)) | v24;
        v25 = (uint32_t)v9 + 1;
        *(uint32_u *)&local_248[92] = v25;
        *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v9 << 2) + 400) = v22;
        v9 = v25;
    }
    v26 = *(uint32_u *)&g_14ab7741c;
    if (!((*(uint32_u *)(local_378 + ((uint64_t)(v26 >> 5) << 2) + 64) >> (v26 & 0x1f)) & 1)) {
        *(uint32_u *)&local_248[92] = v9 + 1;
        *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v9 << 2) + 400) = v26;
    }
    v27 = local_348;
    local_350 = 0;
    *(ptr_u *)local_338 = (void *)&g_1466dea50;
    v28 = (uint64_t)local_321 & 0xfffffffffffffff0;
    *(uint128_t *)&local_248[32] = v27;
    *(uint32_u *)&local_248[52] = 0;
    if (v28 != 0) {
        *(ptr_u *)v28 = a2;
        *(ptr_u *)(v28 + 8) = &local_350;
    }
    *(ptr_u *)&local_321[65] = (void *)sub_1440b1fd0;
    *(ptr_u *)&local_321[81] = (void *)sub_140004380;
    *(ptr_u *)&local_321[73] = (void *)sub_1408d04c0;
    *(uint128_u *)&local_2b9[65] = 0;
    *(uint64_u *)&local_2b9[81] = 0;
    sub_145024b40(local_248, local_338);
    v29 = (struct s_1440b12e0_0 *)local_350;
    if (v29 == NULL) {
        v30 = a2->f0x1c_32;
    } else {
        v31 = (uint32_t)sub_1440b12e0(v29);
        a2->f0x1c_32 = v31;
        v30 = v31;
    }
    *(ptr_u *)local_338 = (void *)&g_1466dea50;
    v32 = *(uint64_u *)&local_2b9[81];
    if (v32 != 0) {
        ((fn_t)v32)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    v33 = *(uint64_u *)&local_321[81];
    if (v33 != 0) {
        ((fn_t)v33)(v28);
    }
    return v30 != 0;
}

int32_t sub_1440b1800(struct s_1440b1800_0 *a1)
{
    struct s_1440b1800_32 *v1;

    v1 = (struct s_1440b1800_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x180_8 & 0x40) == 0), 1)) {
        return sub_140b082a0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return 0;
}

void *sub_1440b1840(struct s_1440b1840_0 *a1, struct s_1440b1840_1 *a2, uint128_t a3, uint64_t a4)
{
    uint32_t v1, v10, v13, v14, v19, v20, v39, v42, v43, v46, v47;
    uint8_t v2;
    float v3, v8;
    struct s_145454950_0 *v4;
    struct s_1440b1840_33 *v5, *v17, *v18;
    void *v6, *v7, *v15, *v48;
    uint128_t v9, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint64_t v11, v36, v37, v40, v44;
    struct s_1440b1840_32 *v12;
    struct s_1451ae730_16 *v21;
    bool v33, v38;
    struct s_1440b1840_37 *v34;
    int32_t v35;
    struct s_1440b1840_35 *v41;
    struct s_1440b1840_36 *v45;
    uint8_t local_279;
    uint64_t local_278;
    uint64_t local_270;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_230[24];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[258];

    local_218 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_218, &local_268);
    v1 = a1->f0xa0_32;
    v2 = a1->f0x30_8;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
        v3 = 2.0f;
    } else {
        local_208 = local_268;
        if ((uint8_t)sub_1454ada80(&local_208, 0) != 0) {
            v3 = 2.0f;
        } else {
            v3 = 20.0f;
        }
    }
    v4 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = NULL;
        return v5 != NULL ? (void *)v5 : NULL;
    }
    sub_145454950(v4, local_230);
    v6 = *(ptr_u *)&local_230[8];
    v7 = *(ptr_u *)&local_230[16];
    if (v6 == v7) {
        v5 = NULL;
        return v5 != NULL ? (void *)v5 : NULL;
    }
    v8 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    v9 = insert128(a3, as_u32(v8), 0, 32);
    local_270 = a4;
    local_279 = v2;
    do {
        v10 = *(uint32_u *)v6;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_1440b19be;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) goto continue_1440b19be;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) goto continue_1440b19be;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_1440b19be;
        *(ptr_u *)local_230 = v6;
        v16 = local_268;
        v17 = v15 + (uint32_t)v11 * v12->f0x8_32;
        v18 = NULL;
        v5 = NULL;
        do {
            if (__builtin_expect(!!((void *)v17 != a2), 1)) {
                v19 = v17->f0x9c_32;
                local_278 = (uint64_t)v18;
                if ((uint8_t)sub_140e21510(v19) != 0) {
                    v18 = (struct s_1440b1840_33 *)local_278;
                } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v17->f0x20_64 + 612)) == 0) {
                    v18 = (struct s_1440b1840_33 *)local_278;
                } else {
                    v20 = a1->f0xa4_32;
                    if ((uint8_t)sub_1408087c0(v17->f0xa0_32, v17->f0xa4_32, a1->f0xa0_32, v20, 0) == 0) {
                        v18 = (struct s_1440b1840_33 *)local_278;
                    } else {
                        if (local_279 == 2) {
                            v21 = (struct s_1451ae730_16 *)sub_1451ae730(v17, __noarg, __noarg, v20);
                            if (((v21 != NULL) & ((void *)v21 != a1)) != 0) {
                                v18 = (struct s_1440b1840_33 *)local_278;
                                goto L_b26;
                            }
                        }
                        local_258 = *(uint128_t *)((void *)v17 + 112);
                        sub_144dc3790(&local_258, &local_248);
                        v22 = v_fsub32x4(v16, local_248);
                        if (!(as_f32((uint32_t)(v_shuffle64x2(v22, v22, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v3)) {
                            v23 = v_fmul32x4(v22, v22);
                            v18 = (struct s_1440b1840_33 *)local_278;
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v24) > v8)) {
                                v25 = *(uint128_t *)((void *)v17 + 80);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                v29 = rsqrtps(v28);
                                v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v25, v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = !(0.0f >= as_f32((uint32_t)v32));
                                if (v33 || !(as_f32((uint32_t)v24) > as_f32((uint32_t)v9))) {
                                    if ((uint8_t)sub_142db63d0(v17->f0x9c_32, 1) != 0) {
                                        v18 = (struct s_1440b1840_33 *)local_278;
                                    } else {
                                        v34 = (struct s_1440b1840_37 *)sub_144da10f0(v17->f0x9c_32);
                                        if (v34 == NULL) {
                                            v18 = (struct s_1440b1840_33 *)local_278;
                                        } else {
                                            v18 = (struct s_1440b1840_33 *)local_278;
                                            if ((v34->f0x3c3_8 & 0x20) != 0) {
                                                v35 = v34->f0x3b8_32;
                                                if (v35 >= 1) {
                                                    v36 = 0;
                                                    do {
                                                        if ((uint32_t)*(uint16_u *)((void *)v34 + (v36 << 2) + 850) << 16 == 0x9d0000) goto L_b26;
                                                        v36 = v36 + 1;
                                                    } while ((uint64_t)v35 != v36);
                                                }
                                            }
                                            if (local_270 != 0) {
                                                *(uint16_u *)local_1f0 = 0;
                                                *(uint8_t *)&local_1f0[2] = 1;
                                                *(uint16_u *)&local_1f0[72] = 0;
                                                *(v256_u *)&local_1f0[40] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_1f0[80] = v256(0, 0, 0, 0);
                                                *(uint32_u *)&local_1f0[112] = 0;
                                                *(v256_u *)&local_1f0[226] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_1f0[216] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_1f0[184] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_1f0[152] = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_1f0[120] = v256(0, 0, 0, 0);
                                                sub_144ed0120(local_1f0, 0, v17);
                                                sub_144ed0120(local_1f0, 1, a1);
                                                sub_144ed0120(local_1f0, 2, a2);
                                                v37 = sub_14519fae0(local_270, local_1f0);
                                                v18 = (struct s_1440b1840_33 *)local_278;
                                                if ((uint8_t)v37 == 0) goto L_b26;
                                            }
                                            v38 = 0.0f >= as_f32((uint32_t)v32);
                                            if (!v38) {
                                                v8 = as_f32((uint32_t)v24);
                                            }
                                            v18 = v38 ? v17 : v18;
                                            v9 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) <= 0.0f), 0, 32), v24, v9);
                                            v5 = v33 ? v17 : v5;
                                        }
                                    }
                                }
                            }
                        } else {
                            v18 = (struct s_1440b1840_33 *)local_278;
                        }
                    }
                }
            }
        L_b26:
            v6 = v6 + 4;
            for (;;) {
                if (v6 == v7) {
                    return v5 != NULL ? (void *)v5 : (void *)v18;
                }
                v39 = *(uint32_u *)v6;
                v40 = (uint64_t)v39 & 0x1ffff;
                if (v40 != 0x1ffff) {
                    v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
                    if (v41 != NULL) {
                        v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                        if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                            v43 = v41->f0x30_32;
                            if ((v42 & v43) != v43) {
                                v44 = 0;
                                goto continue_b34;
                            }
                            v44 = v41->f0x8_32 * (uint32_t)v40 + v41->f0x0_64;
                            goto continue_b34;
                        }
                    }
                }
                v44 = 0;
            continue_b34:
                if (v44 == 0) {
                    v6 = v6 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v40 == 0x1ffff) {
                return v5 != NULL ? (void *)v5 : (void *)v18;
            }
            v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3));
            if (v45 == NULL) {
                return v5 != NULL ? (void *)v5 : (void *)v18;
            }
            v46 = *(uint32_u *)(v45->f0x28_64 + (v40 << 2));
            if (((v46 >> 17) & 0x3ff) != v39 >> 22) {
                return v5 != NULL ? (void *)v5 : (void *)v18;
            }
            v47 = v45->f0x30_32;
            if ((v46 & v47) != v47) {
                return v5 != NULL ? (void *)v5 : (void *)v18;
            }
            v48 = (void *)v45->f0x0_64;
            v17 = v48 + v45->f0x8_32 * (uint32_t)v40;
        } while (v48 != NULL);
        return v5 != NULL ? (void *)v5 : (void *)v18;
    continue_1440b19be:
        v6 = v6 + 4;
    } while (v6 != v7);
    v5 = NULL;
    return v5 != NULL ? (void *)v5 : NULL;
}

void *sub_1440b1df0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint64_t local_350;
    uint128_t local_348;
    uint64_t local_330;
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[32];
    uint8_t local_238[72];

    local_350 = 0;
    local_330 = (uint64_t)&g_1466dea50;
    v1 = (uint64_t)local_319 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
        *(ptr_u *)(v1 + 8) = &local_350;
        *(ptr_u *)(v1 + 16) = a2;
    }
    *(ptr_u *)&local_319[65] = (void *)sub_1440b1f60;
    *(ptr_u *)&local_319[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_319[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2b1[65] = 0;
    *(uint64_u *)&local_2b1[81] = 0;
    local_348 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_348, local_238);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[16] = 0;
    *(uint8_t *)&local_238[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab770d0;
    *(uint32_u *)&local_238[56] = 109;
    *(uint128_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[28] = 0;
    *(uint32_u *)&local_238[36] = 4096;
    *(uint32_u *)&local_238[60] = 2;
    *(uint64_u *)&local_238[64] = v2;
    sub_145024b40(local_258, &local_330);
    local_330 = (uint64_t)&g_1466dea50;
    v3 = (void *)local_350;
    v4 = *(uint64_u *)&local_2b1[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_2b1 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_319[81];
    if (v5 != 0) {
        ((fn_t)v5)(v1);
    }
    return v3;
}

int8_t sub_1440b1f60(struct s_1440b1f60_0 *a1, struct s_1440b1f60_1 *a2)
{
    struct s_1440b1f60_32 *v1;
    struct s_1440b1f60_33 *v2;
    uint8_t v3;
    struct s_1440b1f60_34 *v4;
    uint64_t v5;

    v1 = (struct s_1440b1f60_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 76);
    if (v1 == NULL) {
        return *(uint64_u *)a1->f0x8_64 != 0;
    }
    v2 = (struct s_1440b1f60_33 *)a1->f0x0_64;
    v3 = v2->f0x30_8;
    if (v3 == 4) {
        v4 = (struct s_1440b1f60_34 *)v1->f0x10_64;
    } else {
        if (v3 != 2) {
            return *(uint64_u *)a1->f0x8_64 != 0;
        }
        v4 = (struct s_1440b1f60_34 *)v1->f0x8_64;
    }
    if (v4 != NULL) {
        v5 = sub_1440b1840(v2, a1->f0x10_64, v4->f0x8_32, v4->f0x10_64);
        *(uint64_u *)a1->f0x8_64 = v5;
    }
    return *(uint64_u *)a1->f0x8_64 != 0;
}

int8_t sub_1440b1fd0(struct s_1440b1fd0_0 *a1, struct s_1440b1fd0_1 *a2)
{
    struct s_1440b1fd0_32 *v1;
    uint32_t v2, v3, v6, v10;
    struct s_1440b1fd0_34 *v4;
    struct s_1440b1fd0_33 *v5, *v8;
    struct s_1440b1fd0_35 *v7;
    uint8_t v9;

    v1 = (struct s_1440b1fd0_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 30);
    if (v1 != NULL) {
        v2 = a2->f0x14_32;
        *(uint32_u *)(a1->f0x0_64 + 28) = v2;
        *(uint64_u *)a1->f0x8_64 = v2 != 0 ? (uint64_t)a2 : 0;
        v3 = v1->f0x28_32;
        if (v3 != 0) {
            *(uint32_u *)(a1->f0x0_64 + 32) = v3;
        }
    }
    v4 = (struct s_1440b1fd0_34 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 146);
    if (v4 != NULL) {
        v5 = (struct s_1440b1fd0_33 *)a1->f0x0_64;
        if (v5->f0x1c_32 == 0) {
            v5->f0x1c_32 = a2->f0x14_32;
        }
        v6 = v4->f0x8_32;
        if (v6 != 0) {
            v5->f0x20_32 = v6;
        }
    }
    v7 = (struct s_1440b1fd0_35 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 149);
    v8 = (struct s_1440b1fd0_33 *)a1->f0x0_64;
    if (v7 == NULL) {
        if (v8->f0x1c_32 == 0) {
            v9 = 0;
        } else {
            v9 = v8->f0x20_32 != 0;
        }
        return v9;
    }
    if (v8->f0x1c_32 == 0) {
        v8->f0x1c_32 = a2->f0x14_32;
    }
    v10 = v7->f0xb4_32;
    if (v10 == 0) {
        v7 = (struct s_1440b1fd0_35 *)(uint64_t)v10;
    } else {
        v8->f0x20_32 = v10;
        v8 = (struct s_1440b1fd0_33 *)a1->f0x0_64;
        v7 = (struct s_1440b1fd0_35 *)(uint64_t)v10;
    }
    if (v8->f0x1c_32 == 0) {
        v9 = 0;
    } else {
        v9 = v8->f0x20_32 != 0;
    }
    return v9;
}

void sub_1440b20a0(struct s_1440b20a0_0 *a1, void *a2)
{
    int32_t v1, v2, v3, v4, v5, v6, v9, v10, v14, v17, v19, v22, v23, v27, v29, v31, v33;
    void *v7, *v12, *v13, *v18, *v26, *v30;
    uint8_t v8, v20, v28, v32;
    uint64_t v11, v15, v21, v24, v25;
    struct s_1440b20a0_32 *v16;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x14_32 == 0) {
        return;
    }
    sub_140004b40(&g_1499a80c8);
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = a1->f0xe0_32;
        if (((uint8_t)v2 & 2) == 0) {
            v3 = v2;
            goto L_b30;
        }
        v4 = v2;
        v5 = 0;
        v6 = 0;
        v7 = (void *)a1 + 224;
    } else {
        v8 = 0;
        v9 = 0;
        v6 = v1;
        v10 = 0;
        for (;;) {
            local_44 = v9;
            v11 = (uint32_t)((uint64_t)v8 * 3) << 4;
            for (;;) {
                v12 = (void *)a1->f0x18_64;
                v13 = v12 + v11;
                v14 = *(uint32_u *)(v13 + 16);
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v16 != NULL) {
                        v17 = v16->f0x30_32;
                        v18 = (void *)v16->f0x0_64;
                        v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        v21 = v16->f0x8_32 * (uint32_t)v15;
                        v20 = (v18 != NULL) & ((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v17) ^ v17)) == 0);
                        if (v20 == 1) {
                            if ((uint64_t)v18 + v21 == (uint64_t)a2) {
                                v22 = v6 - 1;
                                if (v22 != v10) {
                                    sub_14193b390(v13, v12 + (uint64_t)v22 * 48);
                                    v23 = a1->f0x14_32 - 1;
                                    v12 = (void *)a1->f0x18_64;
                                    goto continue_b12;
                                }
                                v23 = v10;
                                goto continue_b12;
                            }
                        }
                        v24 = v9;
                        if (v20 == 0) {
                            v25 = 0;
                            break;
                        }
                        v26 = v18 + v21;
                        if (*(uint8_t *)(v26 + 48) != 3) {
                            v25 = 0;
                            break;
                        }
                        v25 = sub_144e238f0(*(uint32_u *)(v26 + 156));
                        break;
                    }
                }
                v24 = v9;
                v25 = 0;
                break;
            continue_b12:
                a1->f0x14_32 = v23;
                *(uint32_u *)(v12 + (uint64_t)v23 * 48 + 16) = 0x1ffff;
                v27 = a1->f0x14_32;
                if (v27 <= v10) {
                    v9 = v9;
                    v6 = v27;
                    goto break_b22;
                }
                v6 = v27;
            }
            v28 = v8 + 1;
            v9 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v25);
            if (v6 <= v28) break;
            v8 = v28;
            v10 = v28;
        }
    break_b22:
        v29 = a1->f0xe0_32;
        if ((uint8_t)((v29 & 2) >> 1) == ((uint8_t)v9 & 1)) {
            v7 = (void *)a1 + 224;
            goto L_b28;
        }
        v4 = v29;
        v5 = ((uint32_t)(uint8_t)v9 & 1) << 1;
        v7 = (void *)a1 + 224;
    }
    a1->f0xe0_32 = (v4 & 0xfffffffd) | v5;
    if ((a1->f0xf8_64 | a1->f0xe8_64) != 0) {
        ((fn_t)a1->f0x100_64)((void *)a1 + 232, 1);
        v6 = a1->f0x14_32;
    }
L_b28:
    v30 = (void *)a1->f0x18_64;
    if (((v30 == NULL) | (v6 == 0)) != 1) {
        v31 = *(uint32_u *)v7;
        v32 = *(uint8_t *)(v30 + (uint64_t)(v6 - 1) * 48 + 36) & 2;
        if ((uint8_t)((v31 & 8) >> 3) == v32 >> 1) {
            sub_144d9dab0(&g_1499a80c8); return;
        }
        v3 = v31;
        v33 = (uint8_t)(v32 << 2);
        goto L_b34;
    }
    v3 = *(uint32_u *)v7;
L_b30:
    if (((uint8_t)v3 & 8) == 0) {
        sub_144d9dab0(&g_1499a80c8); return;
    }
    v33 = 0;
L_b34:
    a1->f0xe0_32 = (v3 & 0xfffffff7) | v33;
    if ((a1->f0xf8_64 | a1->f0xe8_64) == 0) {
        sub_144d9dab0(&g_1499a80c8); return;
    }
    ((fn_t)a1->f0x100_64)((void *)a1 + 232, 3);
    sub_144d9dab0(&g_1499a80c8); return;
}

void sub_1440b2330(struct s_1440b2330_0 *a1)
{
    struct s_1440b05b0_0 *v1;
    uint32_t v2, v6, v7;
    uint8_t v3;
    uint64_t v4;
    struct s_1440b2330_33 *v5;
    struct s_1440b05b0_1 *v8;

    v1 = (struct s_1440b05b0_0 *)sub_141967a40(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = a1->f0x10_8;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (struct s_1440b05b0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            sub_1440b05b0(v1, v8, (void *)a1 + 12, v3); return;
        }
    }
    v8 = NULL;
    sub_1440b05b0(v1, v8, (void *)a1 + 12, v3); return;
}

void sub_1440b23e0(struct s_1440b23e0_0 *a1, struct s_1440b23e0_1 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xc_8 = 0;
    }
    a1->f0xc_8 = a2->f0xc_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xd_8 = 0;
    }
    a1->f0xd_8 = a2->f0xd_8;
    a1->f0xe_16 = a2->f0xe_16;
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x18_64 = a2->f0x18_64;
    return;
}

void sub_1440b24a0(struct s_1440b24a0_0 *a1, struct s_1440b24a0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_1418d0150_1 *v3;
    struct s_1440b24a0_32 *v4;
    void *v7;
    struct s_1407a9710_0 *v8;
    uint8_t local_6c[4];
    uint8_t local_68[38];
    uint128_t local_38;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1418d0150_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    sub_1418d0150(local_68, v3, (void *)a1 + 13);
    *(uint8_t *)&local_68[37] = a1->f0xc_8;
    if (a1->f0xf_8 == 1) {
        sub_1440b09a0(a2, v3);
        if (v3 != NULL) {
            if (*(uint8_t *)&local_68[36] == 0) {
                sub_1440b0d00(local_6c, v7, v3);
                *(uint8_t *)&local_68[36] = *(uint8_t *)local_6c;
            }
        }
    }
    local_38 = *(uint128_t *)(v7 + 112);
    sub_144dc3790(&local_38, local_68);
    sub_141967ab0(a2, local_68);
    if (*(uint8_t *)(v7 + 48) == 3) {
        v8 = (struct s_1407a9710_0 *)sub_144e59150(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            sub_1440b1200(a2->f0x14_32, a2->f0x18_64, local_6c);
            sub_1407a9710(v8, 0x4000, *(uint32_u *)local_6c != 0);
        }
    }
    return;
}

void sub_1440b25f0(struct s_1440b25f0_0 *a1)
{
    struct s_1440b24a0_1 *v1;

    v1 = (struct s_1440b24a0_1 *)sub_141967a40(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1440b24a0(a1, v1); return;
}
