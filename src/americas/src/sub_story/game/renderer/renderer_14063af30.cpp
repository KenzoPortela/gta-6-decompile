#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9eb0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/task/ai_1452569d0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0ff0.h"
#include "americas/src/sub_story/game/camera/camera_1456ce8f0.h"
#include "americas/src/sub_story/game/camera/camera_1456ce990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/audio/audio_145e12b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4010.h"

void sub_14063af30(void)
{
    sub_14063d1c0(*(uint8_t *)&g_14a1efc8c);
    sub_14063b2b0();
    sub_14063bb40();
    sub_145351a80();
    sub_14063b600(); return;
}

void sub_14063af60(struct s_14063af60_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v17, v18, v23, v25;
    uint64_t v2, v10, v11, v12, v15, v16, v19;
    struct s_14063af60_34 *v8;
    int32_t v9, v14, v21;
    void *v13;
    struct s_14063af60_35 *v20;
    struct s_14063af60_36 *v22;
    struct s_14063fe80_1 *v24;
    uint8_t local_138[36];
    uint8_t local_114[12];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[184];

    v1 = a1->f0x64_32;
    v2 = sub_14063b230(v1);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_144f16110(v1) != 0) {
            v4 = *(uint32_u *)(((char *)(sub_144e929d0(a1->f0x64_32))) + 632);
            v5 = a1->f0xf8_32;
            if (v3 - (v4 > v5 ? v4 : v5) > 0x7530) {
                sub_14063b280(a1);
                a1->f0xfc_32 = v3;
            }
            return;
        }
        if (a1->f0x10_32 == 0 || v3 - a1->f0xf8_32 < 0xea61) {
            return;
        }
    }
    sub_14063b280(a1);
    v6 = a1->f0x10_32;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (__builtin_expect(!!(v6 != 2), 0)) {
            if (v6 == 0) {
                v7 = a1->f0x14_32;
                if ((uint8_t)sub_14063b240(v7) == 0) {
                    return;
                }
                a1->f0x64_32 = v7;
            }
        } else {
            v8 = (struct s_14063af60_34 *)sub_14522eed0(((struct s_140040120_33 *)(*(uint64_u *)&g_14a1e89d8)), a1->f0x18_32);
            if (v8 == NULL) {
                return;
            }
            v9 = v8->f0xc_32;
            if (v9 == 0) {
                return;
            }
            *(uint32_u *)local_108 = 16;
            if (v9 < 1) {
                *(uint32_u *)&local_108[4] = 0;
                sub_140642130(((struct s_140642130_0 *)(local_100)), ((struct s_140642130_1 *)(local_100)), 0);
                return;
            }
            v10 = 0;
            v11 = (uint64_t)local_f8;
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (void *)(v8->f0x10_64 + 4);
            do {
                *(uint32_u *)(v11 - 8) = v10;
                v10 = v10 + 1;
                v12 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                v14 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.0030517578f);
                *(uint32_u *)(v11 - 4) = v14;
                *(uint32_u *)v11 = *(uint8_t *)v13 - (uint32_t)v14;
                v11 = v11 + 12;
                v13 = ((char *)(v13)) + 56;
            } while ((uint32_t)v9 != v10);
            *(uint64_u *)&g_146df5b88 = v12;
            *(uint32_u *)&local_108[4] = v9;
            v15 = ((uint64_t)(uint32_t)v9 << 2) + ((uint64_t)(uint32_t)v9 << 3);
            *(uint64_u *)&local_114[4] = v15;
            sub_140642130(((struct s_140642130_0 *)(local_100)), ((struct s_140642130_1 *)(local_100 + v15)), (uint32_t)v9);
            v16 = 0;
            v17 = 0x3fffff;
            v18 = 0xffffffff;
            for (;;) {
                v19 = v8->f0x10_64 + (uint64_t)*(uint32_u *)(local_138 + v16 + 56) * 56;
                if (*(uint8_t *)(v19 + 4) == 0) goto continue_b25;
                v20 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v21 = (uint32_t)sub_1452afef0(v20, 2, *(uint32_u *)v19);
                if (v21 < 0) {
                    v18 = v21;
                    goto continue_b25;
                }
                v22 = ((struct s_14063af60_36 *)(*(ptr_u *)(v20->f0x90_64 + ((uint64_t)(uint32_t)v21 << 3))));
                if (v22->f0x18_16 == 0) {
                    v18 = v21;
                } else {
                    sub_14063fe80(local_114, v22, a1->f0x18_32, (uint8_t)v2);
                    v23 = *(uint32_u *)local_114;
                    if ((~v23 & 0x3fffff) != 0) {
                        v17 = v23;
                        v18 = v21;
                        break;
                    }
                    v17 = v23;
                    v18 = v21;
                }
            continue_b25:
                v16 = v16 + 12;
                if (*(uint64_u *)&local_114[4] == v16) {
                    if ((~v17 & 0x3fffff) == 0) {
                        return;
                    }
                    break;
                }
            }
            a1->f0x64_32 = v17;
            a1->f0x68_32 = v18;
            a1->f0x6c_32 = a1->f0x18_32;
        }
    } else {
        v24 = ((struct s_14063af60_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1->f0x18_32 << 3))));
        if (v24 == NULL) {
            return;
        }
        sub_14063fe80(local_108, v24, 0x4000, (uint8_t)v2);
        v25 = *(uint32_u *)local_108;
        if ((~v25 & 0x3fffff) == 0) {
            return;
        }
        a1->f0x64_32 = v25;
        a1->f0x68_32 = a1->f0x18_32;
    }
    a1->f0xf8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_14063b230(uint32_t a1)
{
    return sub_14063b240(a1);
}

int32_t sub_14063b240(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144e92980(a1, 0) != 0) {
        v1 = 0;
    } else {
        v1 = sub_144e929d0(a1) != 0;
    }
    return v1;
}

void sub_14063b280(void *a1)
{
    sub_14063b290(((struct s_140268300_33 *)(((char *)(a1)) + 100))); return;
}

void sub_14063b290(struct s_14063b290_0 *a1)
{
    a1->f0x0_64 = 0xffffffff003fffff;
    a1->f0x8_32 = 0x4000;
    a1->f0xc_8 = 0;
    return;
}

void sub_14063b2b0(void)
{
    uint64_t v1, v3, v6, v8, v14;
    int32_t v2;
    void *v4, *v5, *v9, *v12, *v13;
    uint32_t v7;
    v256_t v10, v11;

    v1 = (uint64_t)*(uint32_u *)&g_14a1efcd4 + 1;
    for (;;) {
        v2 = v1 - 2;
        if (v2 < 0) break;
        v3 = (uint64_t)((uint32_t)v2 & 0x7fffffff) * 112;
        sub_14063b420(((struct s_14063b420_0 *)(*(uint64_u *)&g_14a1efcd8 + v3)));
        v4 = *(ptr_u *)&g_14a1efcd8;
        v5 = ((char *)(v4)) + v3;
        v6 = sub_14063b3a0(((struct s_14063b3a0_0 *)(v5)));
        v1 = v1 - 1;
        if ((uint8_t)v6 != 0) {
            v7 = *(uint32_u *)&g_14a1efcd4;
            v8 = v7 - 1;
            if (v7 != (uint32_t)v1) {
                v9 = ((char *)(v4)) + v8 * 112;
                *(uint64_u *)v5 = *(uint64_u *)v9;
                sub_1406411f0(((struct s_140058f30_0 *)(((char *)(v5)) + 8)), ((struct s_140058f30_0 *)(((char *)(v9)) + 8)));
                v10 = *(v256_u *)(((char *)(v9)) + 24);
                v11 = *(v256_u *)(((char *)(v9)) + 56);
                *(v256_u *)(((char *)(v5)) + 73) = *(v256_u *)(((char *)(v9)) + 73);
                *(v256_u *)(((char *)(v5)) + 56) = v11;
                *(v256_u *)(((char *)(v5)) + 24) = v10;
                v8 = *(uint32_u *)&g_14a1efcd4 - 1;
                v4 = *(ptr_u *)&g_14a1efcd8;
            }
            *(uint32_u *)&g_14a1efcd4 = v8;
            v12 = ((char *)(v4)) + v8 * 112;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v13 = ((char *)(v12)) + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v12)) + 8) = 0;
            *(uint64_u *)v13 = 0;
            break;
        }
    }
    return;
}

int8_t sub_14063b3a0(struct s_14063b3a0_0 *a1)
{
    uint32_t v1, v2;
    int32_t v3;

    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x60_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(a1->f0x68_8 != 0 ? (uint64_t)a1 + 60 : (uint64_t)a1 + 24) < v1) {
            return 0;
        }
    }
    v2 = a1->f0x64_32;
    if (v2 == 0) {
    } else {
        v3 = (uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(a1->f0x68_8 != 0 ? (uint64_t)a1 + 64 : (uint64_t)a1 + 28)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
        if ((uint32_t)(v3 < 1 ? 0 : v3 * 1000) < v2) {
            return 0;
        }
    }
    return 1;
}

void sub_14063b420(struct s_14063b420_0 *a1)
{
    uint64_t v1, v9, v19, v20;
    void *v2, *v3, *v8, *v14, *v17;
    uint32_t v4, v6, v10, v12, v13, v16, v23;
    uint32_t v5;
    int64_t v7;
    struct s_14063b420_32 *v11;
    struct s_14063b420_33 *v15;
    struct s_14063b420_34 *v18;
    uint8_t v21;
    struct s_14063b420_35 *v22;

    v1 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v2 = ((char *)((void *)a1)) + 64;
    if ((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v2)), 1970) > (int32_t)v1) {
        sub_1451ace10(((struct s_14012ea30_0 *)(v2)));
    }
    v3 = ((char *)((void *)a1)) + 28;
    if (__builtin_expect(!!((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(v3)), 1970) > (int32_t)v1), 0)) {
        sub_1451ace10(((struct s_14012ea30_0 *)(v3)));
    }
    v4 = a1->f0xc_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = v4 - 1;
    if (v5 < 0) {
        v6 = v4;
    } else {
        v7 = (uint64_t)(uint32_t)v5 + 1;
        v6 = v4;
        for (;;) {
            v8 = (void *)a1->f0x10_64;
            v9 = (uint64_t)v8 + (v7 << 2) - 4;
            v10 = *(uint32_u *)v9;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = (struct s_14063b420_33 *)sub_144f855e0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                            if (v15 == NULL) goto continue_b12;
                            if (((uint32_t)v15->f0x1e0_8 | 2) != 14) goto continue_b12;
                        }
                    }
                }
            }
            if ((uint32_t)v7 != v6) {
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(v6 - 1) << 2));
                v6 = a1->f0xc_32;
            }
            v16 = v6 - 1;
            a1->f0xc_32 = v16;
            v6 = v16;
        continue_b12:
            if (v7 > 1) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x68_8 == 0) {
        return;
    }
    v17 = (void *)a1->f0x10_64;
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v19 = (uint64_t)v6 - 1;
    do {
        if ((int32_t)v19 < 0) {
            return;
        }
        v20 = v18->f0x0_64 + (*(uint32_u *)(((char *)(v17)) + ((uint64_t)((uint32_t)v19 & 0x7fffffff) << 2)) & 0x1ffff) * v18->f0x8_32;
        v21 = *(uint8_t *)(v20 + 48);
        v22 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) << 2;
        v19 = v19 - 1;
    } while (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v21 << 4)) + ((uint64_t)(v23 >> 5) << 2)) >> (v23 & 0x1f)) & 1));
    *(v256_u *)v2 = *(v256_u *)&g_14ab5cdc0;
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14063b600(void)
{
    uint64_t v1, v16, v17, v18, v23, v24, v31, v32, v33, v36, v37, v54, v55, v56, v61, v63, v64, v69,
        v70, v72, v73;
    uint32_t v2, v3, v6, v7, v8, v11, v12, v13, v15, v19, v21, v22, v25, v27, v28, v29, v30, v34, v35,
        v38, v39, v40, v43, v46, v47, v48, v51, v53, v57, v59, v60, v62, v65, v67, v68, v71;
    struct s_14063b600_32 *v4;
    struct s_14063b600_33 *v5;
    void *v9, *v10, *v14, *v44, *v45, *v49, *v50;
    uint8_t v20, v26, v58, v66;
    struct s_14063b600_35 *v41;
    struct s_14063b600_36 *v42;
    struct s_14063b600_38 *v52;
    uint8_t local_198[80];
    uint8_t local_148[136];
    uint8_t local_c0[128];

    v1 = sub_140a556d0();
    v2 = *(uint32_u *)&g_147f56204;
    *(uint8_t *)&local_198[47] = v1;
    *(uint64_u *)&local_148[128] = 32;
    *(uint64_u *)&local_198[72] = 32;
    *(uint32_u *)&local_198[60] = v2;
    v3 = *(uint32_u *)&g_14a1efcc4;
    if (v3 != 0) {
        v4 = ((struct s_14063b600_32 *)(*(ptr_u *)&g_14a1efcc8));
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        *(ptr_u *)&local_198[64] = ((char *)((void *)v4)) + ((uint64_t)v3 << 8);
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4->f0x7c_32;
            if (v8 != 0) {
                v9 = (void *)v4->f0x80_64;
                v10 = ((char *)(v9)) + ((uint64_t)v8 << 2);
                do {
                    v11 = *(uint32_u *)v9;
                    if (v11 == 0x1ffff) goto continue_b26;
                    v12 = v11 & 0x1ffff;
                    v13 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v5->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b26;
                    v14 = (void *)v5->f0x0_64;
                    if (v14 == NULL) goto continue_b26;
                    v15 = *(uint32_u *)(*(uint64_u *)(((char *)(v14)) + v12 * v5->f0x8_32 + 32) + 92);
                    if (__builtin_expect(!!((v4->f0x1c_8 & 4) != 0), 0)) {
                        v16 = (uint64_t)v7 << 2;
                        v17 = (uint64_t)local_148 + v16;
                        if (v7 == 0) {
                            v18 = (uint64_t)local_148;
                        } else {
                            *(uint32_u *)&local_198[48] = v6;
                            v19 = v15 & 0x3fffff;
                            v20 = v19 != 0x3fffff;
                            v18 = (uint64_t)local_148;
                            for (;;) {
                                v21 = *(uint32_u *)v18 & 0x3fffff;
                                if ((uint8_t)(v21 == 0x3fffff ? (uint32_t)(v19 == 0x3fffff) : (uint32_t)((v19 == v21) & v20)) != 0) break;
                                if (v16 == 4) {
                                    v18 = v17;
                                    break;
                                }
                                v18 = v18 + 4;
                                v16 = v16 - 4;
                            }
                            v6 = *(uint32_u *)&local_198[48];
                        }
                        if (((v7 == 32) | (v18 != v17)) != 0) goto continue_b26;
                        v22 = v7 + 1;
                        *(uint32_u *)&local_198[76] = v22;
                        v7 = v22;
                    } else {
                        v23 = (uint64_t)v6 << 2;
                        v17 = (uint64_t)local_c0 + v23;
                        if (v6 == 0) {
                            v24 = (uint64_t)local_c0;
                        } else {
                            *(uint32_u *)&local_198[48] = v6;
                            v25 = v15 & 0x3fffff;
                            v26 = v25 != 0x3fffff;
                            v24 = (uint64_t)local_c0;
                            for (;;) {
                                v27 = *(uint32_u *)v24 & 0x3fffff;
                                if ((uint8_t)(v27 == 0x3fffff ? (uint32_t)(v25 == 0x3fffff) : (uint32_t)((v25 == v27) & v26)) != 0) break;
                                if (v23 == 4) {
                                    v24 = v17;
                                    break;
                                }
                                v24 = v24 + 4;
                                v23 = v23 - 4;
                            }
                            v6 = *(uint32_u *)&local_198[48];
                        }
                        if (((v6 == 32) | (v24 != v17)) != 0) goto continue_b26;
                        v28 = v6 + 1;
                        *(uint32_u *)&local_148[132] = v28;
                        v6 = v28;
                    }
                    *(uint32_u *)v17 = v15;
                continue_b26:
                    v9 = ((char *)(v9)) + 4;
                } while (v9 != v10);
            }
            v29 = v4->f0x64_32;
            v30 = v29 & 0x3fffff;
            if (v30 == 0x3fffff) goto continue_b48;
            if (*(uint8_t *)&local_198[47] == 0 && (v4->f0x70_8 & 1) == 0) goto continue_b48;
            if ((v4->f0x1c_8 & 4) != 0) {
                v31 = (uint64_t)v7 << 2;
                v32 = (uint64_t)local_148 + v31;
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v33 = (uint64_t)local_148;
                } else {
                    v33 = (uint64_t)local_148;
                    for (;;) {
                        v34 = *(uint32_u *)v33 & 0x3fffff;
                        if (v34 != 0x3fffff && v30 == v34) break;
                        if (v31 == 4) {
                            v33 = v32;
                            break;
                        }
                        v33 = v33 + 4;
                        v31 = v31 - 4;
                    }
                }
                if (((v7 == 32) | (v33 != v32)) != 0) goto continue_b48;
                v35 = v7 + 1;
                *(uint32_u *)&local_198[76] = v35;
                v7 = v35;
            } else {
                v36 = (uint64_t)v6 << 2;
                v32 = (uint64_t)local_c0 + v36;
                if (v6 == 0) {
                    v37 = (uint64_t)local_c0;
                } else {
                    v37 = (uint64_t)local_c0;
                    for (;;) {
                        v38 = *(uint32_u *)v37 & 0x3fffff;
                        if (v38 != 0x3fffff && v30 == v38) break;
                        if (v36 == 4) {
                            v37 = v32;
                            break;
                        }
                        v37 = v37 + 4;
                        v36 = v36 - 4;
                    }
                }
                if (((v6 == 32) | (v37 != v32)) != 0) goto continue_b48;
                v39 = v6 + 1;
                *(uint32_u *)&local_148[132] = v39;
                v6 = v39;
            }
            *(uint32_u *)v32 = v29;
        continue_b48:
            v4 = ((struct s_14063b600_32 *)(((char *)((void *)v4)) + 256));
        } while ((uint64_t)v4 != *(uint64_u *)&local_198[64]);
    }
    v40 = *(uint32_u *)&g_14a1efcd4;
    if (v40 != 0) {
        v41 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14a1efcd8));
        v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        *(ptr_u *)&local_198[48] = ((char *)((void *)v41)) + (uint64_t)v40 * 112;
        do {
            v43 = v41->f0xc_32;
            if (v43 == 0) goto continue_b74;
            v44 = (void *)v41->f0x10_64;
            v45 = ((char *)(v44)) + ((uint64_t)v43 << 2);
            do {
                v46 = *(uint32_u *)v44;
                if (v46 == 0x1ffff) goto continue_b73;
                v47 = v46 & 0x1ffff;
                v48 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v47 << 2));
                if ((~v48 & v42->f0x30_32) != 0) goto continue_b73;
                if ((v48 & 0x7fe0000) != (v46 & 0xfffe0000)) goto continue_b73;
                v49 = (void *)v42->f0x0_64;
                if (v49 == NULL) goto continue_b73;
                v50 = ((char *)(v49)) + v47 * v42->f0x8_32;
                v51 = *(uint32_u *)(*(uint64_u *)(((char *)(v50)) + 32) + 92);
                v52 = (struct s_14063b600_38 *)sub_144f855e0(*(uint32_u *)(((char *)(v50)) + 156));
                if (v52 == NULL) goto continue_b73;
                if (v52->f0x1e0_8 != 8) {
                    v53 = *(uint32_u *)&local_148[132];
                    v54 = (uint64_t)v53 << 2;
                    v55 = (uint64_t)local_c0 + v54;
                    if (v53 == 0) {
                        v56 = (uint64_t)local_c0;
                    } else {
                        v57 = v51 & 0x3fffff;
                        v58 = v57 != 0x3fffff;
                        v56 = (uint64_t)local_c0;
                        for (;;) {
                            v59 = *(uint32_u *)v56 & 0x3fffff;
                            if ((uint8_t)(v59 == 0x3fffff ? (uint32_t)(v57 == 0x3fffff) : (uint32_t)((v57 == v59) & v58)) != 0) break;
                            if (v54 == 4) {
                                v56 = v55;
                                break;
                            }
                            v56 = v56 + 4;
                            v54 = v54 - 4;
                        }
                    }
                    if (((v53 == 32) | (v56 != v55)) != 0) goto continue_b73;
                    v60 = v53;
                    v61 = (uint64_t)&local_148[132];
                } else {
                    v62 = *(uint32_u *)&local_198[76];
                    v63 = (uint64_t)v62 << 2;
                    v55 = (uint64_t)local_148 + v63;
                    if (v62 == 0) {
                        v64 = (uint64_t)local_148;
                    } else {
                        v65 = v51 & 0x3fffff;
                        v66 = v65 != 0x3fffff;
                        v64 = (uint64_t)local_148;
                        for (;;) {
                            v67 = *(uint32_u *)v64 & 0x3fffff;
                            if ((uint8_t)(v67 == 0x3fffff ? (uint32_t)(v65 == 0x3fffff) : (uint32_t)((v65 == v67) & v66)) != 0) break;
                            if (__builtin_expect(!!(v63 == 4), 0)) {
                                v64 = v55;
                                break;
                            }
                            v64 = v64 + 4;
                            v63 = v63 - 4;
                        }
                    }
                    if (((v62 == 32) | (v64 != v55)) != 0) goto continue_b73;
                    v60 = v62;
                    v61 = (uint64_t)&local_198[76];
                }
                *(uint32_u *)v61 = v60 + 1;
                *(uint32_u *)v55 = v51;
            continue_b73:
                v44 = ((char *)(v44)) + 4;
            } while (v44 != v45);
        continue_b74:
            v41 = ((struct s_14004cb50_0 *)(((char *)((void *)v41)) + 112));
        } while ((uint64_t)v41 != *(uint64_u *)&local_198[48]);
    }
    if (*(uint32_u *)&local_198[60] > 10 || *(uint8_t *)&g_14a1519f1 == 1) {
        v68 = *(uint32_u *)&local_148[132];
        if (v68 != 0) {
            v69 = (uint64_t)v68 << 2;
            v70 = 0;
            do {
                sub_1452569d0(((struct s_14040d010_0 *)(&g_14a1efce0)), *(uint32_u *)(local_198 + v70 + 216));
                v70 = v70 + 4;
            } while (v69 != v70);
        }
        v71 = *(uint32_u *)&local_198[76];
        if (v71 != 0) {
            v72 = (uint64_t)v71 << 2;
            v73 = 0;
            do {
                sub_1452569d0(((struct s_14040d010_0 *)(&g_14a1f0620)), *(uint32_u *)(local_198 + v73 + 80));
                v73 = v73 + 4;
            } while (v72 != v73);
        }
    }
    sub_145256ba0(((struct s_14040d010_0 *)(&g_14a1efce0)));
    sub_145256ba0(((struct s_14040d010_0 *)(&g_14a1f0620)));
    return;
}

void sub_14063bb40(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v291, v293, v295, v297, v298, v300, v301, v303, v305, v306, v308, v310, v312, v313;
    uint32_t v2, v6, v7, v11, v14, v16, v19, v20, v21, v22, v23, v26, v27, v28, v29, v31, v33, v35, v36,
        v38, v40, v43, v45, v47, v54, v57, v58, v59, v62, v64, v65, v66, v67, v69, v70, v73, v74, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v96, v103, v104, v106, v108, v110,
        v112, v119, v121, v122, v123, v126, v128, v129, v130, v131, v133, v134, v137, v139, v141, v142,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v157, v158, v164, v171, v173,
        v176, v177, v179, v180, v182, v184, v186, v189, v191, v193, v195, v198, v199, v200, v215, v216,
        v218, v221, v223, v225, v227, v230, v232, v234, v239, v240, v254, v255, v257, v260, v261, v262,
        v264, v267, v269, v270, v272, v273, v275, v277, v278, v279, v280, v281, v283, v284, v287, v288,
        v289, v290, v296, v299, v304, v307, v309, v311, v314, v315, v336, v337, v338, v340, v341, v342;
    void *v3, *v12, *v34, *v55, *v56, *v60, *v63, *v71, *v75, *v120, *v124, *v127, *v135, *v143, *v178,
        *v183, *v188, *v194, *v208, *v214, *v220, *v224, *v229, *v235, *v245, *v253, *v259, *v263, *v271,
        *v335, *v339;
    uint64_t v4, v5, v10, v15, v18, v30, v32, v42, v68, v92, v95, v98, v105, v132, v160, v163, v166, v172,
        v174, v175, v196, v205, v217, v219, v236, v237, v241, v242, v256, v258, v265, v266, v268, v274,
        v276, v285, v292, v294, v302, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v327, v328, v329, v330, v331, v332, v333, v334;
    float v8, v9;
    uint8_t v13, v187, v190, v228, v231;
    struct s_14063bb40_33 *v17;
    uint128_t v24, v25, v39, v61, v72, v76, v125, v140, v144, v212, v251, v282, v286;
    struct s_14063bb40_34 *v37;
    bool v41, v44, v49, v53, v88, v94, v97, v99, v102, v107, v109, v114, v118, v136, v138, v156, v162,
        v165, v167, v170, v181, v185, v192, v222, v226, v233;
    int64_t v46, v48, v50, v51, v52, v91, v93, v100, v101, v111, v113, v115, v116, v117, v159, v161, v168,
        v169;
    struct s_14063bb40_36 *v197;
    v256_t v201, v202, v203, v204, v206, v207, v209, v210, v211, v213, v243, v244, v246, v247, v248, v249,
        v250, v252;
    struct s_14063bb40_38 *v238;
    uint8_t local_d28[52];
    uint32_t local_cf4;
    uint8_t local_cf0[28];
    uint8_t local_cd4[156];
    uint8_t local_c38[272];
    uint8_t local_b28[512];
    uint8_t local_928[8];
    uint8_t local_918[1168];
    uint8_t local_488[1024];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(uint32_u *)&g_14a1efc90;
    if (v1 < 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 - *(uint32_u *)&g_14a1efc98 < 1000) {
        return;
    }
    *(uint32_u *)&g_14a1efc98 = v2;
    *(uint64_u *)local_928 = 8;
    *(ptr_u *)&local_cd4[148] = local_c38;
    *(uint64_u *)&local_cd4[140] = 64;
    *(ptr_u *)&local_c38[264] = local_b28;
    *(uint64_u *)&local_c38[256] = 128;
    *(uint64_u *)&local_918[1160] = 64;
    *(v256_u *)local_c38 = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[32] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[64] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[96] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[128] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[160] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[192] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_c38[224] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    v3 = *(ptr_u *)&g_14a1e89d8;
    *(v256_u *)local_b28 = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[32] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[64] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[96] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[128] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[160] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[192] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[224] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[256] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[288] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[320] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[352] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[384] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[416] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[448] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    *(v256_u *)&local_b28[480] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
    v4 = *(uint16_u *)&g_14a1efc80;
    *(uint64_u *)local_918 = 0x8080808080808080;
    *(uint64_u *)&local_918[8] = 0x8080808080808080;
    *(uint64_u *)&local_918[144] = 0x8080808080808080;
    *(uint64_u *)&local_918[152] = 0x8080808080808080;
    *(uint64_u *)&local_918[288] = 0x8080808080808080;
    *(uint64_u *)&local_918[296] = 0x8080808080808080;
    *(uint64_u *)&local_918[432] = 0x8080808080808080;
    *(uint64_u *)&local_918[440] = 0x8080808080808080;
    *(uint64_u *)&local_918[576] = 0x8080808080808080;
    *(uint64_u *)&local_918[584] = 0x8080808080808080;
    *(uint64_u *)&local_918[720] = 0x8080808080808080;
    *(uint64_u *)&local_918[728] = 0x8080808080808080;
    *(uint64_u *)&local_918[864] = 0x8080808080808080;
    *(uint64_u *)&local_918[872] = 0x8080808080808080;
    *(uint64_u *)&local_918[1008] = 0x8080808080808080;
    *(uint64_u *)&local_918[1016] = 0x8080808080808080;
    v5 = *(uint64_u *)v3 + v4 * 24;
    v6 = *(uint32_u *)(v5 + 12);
    if (v6 == 0) {
        v7 = v1;
        v8 = 0.0f;
        v9 = 0.0f;
    } else {
        *(v256_u *)&local_cd4[108] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        *(uint32_u *)&local_cd4[20] = 0;
        *(uint32_u *)&local_cd4[24] = 0;
        *(uint64_u *)&local_cd4[44] = v5;
        *(v256_u *)&local_cd4[76] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v10 = 0;
        v11 = v6;
        do {
            v12 = (void *)(v10 * 88 + *(uint64_u *)(*(uint64_u *)&local_cd4[44] + 16));
            v13 = (uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v12)), *(uint32_u *)&g_14a1efc84 * 12 + *(uint32_u *)&g_14a1efc88);
            *(uint8_t *)&local_d28[47] = v13;
            if (v13 == 0) goto continue_b218;
            *(uint64_u *)&local_cd4[36] = v10;
            v14 = *(uint32_u *)(((char *)(v12)) + 12);
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v10 = *(uint64_u *)&local_cd4[36];
            } else {
                *(uint32_u *)local_cd4 = (uint32_t)sub_1452afeb0(*(uint16_u *)&g_14a1efc80, *(uint64_u *)&local_cd4[36]);
                *(uint32_u *)&local_cd4[16] = 0;
                *(uint32_u *)&local_cd4[12] = 0;
                v15 = *(uint64_u *)(((char *)(v12)) + 16);
                *(uint64_u *)&local_cd4[60] = (uint64_t)v14 * 56 + v15;
                do {
                    v16 = *(uint32_u *)v15;
                    v17 = (struct s_14063bb40_33 *)sub_1400bf900(v16);
                    *(uint64_u *)&local_cd4[68] = v15;
                    if (v17 == NULL) goto continue_b206;
                    v18 = sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v16);
                    if (v17->f0x18_16 == 0) goto continue_b206;
                    v19 = *(uint16_u *)local_cd4;
                    *(ptr_u *)&local_cd4[4] = v17;
                    v20 = ((uint32_t)v18 << 16) | v19;
                    *(uint32_u *)&local_cd4[32] = v20;
                    v21 = ((uint16_t)v18 ^ v20) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    *(uint32_u *)&local_cd4[28] = v23 >> 7;
                    v24 = (uint8_t)v23 & 0x7f;
                    v25 = v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v26 = 0;
                    do {
                        sub_144f52410(((void *)(v17->f0x10_64)), &local_cf4, v26);
                        v27 = local_cf4;
                        v28 = v27 & 0x3fffff;
                        if (v28 == 0x3fffff) goto continue_b182;
                        if (*(uint8_t *)&local_d28[47] <= 5) {
                            v29 = *(uint32_u *)&local_cd4[140];
                            if (v29 != 0) {
                                v30 = *(uint64_u *)&local_cd4[148];
                                v31 = v29 - 1;
                                v32 = v31 & v28;
                                v33 = *(uint32_u *)(v30 + (v32 << 2)) & 0x3fffff;
                                v34 = (void *)(v30 + 4);
                                v35 = v33;
                                while (v35 != 0x3fffff) {
                                    if (v28 == v35) goto continue_b182;
                                    v32 = (uint32_t)(((uint64_t)v34 + (v32 << 2) - v30) >> 2) & v31;
                                    v36 = *(uint32_u *)(v30 + (v32 << 2)) & 0x3fffff;
                                    v35 = v36;
                                }
                            }
                        }
                        v37 = (struct s_14063bb40_34 *)sub_144e929d0(v27);
                        if (v37 == NULL || (v37->f0x99_8 & 7) != 5) goto continue_b182;
                        *(ptr_u *)&local_cd4[52] = v37;
                        v38 = *(uint32_u *)&g_147f4b650;
                        v39 = 0;
                        for (;;) {
                        continue_b20:
                            if ((v38 & 0x1ff0000) == 0) {
                                v40 = atomic_cas32((uint64_t)&g_147f4b650, v38, v38 + 1);
                                v41 = v38 == v40;
                                if (v38 == v40) break;
                                v38 = v41 ? (uint64_t)v38 : (uint64_t)v40;
                            } else {
                                v42 = v38;
                                v43 = atomic_cas32((uint64_t)&g_147f4b650, v38, v38 + 256);
                                v44 = v38 == v43;
                                if (v38 != v43) {
                                    v38 = v44 ? v42 : (uint64_t)v43;
                                    continue;
                                }
                                v45 = ((uint32_t)*(uint64_u *)&g_147f4b658 >> 7) & 0xffffff;
                                v46 = *(uint64_u *)&g_147f4b658;
                                v47 = v45;
                                while (v47 != 0) {
                                    if (__builtin_expect(!!(v46 < 4294967296), 0)) {
                                        pause();
                                        v46 = *(uint64_u *)&g_147f4b658;
                                    } else {
                                        v48 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                                        v49 = v46 == v48;
                                        v50 = v49 ? v46 : v48;
                                        if (__builtin_expect(!!(v46 == v50), 0)) {
                                            v38 = v42;
                                            goto continue_b20;
                                        }
                                        v46 = v50;
                                    }
                                    v47 = v47 - 1;
                                }
                                v51 = *(uint64_u *)&g_147f4b658;
                                do {
                                    *(uint64_u *)local_cf0 = v51;
                                    for (; v51 <= 4294967295; v51 = *(uint64_u *)local_cf0, v39 = __clobbered_ymm9h) {
                                        if ((uint8_t)sub_140006180(&g_147f4b658, 1, local_cf0) != 0) {
                                            v39 = __clobbered_ymm9h;
                                            v38 = v42;
                                            goto continue_b20;
                                        }
                                    }
                                    v52 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                                    v53 = v51 == v52;
                                    v51 = v53 ? v51 : v52;
                                } while (*(uint64_u *)local_cf0 != (uint64_t)v51);
                                v38 = v42;
                            }
                        }
                        v54 = *(uint32_u *)&g_147f4b670;
                        *(uint32_u *)&local_d28[48] = 0;
                        if (v54 == 0) {
                            v55 = (void *)&g_1498e6bb8;
                        } else {
                            v56 = *(ptr_u *)&g_147f4b680;
                            v57 = v54 - 1;
                            v58 = *(uint32_u *)&local_cd4[28];
                            for (;;) {
                                v59 = v58 & v57;
                                v60 = ((char *)(v56)) + (uint64_t)v59 * 5392;
                                v61 = *(uint128_t *)v60;
                                v62 = movemask8x16(v_eq8x16(v61, v25));
                                if (v62 != 0) {
                                    v63 = ((char *)(v60)) + 16;
                                    v64 = (uint16_t)v62;
                                    do {
                                        v65 = ctz32(v64);
                                        v66 = *(uint32_u *)(((char *)(v63)) + (uint64_t)v65 * 336);
                                        if (v66 == -49152 || v66 != *(uint32_u *)&local_cd4[32]) goto continue_14063c05b;
                                        v67 = (v59 << 4) | v65;
                                        if (v67 == -1) {
                                            v55 = (void *)&g_1498e6bb8;
                                            goto break_b56;
                                        }
                                        v68 = (uint64_t)(v65 & 0xf) * 336 + ((uint64_t)v56 + (uint64_t)(v67 >> 4) * 5392);
                                        v69 = *(uint32_u *)(v68 + 32);
                                        if (v69 == 0) {
                                            v55 = (void *)&g_1498e6bb8;
                                            goto break_b56;
                                        }
                                        v70 = v69 - 1;
                                        v71 = *(ptr_u *)(v68 + 48);
                                        v72 = (uint8_t)v27 & 0x7f;
                                        v73 = v28 >> 7;
                                        for (;;) {
                                            v74 = v73 & v70;
                                            v75 = ((char *)(v71)) + (uint64_t)v74 * 144;
                                            v76 = *(uint128_t *)v75;
                                            v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v77 != 0) {
                                                v78 = (uint16_t)v77;
                                                do {
                                                    v79 = ctz32(v78);
                                                    v80 = *(uint32_u *)(((char *)(v75)) + ((uint64_t)v79 << 3) + 16) & 0x3fffff;
                                                    if (v80 == 0x3fffff || v28 != v80) goto continue_14063c104;
                                                    v81 = (v74 << 4) | v79;
                                                    if (v81 == -1) {
                                                        v55 = (void *)&g_1498e6bb8;
                                                        goto break_b56;
                                                    }
                                                    *(uint32_u *)&local_d28[48] = *(uint32_u *)(((char *)(v71)) + (uint64_t)(v81 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3) + 20);
                                                    v55 = (void *)&g_1498e6bb8;
                                                    goto break_b56;
                                                continue_14063c104:
                                                    v82 = (v78 - 1) & v78;
                                                    v78 = v82;
                                                } while (v78 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) {
                                                v55 = (void *)&g_1498e6bb8;
                                                goto break_b56;
                                            }
                                            v73 = v74 + 1;
                                        }
                                    continue_14063c05b:
                                        v83 = (v64 - 1) & v64;
                                        v64 = v83;
                                    } while (v64 != 0);
                                }
                                if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) {
                                    v55 = (void *)&g_1498e6bb8;
                                    break;
                                }
                                v58 = v59 + 1;
                            }
                        }
                    break_b56:
                        v84 = atomic_add32((uint64_t)&g_147f4b650, 0xffffffff);
                        v85 = v84 - 1;
                        if (__builtin_expect(!!((uint8_t)v85 == 0), 0)) {
                            if ((v85 & 0xff0000) == 0) {
                                if ((v85 & 0xff00) != 0) {
                                    v86 = *(uint32_u *)&g_147f4b650;
                                    for (;;) {
                                        v87 = atomic_cas32((uint64_t)&g_147f4b650, v86, v86 & 0xffff00ff);
                                        v88 = v86 == v87;
                                        v89 = v88 ? (uint64_t)v86 : (uint64_t)v87;
                                        if (v86 != v87) {
                                            v86 = v89;
                                        } else {
                                            break;
                                        }
                                    }
                                    v90 = (v89 >> 8) & 0xff;
                                    if (v90 != 0) {
                                        v91 = *(uint64_u *)&g_147f4b658;
                                        *(uint64_u *)local_cf0 = v91;
                                        v92 = (uint64_t)v90 << 32;
                                        for (;;) {
                                            if (v91 < 0) {
                                                if ((uint8_t)sub_1400062d0(&g_147f4b658, v90, local_cf0) != 0) {
                                                    v39 = __clobbered_ymm9h;
                                                    break;
                                                }
                                                v91 = *(uint64_u *)local_cf0;
                                                v39 = __clobbered_ymm9h;
                                            } else {
                                                v93 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v91, v91 + v92);
                                                v94 = v91 == v93;
                                                v91 = v94 ? v91 : v93;
                                                if (*(uint64_u *)local_cf0 == (uint64_t)v91) break;
                                                *(uint64_u *)local_cf0 = v91;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v95 = v85;
                                for (;;) {
                                    if (((uint32_t)v95 & 0xff0000) == 0) break;
                                    v96 = atomic_cas32((uint64_t)&g_147f4b650, (uint32_t)v95, (uint32_t)(v95 - 0x10000));
                                    v97 = (uint32_t)v95 == v96;
                                    v98 = v97 ? (uint64_t)(uint32_t)v95 : (uint64_t)v96;
                                    v99 = (uint32_t)v95 != v96;
                                    if (v99) {
                                        v95 = v98;
                                    } else {
                                        v100 = *(uint64_u *)&g_147f4b660;
                                        for (;;) {
                                            *(uint64_u *)local_cf0 = v100;
                                            for (;;) {
                                                if (v100 > -1) {
                                                    v101 = atomic_cas64((uint64_t)&g_147f4b660, (uint64_t)v100, (uint64_t)(v100 + 4294967296));
                                                    v102 = v100 == v101;
                                                    v100 = v102 ? v100 : v101;
                                                    if (*(uint64_u *)local_cf0 == (uint64_t)v100) goto break_b137;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_147f4b660, 1, local_cf0) != 0) {
                                                    v39 = __clobbered_ymm9h;
                                                    goto break_b137;
                                                }
                                                v100 = *(uint64_u *)local_cf0;
                                                v39 = __clobbered_ymm9h;
                                            }
                                        }
                                    }
                                break_b137:
                                    if (!v99) break;
                                }
                            }
                        }
                        v103 = local_cf4;
                        v104 = *(uint32_u *)&g_1498e6bb0;
                        for (;;) {
                        continue_b58:
                            v105 = v104;
                            if ((v104 & 0x1ff0000) == 0) {
                                v106 = atomic_cas32((uint64_t)&g_1498e6bb0, v104, v104 + 1);
                                v107 = v104 == v106;
                                if (v104 == v106) break;
                                v104 = v107 ? v105 : (uint64_t)v106;
                            } else {
                                v108 = atomic_cas32((uint64_t)&g_1498e6bb0, v104, v104 + 256);
                                v109 = v104 == v108;
                                if (v104 != v108) {
                                    v104 = v109 ? v105 : (uint64_t)v108;
                                    continue;
                                }
                                v110 = ((uint32_t)*(uint64_u *)&g_1498e6bb8 >> 7) & 0xffffff;
                                v111 = *(uint64_u *)&g_1498e6bb8;
                                v112 = v110;
                                while (v112 != 0) {
                                    if (__builtin_expect(!!(v111 < 4294967296), 0)) {
                                        pause();
                                        v111 = *(uint64_u *)&g_1498e6bb8;
                                    } else {
                                        v113 = atomic_cas64((uint64_t)&g_1498e6bb8, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
                                        v114 = v111 == v113;
                                        v115 = v114 ? v111 : v113;
                                        if (v111 == v115) {
                                            v104 = v105;
                                            goto continue_b58;
                                        }
                                        v111 = v115;
                                    }
                                    v112 = v112 - 1;
                                }
                                v116 = *(uint64_u *)&g_1498e6bb8;
                                do {
                                    *(uint64_u *)local_cf0 = v116;
                                    for (; v116 <= 4294967295; v116 = *(uint64_u *)local_cf0, v39 = __clobbered_ymm9h) {
                                        if ((uint8_t)sub_140006180(v55, 1, local_cf0) != 0) {
                                            v39 = __clobbered_ymm9h;
                                            v104 = v105;
                                            goto continue_b58;
                                        }
                                    }
                                    v117 = atomic_cas64((uint64_t)&g_1498e6bb8, (uint64_t)v116, (uint64_t)(v116 + -4294967296));
                                    v118 = v116 == v117;
                                    v116 = v118 ? v116 : v117;
                                } while (*(uint64_u *)local_cf0 != (uint64_t)v116);
                                v104 = v105;
                            }
                        }
                        v119 = *(uint32_u *)&g_1498e6bd0;
                        *(uint32_u *)&local_cf0[24] = 0;
                        if (v119 != 0) {
                            v120 = *(ptr_u *)&g_1498e6be0;
                            v121 = v119 - 1;
                            v122 = *(uint32_u *)&local_cd4[28];
                            for (;;) {
                                v123 = v122 & v121;
                                v124 = ((char *)(v120)) + (uint64_t)v123 * 5392;
                                v125 = *(uint128_t *)v124;
                                v126 = movemask8x16(v_eq8x16(v125, v25));
                                if (v126 != 0) {
                                    v127 = ((char *)(v124)) + 16;
                                    v128 = (uint16_t)v126;
                                    do {
                                        v129 = ctz32(v128);
                                        v130 = *(uint32_u *)(((char *)(v127)) + (uint64_t)v129 * 336);
                                        if (v130 == -49152 || v130 != *(uint32_u *)&local_cd4[32]) goto continue_14063c292;
                                        v131 = (v123 << 4) | v129;
                                        if (v131 == -1) goto break_b93;
                                        v132 = (uint64_t)(v129 & 0xf) * 336 + ((uint64_t)v120 + (uint64_t)(v131 >> 4) * 5392);
                                        v133 = *(uint32_u *)(v132 + 32);
                                        if (v133 == 0) goto break_b93;
                                        v134 = v103 & 0x3fffff;
                                        v135 = *(ptr_u *)(v132 + 48);
                                        v136 = v134 == 0x3fffff;
                                        v137 = v136 ? 0xffffffff : v134;
                                        v138 = v134 != 0x3fffff;
                                        v139 = v133 - 1;
                                        v140 = (uint8_t)v137 & 0x7f;
                                        v141 = v137 >> 7;
                                        for (;;) {
                                            v142 = v141 & v139;
                                            v143 = ((char *)(v135)) + (uint64_t)v142 * 144;
                                            v144 = *(uint128_t *)v143;
                                            v145 = movemask8x16(v_eq8x16(v144, v_shuffle8x16(v140, v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v145 != 0) {
                                                v146 = (uint16_t)v145;
                                                do {
                                                    v147 = ctz32(v146);
                                                    v148 = *(uint32_u *)(((char *)(v143)) + ((uint64_t)v147 << 3) + 16) & 0x3fffff;
                                                    if ((uint8_t)(v148 != 0x3fffff ? (uint32_t)((v134 == v148) & v138) : (uint32_t)v136) == 0) goto continue_14063c369;
                                                    v149 = (v142 << 4) | v147;
                                                    if (v149 == -1) {
                                                        v55 = (void *)&g_1498e6bb8;
                                                        goto break_b93;
                                                    }
                                                    *(uint32_u *)&local_cf0[24] = *(uint32_u *)(((char *)(v135)) + (uint64_t)(v149 >> 4) * 144 + ((uint64_t)(v147 & 0xf) << 3) + 20);
                                                    v55 = (void *)&g_1498e6bb8;
                                                    goto break_b93;
                                                continue_14063c369:
                                                    v150 = (v146 - 1) & v146;
                                                    v146 = v150;
                                                } while (v146 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v144, v_neg8x16(v144), v144) & v_ne8x16(v144, 0)) != 0) break;
                                            v141 = v142 + 1;
                                        }
                                        v55 = (void *)&g_1498e6bb8;
                                        goto break_b93;
                                    continue_14063c292:
                                        v151 = (v128 - 1) & v128;
                                        v128 = v151;
                                    } while (v128 != 0);
                                }
                                if (movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0)) != 0) break;
                                v122 = v123 + 1;
                            }
                        }
                    break_b93:
                        v152 = atomic_add32((uint64_t)&g_1498e6bb0, 0xffffffff);
                        v153 = v152 - 1;
                        if ((uint8_t)v153 == 0) {
                            if ((v153 & 0xff0000) == 0) {
                                if ((v153 & 0xff00) != 0) {
                                    v154 = *(uint32_u *)&g_1498e6bb0;
                                    for (;;) {
                                        v155 = atomic_cas32((uint64_t)&g_1498e6bb0, v154, v154 & 0xffff00ff);
                                        v156 = v154 == v155;
                                        v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                                        if (v154 != v155) {
                                            v154 = v157;
                                        } else {
                                            break;
                                        }
                                    }
                                    v158 = (v157 >> 8) & 0xff;
                                    if (v158 != 0) {
                                        v159 = *(uint64_u *)&g_1498e6bb8;
                                        v160 = (uint64_t)v158 << 32;
                                        *(uint64_u *)local_cf0 = v159;
                                        for (;;) {
                                            if (v159 < 0) {
                                                if ((uint8_t)sub_1400062d0(v55, v158, local_cf0) != 0) {
                                                    v39 = __clobbered_ymm9h;
                                                    break;
                                                }
                                                v159 = *(uint64_u *)local_cf0;
                                                v39 = __clobbered_ymm9h;
                                            } else {
                                                v161 = atomic_cas64((uint64_t)&g_1498e6bb8, (uint64_t)v159, v159 + v160);
                                                v162 = v159 == v161;
                                                v159 = v162 ? v159 : v161;
                                                if (*(uint64_u *)local_cf0 == (uint64_t)v159) break;
                                                *(uint64_u *)local_cf0 = v159;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v163 = v153;
                                for (;;) {
                                    if (((uint32_t)v163 & 0xff0000) == 0) break;
                                    v164 = atomic_cas32((uint64_t)&g_1498e6bb0, (uint32_t)v163, (uint32_t)(v163 - 0x10000));
                                    v165 = (uint32_t)v163 == v164;
                                    v166 = v165 ? (uint64_t)(uint32_t)v163 : (uint64_t)v164;
                                    v167 = (uint32_t)v163 != v164;
                                    if (v167) {
                                        v163 = v166;
                                    } else {
                                        v168 = *(uint64_u *)&g_1498e6bc0;
                                        for (;;) {
                                            *(uint64_u *)local_cf0 = v168;
                                            for (;;) {
                                                if (v168 > -1) {
                                                    v169 = atomic_cas64((uint64_t)&g_1498e6bc0, (uint64_t)v168, (uint64_t)(v168 + 4294967296));
                                                    v170 = v168 == v169;
                                                    v168 = v170 ? v168 : v169;
                                                    if (*(uint64_u *)local_cf0 == (uint64_t)v168) goto break_b150;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(&g_1498e6bc0, 1, local_cf0) != 0) {
                                                    v39 = __clobbered_ymm9h;
                                                    goto break_b150;
                                                }
                                                v168 = *(uint64_u *)local_cf0;
                                                v39 = __clobbered_ymm9h;
                                            }
                                        }
                                    }
                                break_b150:
                                    if (!v167) break;
                                }
                            }
                        }
                        v171 = *(uint32_u *)&local_c38[256];
                        v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                        *(uint32_u *)&local_cf0[24] = *(uint32_u *)&local_cf0[24] + *(uint32_u *)&local_d28[48];
                        if (v171 == 0) {
                            v172 = v171;
                        } else {
                            v173 = local_cf4 & 0x3fffff;
                            if (v173 == 0x3fffff) {
                                v172 = v171;
                            } else {
                                v174 = *(uint64_u *)&local_c38[264];
                                v175 = (v171 + 0x3fffff) & v173;
                                v176 = *(uint32_u *)(v174 + (v175 << 2)) & 0x3fffff;
                                if (v176 == 0x3fffff) {
                                    v172 = v171;
                                } else {
                                    v177 = v171 - 1;
                                    v178 = (void *)(v174 + 4);
                                    v179 = v176;
                                    do {
                                        if (v173 == v179) goto L_b154;
                                        v175 = (uint32_t)(((uint64_t)v178 + (v175 << 2) - v174) >> 2) & v177;
                                        v180 = *(uint32_u *)(v174 + (v175 << 2)) & 0x3fffff;
                                        v179 = v180;
                                    } while (v179 != 0x3fffff);
                                    v172 = v171;
                                }
                            }
                        }
                        for (;;) {
                            v181 = (uint32_t)v172 == 0;
                            if (!v181) {
                                v183 = *(ptr_u *)&local_c38[264];
                                v182 = local_cf4;
                                v184 = v182 & 0x3fffff;
                                v185 = v184 == 0x3fffff;
                                v186 = v172 - 1;
                                v187 = v184 != 0x3fffff;
                                v188 = ((char *)(v183)) + ((uint64_t)((v185 ? 0xffffffff : v184) & v186) << 2);
                                v189 = *(uint32_u *)v188 & 0x3fffff;
                                v190 = v189 == 0x3fffff;
                                v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                if ((uint8_t)(v189 != 0x3fffff ? (uint32_t)((v184 == v189) & v187) : (uint32_t)v185) == 0) {
                                    for (;;) {
                                        if ((v190 & 1) != 0) break;
                                        v188 = ((char *)(v183)) + ((uint64_t)((uint32_t)(((uint64_t)v188 - (uint64_t)v183 + 4) >> 2) & v186) << 2);
                                        v191 = *(uint32_u *)v188 & 0x3fffff;
                                        v192 = v191 == 0x3fffff;
                                        v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                        if ((uint8_t)(v192 ? (uint32_t)v185 : (uint32_t)((v184 == v191) & v187)) != 0) goto L_b124;
                                        v190 = v192;
                                    }
                                    if (__builtin_expect(!!(*(uint32_u *)&local_c38[260] == (uint32_t)v172 * 75 / 100), 1)) {
                                        v193 = v172 << 1;
                                        v194 = ((char *)(v183)) + ((uint64_t)(uint32_t)v172 << 2);
                                        v195 = v193 > 32 ? v193 : 32;
                                        *(uint32_u *)&local_d28[48] = v195;
                                        if (v193 < 129) {
                                            v196 = (uint64_t)local_b28;
                                            goto L_b109;
                                        }
                                        v196 = sub_144d9c140(4, (uint64_t)v195 << 2);
                                        v39 = __clobbered_ymm9h;
                                        goto L_b109;
                                    }
                                    *(uint32_u *)v188 = v182;
                                    *(uint32_u *)&local_c38[260] = *(uint32_u *)&local_c38[260] + 1;
                                }
                            L_b124:
                                v197 = ((struct s_14063bb40_36 *)(*(ptr_u *)(*(uint64_u *)&local_cd4[52] + 248)));
                                if (v197 == NULL) {
                                    v198 = 0;
                                } else {
                                    v198 = (int16_t)v197->f0x8d8_16 - (int32_t)(int16_t)v197->f0x8da_16;
                                }
                                v199 = *(uint32_u *)&local_cf0[24];
                                *(uint32_u *)&local_cd4[20] = *(uint32_u *)&local_cd4[20] + v198;
                                *(uint32_u *)&local_cd4[24] = *(uint32_u *)&local_cd4[24] + v199;
                                break;
                            }
                            v183 = *(ptr_u *)&local_c38[264];
                            *(uint32_u *)&local_d28[48] = 32;
                            v194 = v183;
                            v196 = (uint64_t)local_b28;
                        L_b109:
                            v200 = *(uint32_u *)&local_d28[48];
                            v201 = *(v256_u *)&local_cd4[76];
                            v202 = *(v256_u *)&local_cd4[108];
                            *(uint64_u *)&local_c38[264] = v196;
                            v203 = concat256_128(v39, xmm9);
                            v204 = v_eq32x8(v203, v203);
                            *(uint32_u *)&local_c38[256] = v200;
                            v205 = ((uint64_t)v200 + 7) & 0x1fffffff8;
                            v206 = zext256_64((uint64_t)v200 - 1);
                            v207 = xor256(v201, v_shuffle64x4(v206, v206, 0, 0, 0, 0));
                            v208 = NULL;
                            do {
                                v209 = v_shuffle64x4(zext256_64((uint64_t)v208), zext256_64((uint64_t)v208), 0, 0, 0, 0);
                                v210 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v201, or256(v209, v256(0x7, 0x6, 0x5, 0x4))), v207)), v_truncsats32to16x8(v_sgt64x4(xor256(v201, or256(v209, v256(0x3, 0x2, 0x1, 0x0))), v207)));
                                v211 = xor256(v204, v_shuffle64x4(v210, v210, 0, 2, 1, 3));
                                v212 = ((uint128_t)v_truncsats32to16x4(extract128_256(v211, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v211));
                                v213 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v212, v212, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v196,   v208,   trunc128_256(v213),   trunc128_256(v202),   extract128_256(v213, 128),   extract128_256(v202, 128));
                                v208 = ((char *)(v208)) + 8;
                            } while (v205 != (uint64_t)v208);
                            if (!v181) {
                                v214 = v183;
                                do {
                                    v215 = *(uint32_u *)v214;
                                    v216 = v215 & 0x3fffff;
                                    if (v216 == 0x3fffff) goto continue_b117;
                                    v217 = *(uint64_u *)&local_c38[264];
                                    v218 = *(uint32_u *)&local_c38[256] - 1;
                                    v219 = v216 & v218;
                                    v220 = (void *)(v217 + 4);
                                    while ((~*(uint32_u *)(v217 + (v219 << 2)) & 0x3fffff) != 0) {
                                        v219 = (uint32_t)(((uint64_t)v220 + (v219 << 2) - v217) >> 2) & v218;
                                    }
                                    *(uint32_u *)(v217 + (v219 << 2)) = v215;
                                    *(uint32_u *)v214 = 0x3fffff;
                                continue_b117:
                                    v214 = ((char *)(v214)) + 4;
                                } while (v214 != v194);
                            }
                            if (((v183 == NULL) | ((void *)local_b28 == v183)) == 0) {
                                sub_144d9c130(((uint64_t)(v183)));
                                v39 = __clobbered_ymm9h;
                            } else {
                                v39 = extract128_256(v204, 128);
                            }
                            v172 = *(uint32_u *)&local_c38[256];
                            xmm9 = trunc128_256(v204);
                        }
                    L_b154:
                        if (*(uint8_t *)&local_d28[47] > 5) goto continue_b182;
                        for (;;) {
                            v221 = *(uint32_u *)&local_cd4[140];
                            v222 = v221 == 0;
                            if (!v222) {
                                v223 = local_cf4;
                                v224 = *(ptr_u *)&local_cd4[148];
                                v225 = v223 & 0x3fffff;
                                v226 = v225 == 0x3fffff;
                                v227 = v221 - 1;
                                v228 = v225 != 0x3fffff;
                                v229 = ((char *)(v224)) + ((uint64_t)((v226 ? 0xffffffff : v225) & v227) << 2);
                                v230 = *(uint32_u *)v229 & 0x3fffff;
                                v231 = v230 == 0x3fffff;
                                v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                if ((uint8_t)(v230 != 0x3fffff ? (uint32_t)((v225 == v230) & v228) : (uint32_t)v226) == 0) {
                                    for (;;) {
                                        if ((v231 & 1) != 0) break;
                                        v229 = ((char *)(v224)) + ((uint64_t)((uint32_t)(((uint64_t)v229 - (uint64_t)v224 + 4) >> 2) & v227) << 2);
                                        v232 = *(uint32_u *)v229 & 0x3fffff;
                                        v233 = v232 == 0x3fffff;
                                        v17 = ((struct s_140073030_34 *)(*(ptr_u *)&local_cd4[4]));
                                        if ((uint8_t)(v233 ? (uint32_t)v226 : (uint32_t)((v225 == v232) & v228)) != 0) goto L_b178;
                                        v231 = v233;
                                    }
                                    if (*(uint32_u *)&local_cd4[144] == v221 * 75 / 100) {
                                        v234 = v221 << 1;
                                        v235 = ((char *)(v224)) + ((uint64_t)v221 << 2);
                                        v236 = v234 > 32 ? v234 : 32;
                                        if (v234 < 65) {
                                            v237 = (uint64_t)local_c38;
                                            goto L_b166;
                                        }
                                        v237 = sub_144d9c140(4, v236 << 2);
                                        goto L_b166;
                                    }
                                    *(uint32_u *)v229 = v223;
                                    *(uint32_u *)&local_cd4[144] = *(uint32_u *)&local_cd4[144] + 1;
                                }
                            L_b178:
                                v238 = ((struct s_14063bb40_36 *)(*(ptr_u *)(*(uint64_u *)&local_cd4[52] + 248)));
                                if (v238 == NULL) {
                                    v239 = 0;
                                } else {
                                    v239 = (int16_t)v238->f0x8d8_16 - (int32_t)(int16_t)v238->f0x8da_16;
                                }
                                v240 = *(uint32_u *)&local_cf0[24];
                                *(uint32_u *)&local_cd4[16] = *(uint32_u *)&local_cd4[16] + v239;
                                *(uint32_u *)&local_cd4[12] = *(uint32_u *)&local_cd4[12] + v240;
                                break;
                            }
                            v224 = *(ptr_u *)&local_cd4[148];
                            v236 = 32;
                            v235 = v224;
                            v237 = (uint64_t)local_c38;
                        L_b166:
                            v241 = (uint32_t)v236;
                            *(uint64_u *)&local_cd4[148] = v237;
                            *(uint32_u *)&local_cd4[140] = v236;
                            v242 = (v241 + 7) & 0x1fffffff8;
                            v243 = zext256_64(v241 - 1);
                            v244 = xor256(v_shuffle64x4(v243, v243, 0, 0, 0, 0), *(v256_u *)&local_cd4[76]);
                            v245 = NULL;
                            do {
                                v246 = *(v256_u *)&local_cd4[76];
                                v247 = v_shuffle64x4(zext256_64((uint64_t)v245), zext256_64((uint64_t)v245), 0, 0, 0, 0);
                                v248 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v247, *(v256_u *)&g_145f437a0), v246), v244)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v247, *(v256_u *)&g_145f43780), v246), v244)));
                                v249 = xor256(v_shuffle64x4(v248, v248, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                                v250 = *(v256_u *)&local_cd4[108];
                                v251 = ((uint128_t)v_truncsats32to16x4(extract128_256(v249, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v249));
                                v252 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v251, v251, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v237,   v245,   trunc128_256(v252),   trunc128_256(v250),   extract128_256(v252, 128),   extract128_256(v250, 128));
                                v245 = ((char *)(v245)) + 8;
                            } while (v242 != (uint64_t)v245);
                            if (!v222) {
                                v253 = v224;
                                do {
                                    v254 = *(uint32_u *)v253;
                                    v255 = v254 & 0x3fffff;
                                    if (v255 == 0x3fffff) goto continue_b174;
                                    v256 = *(uint64_u *)&local_cd4[148];
                                    v257 = *(uint32_u *)&local_cd4[140] - 1;
                                    v258 = v255 & v257;
                                    v259 = (void *)(v256 + 4);
                                    while ((~*(uint32_u *)(v256 + (v258 << 2)) & 0x3fffff) != 0) {
                                        v258 = (uint32_t)(((uint64_t)v259 + (v258 << 2) - v256) >> 2) & v257;
                                    }
                                    *(uint32_u *)(v256 + (v258 << 2)) = v254;
                                    *(uint32_u *)v253 = 0x3fffff;
                                continue_b174:
                                    v253 = ((char *)(v253)) + 4;
                                } while (v253 != v235);
                            }
                            if (((v224 == NULL) | ((void *)local_c38 == v224)) == 0) {
                                sub_144d9c130(((uint64_t)(v224)));
                            }
                        }
                    continue_b182:
                        v260 = v26 + 1;
                        v26 = v260;
                    } while (v26 < v17->f0x18_16);
                continue_b206:
                    v15 = *(uint64_u *)&local_cd4[68] + 56;
                } while (v15 != *(uint64_u *)&local_cd4[60]);
                v10 = *(uint64_u *)&local_cd4[36];
                if (*(uint8_t *)&local_d28[47] <= 5) {
                    v261 = *(uint32_u *)&local_918[1164];
                    sub_14311aaa0(((struct s_140005030_32 *)(local_928)), ((struct s_1400155c0_1 *)(local_cf0)), local_cd4);
                    v262 = *(uint32_u *)&local_cf0[12];
                    v263 = *(ptr_u *)local_cf0;
                    v264 = *(uint32_u *)local_cd4;
                    v265 = v262 & 0xf;
                    v266 = v262 >> 4;
                    if (*(uint8_t *)&local_cf0[16] == 1) {
                        *(uint32_u *)(((char *)(v263)) + v266 * 144 + (v265 << 3) + 16) = v264;
                    }
                    *(uint32_u *)(((char *)(v263)) + v266 * 144 + (v265 << 3) + 20) = v261;
                    *(uint32_u *)&local_918[1164] = v261 + 1;
                    v267 = *(uint32_u *)&local_cd4[12];
                    v268 = (uint64_t)local_488 + ((uint64_t)v261 << 4);
                    *(uint32_u *)v268 = v264;
                    v269 = *(uint32_u *)&local_cd4[16];
                    *(float_u *)(v268 + 4) = (float)(int32_t)*(int8_t *)&local_d28[47] * 0.01f;
                    *(uint32_u *)(v268 + 8) = v269;
                    *(uint32_u *)(v268 + 12) = v267;
                }
                v270 = *(uint32_u *)&local_cd4[144];
                v271 = *(ptr_u *)&local_cd4[148];
                v272 = v270;
                while (v272 != 0) {
                    if ((~*(uint32_u *)v271 & 0x3fffff) != 0) {
                        *(uint32_u *)v271 = 0x3fffff;
                        v273 = *(uint32_u *)&local_cd4[144] - 1;
                        *(uint32_u *)&local_cd4[144] = v273;
                        v272 = v273;
                    }
                    v271 = ((char *)(v271)) + 4;
                }
                v11 = *(uint32_u *)(*(uint64_u *)&local_cd4[44] + 12);
            }
        continue_b218:
            v10 = v10 + 1;
        } while (v10 < v11);
        v7 = *(uint32_u *)&g_14a1efc90;
        v8 = (float)*(int32_u *)&local_cd4[20];
        v9 = (float)*(int32_u *)&local_cd4[24];
    }
    v274 = *(uint64_u *)&g_14a1efcc8;
    while (v7 < *(uint32_u *)&g_14a1efcc4) {
        v275 = *(uint32_u *)local_928;
        v276 = v274 + ((uint64_t)v7 << 8);
        if (v275 != 0) {
            v277 = *(uint32_u *)(v276 + 24);
            v278 = v275 - 1;
            v279 = ((v277 >> 16) ^ v277) * 0x85ebca6b;
            v280 = ((v279 >> 13) ^ v279) * 0xc2b2ae35;
            v281 = (v280 >> 16) ^ v280;
            v282 = (uint8_t)v281 & 0x7f;
            v283 = v281 >> 7;
            for (;;) {
                v284 = v283 & v278;
                v285 = (uint64_t)local_918 + (uint64_t)v284 * 144;
                v286 = *(uint128_t *)v285;
                v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16(v282, v282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v287 != 0) {
                    v288 = (uint16_t)v287;
                    do {
                        v289 = ctz32(v288);
                        if (*(uint32_u *)(v285 + ((uint64_t)v289 << 3) + 16) != v277) goto continue_14063ce20;
                        v290 = (v284 << 4) | v289;
                        if (v290 == -1) goto break_b235;
                        v291 = *(uint32_u *)(v276 + 96);
                        v292 = ((uint64_t)*(uint32_u *)(local_918 + (uint64_t)(v290 >> 4) * 144 + ((uint64_t)(v289 & 0xf) << 3) + 20) << 4) + (uint64_t)local_488;
                        if (v291 >= 0) {
                            v293 = *(uint32_u *)(v292 + 8);
                            v294 = *(uint64_u *)(v276 + 48) + (int64_t)v291 * 24 + 8;
                            v295 = f32_to_i32_trunc(v8 * *(float_u *)(v292 + 4));
                            v296 = v295 - v293;
                            if (v295 <= v293) {
                                v297 = v296 + *(uint32_u *)v294;
                                v298 = v293 < 1;
                            } else {
                                v299 = ~*(uint32_u *)(v276 + 100) & 0x3fffff;
                                v297 = v296 + *(uint32_u *)(v276 + 124) + (v299 == 0 ? v299 : (uint32_t)*(uint8_t *)(v276 + 112));
                                v298 = *(uint32_u *)v294;
                            }
                            *(uint32_u *)v294 = v297 <= v298 ? v298 : v297;
                        }
                        v300 = *(uint32_u *)(v276 + 352);
                        if (v300 < 0) goto continue_b246;
                        v301 = *(uint32_u *)(v292 + 12);
                        v302 = *(uint64_u *)(v276 + 304) + (int64_t)v300 * 24 + 8;
                        v303 = f32_to_i32_trunc(v9 * *(float_u *)(v292 + 4));
                        v304 = v303 - v301;
                        if (v303 <= v301) {
                            v305 = v304 + *(uint32_u *)v302;
                            v306 = v301 < 1;
                            v307 = v305 <= v306 ? v306 : v305;
                        } else {
                            v308 = *(uint32_u *)v302;
                            v309 = ~*(uint32_u *)(v276 + 356) & 0x3fffff;
                            v310 = v304 + *(uint32_u *)(v276 + 380) + (v309 == 0 ? v309 : (uint32_t)*(uint8_t *)(v276 + 368));
                            v307 = v310 <= v308 ? v308 : v310;
                        }
                        *(uint32_u *)v302 = v307;
                        goto continue_b246;
                    continue_14063ce20:
                        v311 = (v288 - 1) & v288;
                        v288 = v311;
                    } while (v288 != 0);
                }
                if (movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0)) != 0) break;
                v283 = v284 + 1;
            }
        }
    break_b235:
        v312 = *(uint32_u *)(v276 + 96);
        if (v312 >= 0) {
            *(uint32_u *)(*(uint64_u *)(v276 + 48) + (int64_t)v312 * 24 + 8) = 0;
        }
        v313 = *(uint32_u *)(v276 + 352);
        if (v313 >= 0) {
            *(uint32_u *)(*(uint64_u *)(v276 + 304) + (int64_t)v313 * 24 + 8) = 0;
        }
    continue_b246:
        v314 = v7 + 2;
        v7 = v314;
    }
    v315 = *(uint32_u *)local_928;
    if (v315 != 0) {
        v316 = ((uint64_t)v315 << 4) + ((uint64_t)v315 << 7);
        v317 = 0;
        do {
            v318 = (uint64_t)local_d28 + v317;
            v319 = v318 + 1040;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v320 = v318 + 1041;
            if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                *(uint8_t *)v320 = 128;
            }
            v321 = v318 + 1042;
            if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                *(uint8_t *)v321 = 128;
            }
            v322 = v318 + 1043;
            if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                *(uint8_t *)v322 = 128;
            }
            v323 = v318 + 1044;
            if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                *(uint8_t *)v323 = 128;
            }
            v324 = v318 + 1045;
            if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                *(uint8_t *)v324 = 128;
            }
            v325 = v318 + 1046;
            if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                *(uint8_t *)v325 = 128;
            }
            v326 = v318 + 1047;
            if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                *(uint8_t *)v326 = 128;
            }
            v327 = v318 + 1048;
            if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                *(uint8_t *)v327 = 128;
            }
            v328 = v318 + 1049;
            if (!sub_overflow_s8(0, *(uint8_t *)v328)) {
                *(uint8_t *)v328 = 128;
            }
            v329 = v318 + 1050;
            if (!sub_overflow_s8(0, *(uint8_t *)v329)) {
                *(uint8_t *)v329 = 128;
            }
            v330 = v318 + 1051;
            if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                *(uint8_t *)v330 = 128;
            }
            v331 = v318 + 1052;
            if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                *(uint8_t *)v331 = 128;
            }
            v332 = v318 + 1053;
            if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                *(uint8_t *)v332 = 128;
            }
            v333 = v318 + 1054;
            if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                *(uint8_t *)v333 = 128;
            }
            v334 = v318 + 1055;
            if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                *(uint8_t *)v334 = 128;
            }
            v317 = v317 + 144;
        } while (v316 != v317);
    }
    v335 = *(ptr_u *)&local_cd4[148];
    v336 = *(uint32_u *)&local_cd4[144];
    if (__builtin_expect(!!(v336 != 0), 0)) {
        v337 = v336;
        do {
            if ((~*(uint32_u *)v335 & 0x3fffff) != 0) {
                *(uint32_u *)v335 = 0x3fffff;
                v338 = *(uint32_u *)&local_cd4[144] - 1;
                *(uint32_u *)&local_cd4[144] = v338;
                v337 = v338;
            }
            v335 = ((char *)(v335)) + 4;
        } while (v337 != 0);
        v335 = *(ptr_u *)&local_cd4[148];
    }
    if (__builtin_expect(!!((void *)local_c38 != v335 && v335 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v335)));
    }
    v339 = *(ptr_u *)&local_c38[264];
    v340 = *(uint32_u *)&local_c38[260];
    if (v340 != 0) {
        v341 = v340;
        do {
            if ((~*(uint32_u *)v339 & 0x3fffff) != 0) {
                *(uint32_u *)v339 = 0x3fffff;
                v342 = *(uint32_u *)&local_c38[260] - 1;
                *(uint32_u *)&local_c38[260] = v342;
                v341 = v342;
            }
            v339 = ((char *)(v339)) + 4;
        } while (v341 != 0);
        v339 = *(ptr_u *)&local_c38[264];
    }
    if (((v339 == NULL) | ((void *)local_b28 == v339)) == 0) {
        sub_144d9c130(((uint64_t)(v339)));
    }
    return;
}

void sub_14063d1c0(uint8_t a1)
{
    uint32_t v1, v10, v15, v16, v27, v31, v32, v38, v39, v41, v43, v44, v47, v49, v50, v51, v52, v53,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v77, v85, v93, v101,
        v112, v114, v116, v129, v130, v134, v135, v142, v145, v154, v156, v160, v161, v164, v165, v168,
        v170, v171, v172, v173, v174, v177, v178, v181, v183, v184, v185, v186, v187, v188, v193, v194,
        v195, v198, v199, v225, v226, v227, v229, v230, v232, v236, v237, v240, v241, v244, v248, v249,
        v250, v251, v252, v253, v254, v257, v258, v259, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v273, v277, v278, v281, v282, v285, v287, v288, v289, v290, v291, v292, v295, v296,
        v299, v301, v302, v303, v304, v305, v306, v307, v309, v317, v320, v323, v326, v329, v332, v335,
        v338, v341, v344, v347, v352, v353, v356, v357, v360, v361, v364, v365, v366, v369, v370, v385,
        v393, v394, v395, v397, v408, v410, v421, v423, v424, v425, v426, v433, v436, v437, v438, v439,
        v442, v443, v453, v455;
    uint128_t v2, v4, v5, v6, v11, v46, v73, v162, v163, v167, v180, v238, v239, v243, v261, v279, v280,
        v284, v298;
    uint8_t v3, v8, v40, v201, v204, v206, v208, v210, v212, v214, v216, v218, v220, v222, v224;
    uint64_t v7, v9, v12, v13, v14, v18, v20, v21, v24, v25, v30, v34, v35, v36, v37, v54, v55, v71, v72,
        v74, v79, v82, v83, v87, v90, v91, v95, v98, v99, v103, v106, v107, v115, v118, v119, v122, v124,
        v126, v128, v131, v132, v133, v136, v148, v149, v152, v153, v157, v158, v159, v175, v189, v196,
        v200, v202, v203, v205, v207, v209, v211, v213, v215, v217, v219, v221, v223, v233, v234, v235,
        v245, v246, v247, v255, v274, v275, v276, v293, v300, v308, v314, v350, v351, v354, v358, v362,
        v371, v374, v375, v378, v380, v382, v384, v386, v390, v391, v396, v399, v403, v412, v417, v420,
        v427, v428, v429, v431, v441, v444, v448, v457, v462, v465, v466, v469, v472, v474, v476, v478,
        v479;
    void *v17, *v19, *v22, *v23, *v26, *v28, *v29, *v42, *v45, *v48, *v75, *v76, *v78, *v80, *v81, *v84,
        *v86, *v88, *v89, *v92, *v94, *v96, *v97, *v100, *v102, *v104, *v105, *v113, *v117, *v120, *v121,
        *v123, *v125, *v127, *v137, *v138, *v151, *v155, *v166, *v169, *v176, *v179, *v182, *v190, *v197,
        *v231, *v242, *v256, *v260, *v272, *v283, *v286, *v294, *v297, *v311, *v312, *v316, *v319, *v322,
        *v325, *v328, *v331, *v334, *v337, *v340, *v343, *v346, *v349, *v355, *v359, *v363, *v376, *v377,
        *v379, *v381, *v383, *v387, *v388, *v389, *v392, *v398, *v400, *v401, *v402, *v404, *v405, *v406,
        *v407, *v409, *v411, *v413, *v414, *v418, *v419, *v422, *v430, *v432, *v434, *v435, *v440, *v445,
        *v446, *v447, *v449, *v450, *v451, *v452, *v454, *v456, *v458, *v459, *v463, *v464, *v467, *v468,
        *v470, *v471, *v473, *v475, *v477;
    struct s_14063d1c0_35 *v33, *v111;
    v256_t v108, v109, v110, v415, v416, v460, v461;
    struct s_14063d1c0_40 *v139;
    struct s_14063d1c0_41 *v140;
    uint16_t v141, v143, v146, v191, v310, v313;
    struct s_14063d1c0_42 *v144;
    struct s_14063d1c0_43 *v147;
    struct s_14063d1c0_44 *v150;
    struct s_14063d1c0_45 *v192;
    bool v228;
    struct class_1463cd1f0 *v315;
    struct class_1463cd1f0 *v318;
    struct class_1463cd1f0 *v321;
    struct class_1463cd1f0 *v324;
    struct class_1463cd1f0 *v327;
    struct class_1463cd1f0 *v330;
    struct class_1463cd1f0 *v333;
    struct class_1463cd1f0 *v336;
    struct class_1463cd1f0 *v339;
    struct class_1463cd1f0 *v342;
    struct class_1463cd1f0 *v345;
    struct class_1463cd1f0 *v348;
    struct s_14063f770_1 *v367, *v373;
    struct s_14063f770_0 *v368, *v372;
    uint8_t local_3f8[8];
    uint8_t local_3ec[4];
    uint8_t local_3e8[56];
    uint64_t local_3b0;
    uint8_t local_3a8[104];
    uint8_t local_180[24];
    uint8_t local_168[256];

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_14a1efc8c = 0;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v2 = *(uint128_t *)&g_14a15dff0;
        v3 = 1;
    } else {
        if (__builtin_expect(!!(v1 - *(uint32_u *)&g_14a1efc94 < 1000), 1)) {
            return;
        }
        if (*(uint16_u *)&g_14a1efc80 != *(uint16_u *)&g_14a1e8a20) {
            v2 = *(uint128_t *)&g_14a15dff0;
            v3 = 1;
        } else {
            v2 = *(uint128_t *)&g_14a15dff0;
            if (__builtin_expect(!!(*(uint32_u *)&g_14a1efc84 != *(uint32_u *)&g_14a1e8a24), 0)) {
                v3 = 1;
            } else {
                v4 = v_fsub32x4(*(uint128_t *)&g_14a1efca0, v2);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                    v7 = *(uint64_u *)&g_14a1e8a20;
                    *(uint32_u *)&g_14a1efc88 = *(uint32_u *)&g_14a1e8a28;
                    *(uint64_u *)&g_14a1efc80 = v7;
                    return;
                }
                v3 = 0;
            }
        }
    }
    v8 = *(uint8_t *)&g_14a210ca8;
    v9 = *(uint64_u *)&g_14a1e8a20;
    v10 = *(uint32_u *)&g_14a1e8a28;
    *(uint32_u *)&g_14a1efc94 = v1;
    *(uint128_t *)&g_14a1efca0 = v2;
    *(ptr_u *)&local_180[16] = local_168;
    *(uint64_u *)&local_180[8] = 32;
    *(ptr_u *)local_180 = (void *)&g_146540970;
    *(uint64_u *)&g_14a1efc80 = v9;
    *(uint32_u *)&g_14a1efc88 = v10;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        v11 = *(uint128_t *)&g_14a210c80;
        *(uint128_t *)local_3a8 = v11;
        *(uint128_t *)&local_3a8[16] = v2;
        *(uint128_t *)&local_3a8[32] = 0;
        *(uint64_u *)&local_3a8[48] = 0x200000000;
        *(uint8_t *)&local_3a8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint128_t *)&g_14a210c80;
        }
        v12 = *(uint64_u *)&g_14ab773e8;
        *(uint32_u *)&local_3a8[88] = 109;
        *(uint128_u *)&local_3a8[72] = 0;
        *(uint128_u *)&local_3a8[60] = 0;
        *(uint32_u *)&local_3a8[76] = 0x4000;
        *(uint32_u *)&local_3a8[92] = 2;
        *(uint64_u *)&local_3a8[96] = v12;
        *(uint128_t *)local_3a8 = v11;
        *(uint128_t *)&local_3a8[16] = v2;
        *(uint32_u *)&local_3a8[52] = 3;
        *(uint8_t *)&local_3a8[56] = 0;
        v13 = (uint64_t)local_3a8;
    } else {
        *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_3a8[32] = v2;
        *(uint64_u *)&local_3a8[48] = 0;
        *(uint8_t *)&local_3a8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)&g_14ab773e8;
        *(uint32_u *)&local_3a8[88] = 109;
        *(uint128_u *)&local_3a8[72] = 0;
        *(uint128_u *)&local_3a8[60] = 0;
        *(uint32_u *)&local_3a8[76] = 0x4000;
        *(uint32_u *)&local_3a8[92] = 2;
        *(uint64_u *)&local_3a8[96] = v14;
        v13 = (uint64_t)local_3a8;
    }
    sub_145024b40(((struct s_140004850_16 *)(v13)), local_180);
    v15 = *(uint32_u *)&local_180[12];
    if (v15 < 2) {
        v16 = v15;
    } else {
        v17 = *(ptr_u *)&local_180[16];
        v18 = (uint64_t)v15 << 3;
        v19 = ((char *)(v17)) + v18;
        v20 = 8;
        for (;;) {
            if (v18 == v20) {
                v21 = v15;
                break;
            }
            v22 = ((char *)(v17)) + v20;
            v23 = ((char *)(v22)) - 8;
            v24 = *(uint64_u *)v23;
            v20 = v20 + 8;
            if (v24 == *(uint64_u *)v22) {
                if ((uint64_t)v22 + 8 != (uint64_t)v19) {
                    do {
                        v25 = *(uint64_u *)(((char *)(v17)) + v20);
                        if (v24 != v25) {
                            v23 = ((char *)(v23)) + 8;
                            *(uint64_u *)v23 = v25;
                        }
                        v20 = v20 + 8;
                        v24 = v25;
                    } while (v18 != v20);
                    v17 = *(ptr_u *)&local_180[16];
                }
                v26 = ((char *)(v23)) + 8;
                if (__builtin_expect(!!(v26 != v19), 0)) {
                    memmove(v26, v19, ((uint64_t)(((char *)(v17)) + v18 - (uint64_t)v19)));
                    v27 = *(uint32_u *)&local_180[12] - (uint32_t)(((uint64_t)v19 - (uint64_t)v26) >> 3);
                    *(uint32_u *)&local_180[12] = v27;
                    v17 = *(ptr_u *)&local_180[16];
                    v21 = v27;
                } else {
                    v21 = v15;
                }
                break;
            }
        }
        sub_1406408e0(v17, ((char *)(v17)) + (v21 << 3), v21);
        v16 = *(uint32_u *)&local_180[12];
    }
    if (__builtin_expect(!!((v3 | (v16 != *(uint32_u *)&g_14a1efcb4)) == 0), 0)) {
        if (v16 == 0) goto L_b28;
        v28 = *(ptr_u *)&local_180[16];
        v29 = *(ptr_u *)&g_14a1efcb8;
        v30 = 0;
        for (;;) {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v28)) + (v30 << 3)) + 20) != *(uint32_u *)(((char *)(v29)) + (v30 << 2))) break;
            v30 = v30 + 1;
            if (v16 == v30) goto L_b28;
        }
    }
    *(uint128_t *)local_3e8 = 0;
    sub_144fd9dd0(local_3a8, sub_14023cb90());
    v31 = *(uint32_u *)&g_14a1efcc4;
    if (v31 != 0) {
        sub_140642dd0(((struct s_1400262f0_0 *)(local_3e8)), v31);
    }
    sub_144fd9d80(*(uint64_u *)local_3a8);
    v32 = *(uint32_u *)&g_14a1efcc4;
    if (v32 != 0) {
        v33 = ((struct s_14063d1c0_35 *)(*(ptr_u *)&g_14a1efcc8));
        v34 = ((uint64_t)v32 << 8) + (uint64_t)v33;
        *(uint64_u *)local_3f8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        do {
            v35 = v33->f0x8_64;
            v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
            v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
            v38 = (v37 >> 33) ^ v37;
            v39 = v38 >> 7;
            v40 = (uint8_t)v38 & 0x7f;
            for (;;) {
                v41 = *(uint32_u *)local_3e8;
                if (v41 != 0) {
                    v42 = *(ptr_u *)&local_3e8[8];
                    v43 = v41 - 1;
                    v44 = v39 & v43;
                    for (;;) {
                        v45 = ((char *)(v42)) + (uint64_t)v44 * 4240;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v47 != 0), 0)) {
                            v48 = ((char *)(v45)) + 16;
                            v49 = (uint16_t)v47;
                            for (;;) {
                                v50 = ctz32(v49);
                                if (*(uint64_u *)(((char *)(v48)) + ((v50 << 8) + ((uint64_t)v50 << 3))) == v35) {
                                    v51 = v41 << 4;
                                    v52 = v50 | (v44 << 4);
                                    if (v52 == v51) {
                                        v53 = v51;
                                        v54 = v53 >> 4;
                                        v55 = v53 & 0xf;
                                        goto break_b54;
                                    }
                                    v56 = v52;
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v56 >> 4) * 4240 + (v56 & 0xf)))) goto continue_14063d8ea;
                                        v57 = v56;
                                        v54 = v57 >> 4;
                                        v55 = v57 & 0xf;
                                        goto break_b54;
                                    continue_14063d8ea:
                                        v58 = v56 + 1;
                                        v56 = v58;
                                    } while (v51 != v56);
                                    v59 = v51;
                                    v54 = v59 >> 4;
                                    v55 = v59 & 0xf;
                                    goto break_b54;
                                }
                                v60 = (v49 - 1) & v49;
                                if (v60 == 0) break;
                                v49 = v60;
                            }
                        }
                        v61 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v61 != 0) break;
                        v44 = (v44 + 1) & v43;
                    }
                    v62 = *(uint32_u *)&local_3e8[4];
                    if (__builtin_expect(!!(v62 == v41 * 1392 / 100), 0)) {
                        v63 = v62;
                        goto continue_b373;
                    }
                    v64 = ctz32(v61);
                    v65 = v41 << 4;
                    v66 = (v44 << 4) | v64;
                    *(uint8_t *)(((char *)(v45)) + v64) = v40;
                    *(uint32_u *)&local_3e8[4] = v62 + 1;
                    if (v66 == v65) {
                        v67 = v65;
                    } else {
                        v68 = v66;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v68 >> 4) * 4240 + (v68 & 0xf)))), 1)) {
                                v67 = v68;
                                goto L_b44;
                            }
                            v69 = v68 + 1;
                            v68 = v69;
                        } while (v65 != v68);
                        v67 = v65;
                    }
                L_b44:
                    v70 = v67 & 0xf;
                    v54 = v67 >> 4;
                    v71 = (v70 << 8) + ((uint64_t)v70 << 3) + (v54 * 4240 + (uint64_t)v42);
                    *(uint64_u *)(v71 + 16) = v35;
                    *(uint64_u *)(v71 + 32) = 0;
                    *(uint32_u *)(v71 + 44) = 0x3fffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v72 = *(uint64_u *)*(uint64_u *)local_3f8;
                    if (v72 == 0) {
                        *(uint32_u *)(v71 + 52) = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v72 = *(uint64_u *)*(uint64_u *)local_3f8;
                    }
                    if (v72 == 0) {
                        *(uint32_u *)(v71 + 56) = 0;
                    }
                    *(v256_u *)(v71 + 80) = v256(0, 0, 0, 0);
                    *(v256_u *)(v71 + 64) = v256(0, 0, 0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v72 = *(uint64_u *)*(uint64_u *)local_3f8;
                    }
                    if (v72 == 0) {
                        *(uint32_u *)(v71 + 116) = 0;
                    }
                    *(uint32_u *)(v71 + 124) = 0x3fffff;
                    *(uint128_u *)(v71 + 144) = 0;
                    sub_1451acce0(((struct s_14012ea30_0 *)(v71 + 164)));
                    sub_1451acce0(((struct s_14012ea30_0 *)(v71 + 200)));
                    sub_1451acce0(((struct s_14012ea30_0 *)(v71 + 236)));
                    v55 = v70;
                    break;
                }
                v63 = 0;
            continue_b373:
                sub_140642dd0(((struct s_1400262f0_0 *)(local_3e8)), v63 << 1);
            }
        break_b54:
            v73 = *(uint128_u *)v33;
            v74 = (uint32_t)(((uint32_t)v55 << 8) + (v55 << 3)) + ((uint64_t)v42 + v54 * 4240);
            v75 = (void *)(v74 + 24);
            *(uint128_u *)(v74 + 36) = *(uint128_u *)(((char *)((void *)v33)) + 12);
            *(uint128_u *)v75 = v73;
            *(uint32_u *)(v74 + 52) = v33->f0x1c_32;
            *(uint32_u *)(v74 + 56) = v33->f0x20_32;
            if (__builtin_expect(!!(v33 == v75), 1)) {
                *(uint8_t *)(v74 + 112) = v33->f0x58_8;
                *(uint32_u *)(v74 + 116) = v33->f0x5c_32;
                *(uint128_u *)(v74 + 120) = *(uint128_u *)(((char *)((void *)v33)) + 96);
                *(uint32_u *)(v74 + 136) = v33->f0x70_32;
            } else {
                v76 = (void *)(v74 + 68);
                *(uint32_u *)v76 = 0;
                v77 = v33->f0x2c_32;
                if (v77 != 0) {
                    v78 = (void *)v33->f0x30_64;
                    v79 = ((uint64_t)v77 << 3) + ((uint64_t)v77 << 4);
                    v80 = (void *)(v74 + 64);
                    if (*(uint32_u *)v80 < v77) {
                        v81 = (void *)(v74 + 72);
                        v82 = *(uint64_u *)v81;
                        if (__builtin_expect(!!(v82 != 0), 0)) {
                            sub_144d9c130(v82);
                        }
                        *(uint64_u *)v81 = 0;
                        *(uint32_u *)v80 = 0;
                        v83 = sub_144d9c140(4, v79);
                        *(uint64_u *)v81 = v83;
                        if (__builtin_expect(!!(v83 == 0), 1)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v80 = v77;
                    }
                    memcpy(((void *)(*(uint64_u *)(v74 + 72))), v78, v79);
                    *(uint32_u *)v76 = v77;
                }
                v84 = (void *)(v74 + 84);
                *(uint32_u *)v84 = 0;
                v85 = v33->f0x3c_32;
                if (v85 != 0) {
                    v86 = (void *)v33->f0x40_64;
                    v87 = (uint64_t)v85 << 2;
                    v88 = (void *)(v74 + 80);
                    if (*(uint32_u *)v88 < v85) {
                        v89 = (void *)(v74 + 88);
                        v90 = *(uint64_u *)v89;
                        if (v90 != 0) {
                            sub_144d9c130(v90);
                        }
                        *(uint64_u *)v89 = 0;
                        *(uint32_u *)v88 = 0;
                        v91 = sub_144d9c140(4, v87);
                        *(uint64_u *)v89 = v91;
                        if (v91 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v88 = v85;
                    }
                    memcpy(((void *)(*(uint64_u *)(v74 + 88))), v86, v87);
                    *(uint32_u *)v84 = v85;
                }
                v92 = (void *)(v74 + 100);
                *(uint32_u *)v92 = 0;
                v93 = v33->f0x4c_32;
                if (v93 != 0) {
                    v94 = (void *)v33->f0x50_64;
                    v95 = (uint64_t)v93 << 2;
                    v96 = (void *)(v74 + 96);
                    if (*(uint32_u *)v96 < v93) {
                        v97 = (void *)(v74 + 104);
                        v98 = *(uint64_u *)v97;
                        if (__builtin_expect(!!(v98 != 0), 0)) {
                            sub_144d9c130(v98);
                        }
                        *(uint64_u *)v97 = 0;
                        *(uint32_u *)v96 = 0;
                        v99 = sub_144d9c140(4, v95);
                        *(uint64_u *)v97 = v99;
                        if (v99 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v96 = v93;
                    }
                    memcpy(((void *)(*(uint64_u *)(v74 + 104))), v94, v95);
                    *(uint32_u *)v92 = v93;
                }
                *(uint8_t *)(v74 + 112) = v33->f0x58_8;
                *(uint32_u *)(v74 + 116) = v33->f0x5c_32;
                *(uint128_u *)(v74 + 120) = *(uint128_u *)(((char *)((void *)v33)) + 96);
                *(uint32_u *)(v74 + 136) = v33->f0x70_32;
                v100 = (void *)(v74 + 148);
                *(uint32_u *)v100 = 0;
                v101 = v33->f0x7c_32;
                if (v101 == 0) goto continue_b66;
                v102 = (void *)v33->f0x80_64;
                v103 = (uint64_t)v101 << 2;
                v104 = (void *)(v74 + 144);
                if (*(uint32_u *)v104 < v101) {
                    v105 = (void *)(v74 + 152);
                    v106 = *(uint64_u *)v105;
                    if (v106 != 0) {
                        sub_144d9c130(v106);
                    }
                    *(uint64_u *)v105 = 0;
                    *(uint32_u *)v104 = 0;
                    v107 = sub_144d9c140(4, v103);
                    *(uint64_u *)v105 = v107;
                    if (v107 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v104 = v101;
                }
                memcpy(((void *)(*(uint64_u *)(v74 + 152))), v102, v103);
                *(uint32_u *)v100 = v101;
            }
        continue_b66:
            v108 = *(v256_u *)(((char *)((void *)v33)) + 136);
            v109 = *(v256_u *)(((char *)((void *)v33)) + 168);
            v110 = *(v256_u *)(((char *)((void *)v33)) + 200);
            v111 = ((struct s_14063d1c0_35 *)(((char *)((void *)v33)) + 256));
            *(v256_u *)(v74 + 248) = *(v256_u *)(((char *)((void *)v33)) + 224);
            *(v256_u *)(v74 + 224) = v110;
            *(v256_u *)(v74 + 192) = v109;
            *(v256_u *)(v74 + 160) = v108;
            v33 = v111;
        } while ((uint64_t)v33 != v34);
    }
    v112 = *(uint32_u *)&local_180[12];
    *(uint32_u *)&g_14a1efcb4 = 0;
    if (*(uint32_u *)&g_14a1efcb0 < v112) {
        v113 = (void *)sub_144d9c140(4, (uint64_t)v112 << 2);
        v114 = *(uint32_u *)&g_14a1efcb4;
        if (__builtin_expect(!!(v114 != 0), 0)) {
            memcpy(v113, ((void *)(*(uint64_u *)&g_14a1efcb8)), (uint64_t)v114 << 2);
        }
        v115 = *(uint64_u *)&g_14a1efcb8;
        if (v115 != 0) {
            sub_144d9c130(v115);
        }
        *(ptr_u *)&g_14a1efcb8 = v113;
        *(uint32_u *)&g_14a1efcb0 = v112;
    }
    v116 = *(uint32_u *)&g_14a1efcc4;
    if (v116 != 0) {
        v117 = *(ptr_u *)&g_14a1efcc8;
        v118 = (uint64_t)v116 << 8;
        v119 = 0;
        do {
            v120 = ((char *)(v117)) + v119;
            *(uint32_u *)(((char *)(v120)) + 124) = 0;
            v121 = ((char *)(v120)) + 128;
            v122 = *(uint64_u *)v121;
            if (__builtin_expect(!!(v122 != 0), 0)) {
                sub_144d9c130(v122);
            }
            *(uint32_u *)(((char *)(v120)) + 120) = 0;
            *(uint64_u *)v121 = 0;
            *(uint32_u *)(((char *)(v120)) + 76) = 0;
            v123 = ((char *)(v120)) + 80;
            v124 = *(uint64_u *)v123;
            if (__builtin_expect(!!(v124 != 0), 0)) {
                sub_144d9c130(v124);
            }
            *(uint32_u *)(((char *)(v120)) + 72) = 0;
            *(uint64_u *)v123 = 0;
            *(uint32_u *)(((char *)(v120)) + 60) = 0;
            v125 = ((char *)(v120)) + 64;
            v126 = *(uint64_u *)v125;
            if (v126 != 0) {
                sub_144d9c130(v126);
            }
            *(uint32_u *)(((char *)(v120)) + 56) = 0;
            *(uint64_u *)v125 = 0;
            *(uint32_u *)(((char *)(v120)) + 44) = 0;
            v127 = ((char *)(v120)) + 48;
            v128 = *(uint64_u *)v127;
            if (v128 != 0) {
                sub_144d9c130(v128);
            }
            *(uint32_u *)(((char *)(v120)) + 40) = 0;
            *(uint64_u *)v127 = 0;
            v119 = v119 + 256;
        } while (v118 != v119);
    }
    v129 = *(uint32_u *)&local_180[12];
    *(uint32_u *)&g_14a1efcc4 = 0;
    if (__builtin_expect(!!(*(uint32_u *)&g_14a1efcc0 < v129), 0)) {
        sub_140641fc0(v129);
        v130 = *(uint32_u *)&local_180[12];
    } else {
        v130 = v129;
    }
    v131 = *(uint32_u *)&g_14a1e8a1c;
    *(uint32_u *)&g_14a1efc90 = 0xffffffff;
    *(uint64_u *)&local_3e8[40] = v131;
    if (v130 != 0) {
        v132 = 0;
        do {
            v133 = v132 << 3;
            *(uint64_u *)local_3f8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_180[16] + v133) + 20);
            v134 = *(uint32_u *)&g_14a1efcb4;
            if (v134 == *(uint32_u *)&g_14a1efcb0) {
                v135 = v134 >> 1;
                ((void (*)(FD_ANYARGS))sub_145ed4010)((v134 > 1 ? v135 : 1) + v134, (uint8_t)v135);
                v136 = *(uint32_u *)&g_14a1efcb4;
            } else {
                v136 = v134;
            }
            v137 = *(ptr_u *)&g_14a1efcb8;
            *(uint32_u *)&g_14a1efcb4 = v136 + 1;
            if (v137 != NULL) {
                *(uint32_u *)(((char *)(v137)) + ((uint64_t)(uint32_t)v136 << 2)) = *(uint64_u *)local_3f8;
            }
            v138 = *(ptr_u *)&local_180[16];
            *(uint64_u *)&local_3e8[24] = v132;
            v139 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v138)) + v133)));
            v140 = (struct s_14063d1c0_41 *)sub_144f93d60(v139->f0x24_32, ((void *)(v139->f0x28_64)), 142);
            v141 = v140->f0x10_16;
            v142 = v141 + *(uint32_u *)&g_14a1efcc4;
            if (__builtin_expect(!!(*(uint32_u *)&g_14a1efcc0 < v142), 0)) {
                sub_140641fc0(v142);
                v143 = v140->f0x10_16;
            } else {
                v143 = v141;
            }
            if (v143 == 0) goto continue_b137;
            v144 = (struct s_14063d1c0_42 *)v140->f0x8_64;
            *(ptr_u *)&local_3e8[16] = ((char *)((void *)v144)) + (uint64_t)v143 * 72;
            v145 = 0;
            do {
                v146 = v144->f0x10_16;
                if (v146 == 0) goto continue_b132;
                v147 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
                v148 = sub_1452afef0(v147, 2, v144->f0x4_32);
                if ((uint32_t)v148 == -1) goto continue_b132;
                v149 = (uint32_t)v148;
                v150 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(v147->f0x90_64 + (v149 << 3))));
                if (v150 == NULL) goto continue_b132;
                if (v150->f0x18_16 == 0) goto continue_b132;
                v151 = (void *)v144->f0x8_64;
                v152 = (uint32_t)v146 << 3;
                v153 = 0;
                while (*(uint64_u *)(((char *)(v151)) + v153) == 0) {
                    v153 = v153 + 8;
                    if (v152 == v153) goto continue_b132;
                }
                v154 = *(uint32_u *)local_3e8;
                if (__builtin_expect(!!(v154 != 0), 1)) {
                    v155 = *(ptr_u *)&local_3e8[8];
                    v156 = v154 - 1;
                    v157 = ((uint64_t)v145 << 32) + *(uint64_u *)local_3f8;
                    v158 = ((v145 >> 1) ^ v157) * 0xff51afd7ed558ccd;
                    v159 = ((v158 >> 33) ^ v158) * 0xc4ceb9fe1a85ec53;
                    v160 = (v159 >> 33) ^ v159;
                    v161 = v160 >> 7;
                    v162 = (uint8_t)v160 & 0x7f;
                    v163 = v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v164 = v161;
                    for (;;) {
                        v165 = v164 & v156;
                        v166 = ((char *)(v155)) + (uint64_t)v165 * 4240;
                        v167 = *(uint128_t *)v166;
                        v168 = movemask8x16(v_eq8x16(v167, v163));
                        if (__builtin_expect(!!(v168 != 0), 1)) {
                            v169 = ((char *)(v166)) + 16;
                            v170 = (uint16_t)v168;
                            do {
                                v171 = ctz32(v170);
                                if (*(uint64_u *)(((char *)(v169)) + ((v171 << 8) + ((uint64_t)v171 << 3))) != v157) goto continue_14063de1d;
                                v172 = (v165 << 4) | v171;
                                if (v172 == -1) goto break_b128;
                                v173 = *(uint32_u *)&g_14a1efcc4;
                                if (v173 == *(uint32_u *)&g_14a1efcc0) {
                                    v174 = v173 >> 1;
                                    ((void (*)(FD_ANYARGS))sub_140641fc0)((v173 > 1 ? v174 : 1) + v173, (uint8_t)v174);
                                    v175 = *(uint32_u *)&g_14a1efcc4;
                                } else {
                                    v175 = v173;
                                }
                                v176 = *(ptr_u *)&g_14a1efcc8;
                                *(uint32_u *)&g_14a1efcc4 = v175 + 1;
                                if (v176 != NULL) {
                                    v177 = v171 & 0xf;
                                    sub_140640620(((struct s_140640620_0 *)(((char *)(v176)) + ((uint64_t)(uint32_t)v175 << 8))), ((struct s_140640620_1 *)(((char *)(v155)) + (uint64_t)(v172 >> 4) * 4240 + ((v177 << 8) + ((uint64_t)v177 << 3)) + 24)));
                                }
                                for (;;) {
                                    v178 = v161 & v156;
                                    v179 = ((char *)(v155)) + (uint64_t)v178 * 4240;
                                    v180 = *(uint128_t *)v179;
                                    v181 = movemask8x16(v_eq8x16(v180, v163));
                                    if (__builtin_expect(!!(v181 != 0), 0)) {
                                        v182 = ((char *)(v179)) + 16;
                                        v183 = (uint16_t)v181;
                                        do {
                                            v184 = ctz32(v183);
                                            if (*(uint64_u *)(((char *)(v182)) + ((v184 << 8) + ((uint64_t)v184 << 3))) != v157) goto continue_14063de54;
                                            v185 = v184 | (v178 << 4);
                                            if (__builtin_expect(!!(v185 == -1), 1)) {
                                                v145 = v145 + 1;
                                                goto continue_b132;
                                            }
                                            sub_140640c10(((struct s_140003fc0_0 *)(local_3e8)), v185);
                                            v145 = v145 + 1;
                                            goto continue_b132;
                                        continue_14063de54:
                                            v186 = (v183 - 1) & v183;
                                            v183 = v186;
                                        } while (v183 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) break;
                                    v161 = v178 + 1;
                                }
                                v145 = v145 + 1;
                                goto continue_b132;
                            continue_14063de1d:
                                v187 = (v170 - 1) & v170;
                                v170 = v187;
                            } while (v170 != 0);
                        }
                        if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) break;
                        v164 = v165 + 1;
                    }
                }
            break_b128:
                v188 = *(uint32_u *)&g_14a1efcc4;
                if (__builtin_expect(!!(v188 == *(uint32_u *)&g_14a1efcc0), 0)) {
                    sub_140641fc0((v188 > 1 ? v188 >> 1 : 1) + v188);
                    v189 = *(uint32_u *)&g_14a1efcc4;
                    v148 = v149;
                } else {
                    v189 = v188;
                }
                v190 = *(ptr_u *)&g_14a1efcc8;
                *(uint32_u *)&g_14a1efcc4 = v189 + 1;
                if (v190 == NULL) {
                    v145 = v145 + 1;
                } else {
                    sub_14063fbb0(((struct s_14063fbb0_0 *)(((char *)(v190)) + ((uint64_t)(uint32_t)v189 << 8))), *(uint64_u *)local_3f8, v145, v144, 1, (uint32_t)v148);
                    v145 = v145 + 1;
                }
            continue_b132:
                v144 = ((struct s_14063d1c0_42 *)(((char *)((void *)v144)) + 72));
            } while ((uint64_t)v144 != *(uint64_u *)&local_3e8[16]);
        continue_b137:
            v132 = *(uint64_u *)&local_3e8[24] + 1;
        } while (v132 < *(uint32_u *)&local_180[12]);
    }
    v191 = *(uint16_u *)&g_14a1efc80;
    if (v191 != 256) {
        v192 = (struct s_14063d1c0_45 *)(*(uint64_u *)*(uint64_u *)&g_14a1e89d8 + (uint64_t)v191 * 24);
        v193 = v192->f0xc_32;
        v194 = (v193 << 1) + *(uint32_u *)&g_14a1efcc4;
        if (*(uint32_u *)&g_14a1efcc0 >= v194) {
            v195 = v193;
        } else {
            sub_140641fc0(v194);
            v195 = v192->f0xc_32;
        }
        if (v195 != 0) {
            *(ptr_u *)&local_3e8[32] = v192;
            v196 = 0;
            do {
                v197 = (void *)(v192->f0x10_64 + v196 * 88);
                if (*(uint32_u *)(((char *)(v197)) + 12) == 0) goto continue_b161;
                v198 = *(uint32_u *)&g_14a1efc84;
                v199 = v198 * 12;
                v200 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199);
                v201 = (uint8_t)v200 - 6;
                if (v201 > 250) {
                    v202 = (v200 & 0xffffffffffffff00) | v201;
                } else {
                    v203 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 | 1);
                    v204 = (uint8_t)v203 - 6;
                    if (v204 > 250) {
                        v202 = (v203 & 0xffffffffffffff00) | v204;
                    } else {
                        v205 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 | 2);
                        v206 = (uint8_t)v205 - 6;
                        if (v206 > 250) {
                            v202 = (v205 & 0xffffffffffffff00) | v206;
                        } else {
                            v207 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 | 3);
                            v208 = (uint8_t)v207 - 6;
                            if (v208 > 250) {
                                v202 = (v207 & 0xffffffffffffff00) | v208;
                            } else {
                                v209 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 4);
                                v210 = (uint8_t)v209 - 6;
                                if (v210 > 250) {
                                    v202 = (v209 & 0xffffffffffffff00) | v210;
                                } else {
                                    v211 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 5);
                                    v212 = (uint8_t)v211 - 6;
                                    if (v212 > 250) {
                                        v202 = (v211 & 0xffffffffffffff00) | v212;
                                    } else {
                                        v213 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 6);
                                        v214 = (uint8_t)v213 - 6;
                                        if (v214 > 250) {
                                            v202 = (v213 & 0xffffffffffffff00) | v214;
                                        } else {
                                            v215 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 7);
                                            v216 = (uint8_t)v215 - 6;
                                            if (v216 > 250) {
                                                v202 = (v215 & 0xffffffffffffff00) | v216;
                                            } else {
                                                v217 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 8);
                                                v218 = (uint8_t)v217 - 6;
                                                if (v218 > 250) {
                                                    v202 = (v217 & 0xffffffffffffff00) | v218;
                                                } else {
                                                    v219 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 9);
                                                    v220 = (uint8_t)v219 - 6;
                                                    if (v220 > 250) {
                                                        v202 = (v219 & 0xffffffffffffff00) | v220;
                                                    } else {
                                                        v221 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 10);
                                                        v222 = (uint8_t)v221 - 6;
                                                        if (v222 > 250) {
                                                            v202 = (v221 & 0xffffffffffffff00) | v222;
                                                        } else {
                                                            v223 = sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 11);
                                                            v224 = (uint8_t)v223 - 6;
                                                            if (v224 <= 250) goto continue_b161;
                                                            v202 = (v223 & 0xffffffffffffff00) | v224;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (__builtin_expect(!!(*(int32_u *)&g_14a1efc90 < 0), 0)) {
                    v225 = *(uint32_u *)&g_14a1efcc4;
                    *(uint32_u *)&g_14a1efc90 = v225;
                    v202 = v225;
                }
                v226 = (v198 << 6) + (v196 << 1) + 256;
                v227 = *(uint32_u *)local_3e8;
                *(uint64_u *)&local_3e8[16] = v226;
                v228 = v227 == 0;
                v229 = (v202 & 0xffffffffffffff00) | (uint8_t)v228;
                if (__builtin_expect(!!(v228), 1)) {
                    *(uint32_u *)local_3f8 = v229;
                    *(uint64_u *)&local_3e8[48] = v226 | 1;
                    v230 = (v202 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)local_3ec = v230;
                } else {
                    *(uint64_u *)&local_3e8[24] = v196;
                    v231 = *(ptr_u *)&local_3e8[8];
                    v232 = v227 - 1;
                    v233 = ((uint64_t)v226 << 32) + *(uint64_u *)&local_3e8[40];
                    v234 = ((v226 >> 1) ^ v233) * 0xff51afd7ed558ccd;
                    v235 = ((v234 >> 33) ^ v234) * 0xc4ceb9fe1a85ec53;
                    v236 = (v235 >> 33) ^ v235;
                    v237 = v236 >> 7;
                    v238 = (uint8_t)v236 & 0x7f;
                    v239 = v_shuffle8x16(v238, v238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v240 = v237;
                    for (;;) {
                        v241 = v240 & v232;
                        v242 = ((char *)(v231)) + (uint64_t)v241 * 4240;
                        v243 = *(uint128_t *)v242;
                        v244 = movemask8x16(v_eq8x16(v243, v239));
                        if (__builtin_expect(!!(v244 == 0), 1)) {
                            v245 = v244;
                        } else {
                            v246 = (uint64_t)v242 + 16;
                            v247 = (uint16_t)v244;
                            do {
                                v248 = ctz32((uint32_t)v247);
                                if (*(uint64_u *)(v246 + ((v248 << 8) + ((uint64_t)v248 << 3))) != v233) goto continue_14063e92c;
                                v249 = (v241 << 4) | v248;
                                if (v249 == -1) {
                                    v250 = v226;
                                    v251 = (v247 & 0xffffffffffffff00) | 1;
                                    v252 = v227;
                                    goto break_b170;
                                }
                                v253 = *(uint32_u *)&g_14a1efcc4;
                                *(uint32_u *)local_3f8 = v232;
                                if (__builtin_expect(!!(v253 == *(uint32_u *)&g_14a1efcc0), 0)) {
                                    v254 = v253 >> 1;
                                    ((void (*)(FD_ANYARGS))sub_140641fc0)((v253 > 1 ? v254 : 1) + v253, (uint8_t)v254);
                                    v255 = *(uint32_u *)&g_14a1efcc4;
                                } else {
                                    v255 = v253;
                                }
                                v256 = *(ptr_u *)&g_14a1efcc8;
                                *(uint32_u *)&g_14a1efcc4 = v255 + 1;
                                if (v256 != NULL) {
                                    v257 = v248 & 0xf;
                                    sub_140640620(((struct s_140640620_0 *)(((char *)(v256)) + ((uint64_t)(uint32_t)v255 << 8))), ((struct s_140640620_1 *)(((char *)(v231)) + (uint64_t)(v249 >> 4) * 4240 + ((v257 << 8) + ((uint64_t)v257 << 3)) + 24)));
                                }
                                v258 = *(uint32_u *)local_3f8;
                                for (;;) {
                                    v259 = v237 & v258;
                                    v260 = ((char *)(v231)) + (uint64_t)v259 * 4240;
                                    v261 = *(uint128_t *)v260;
                                    v262 = movemask8x16(v_eq8x16(v261, v239));
                                    if (v262 != 0) {
                                        v246 = (uint64_t)v260 + 16;
                                        v263 = (uint16_t)v262;
                                        do {
                                            v264 = ctz32(v263);
                                            if (*(uint64_u *)(v246 + ((v264 << 8) + ((uint64_t)v264 << 3))) != v233) goto continue_14063f15e;
                                            v265 = v264 | (v259 << 4);
                                            if (v265 == -1) {
                                                v252 = v227;
                                                v250 = *(uint64_u *)&local_3e8[16];
                                                v251 = 0;
                                                goto break_b170;
                                            }
                                            ((void (*)(FD_ANYARGS))sub_140640c10)(local_3e8, v265,   &v246);
                                            v252 = *(uint32_u *)local_3e8;
                                            v250 = *(uint64_u *)&local_3e8[16];
                                            v251 = 0;
                                            goto break_b170;
                                        continue_14063f15e:
                                            v266 = (v263 - 1) & v263;
                                            v263 = v266;
                                        } while (v263 != 0);
                                    }
                                    v267 = movemask8x16(v_select8x16(v261, v_neg8x16(v261), v261) & v_ne8x16(v261, 0));
                                    if (v267 != 0) {
                                        v252 = v227;
                                        v246 = v267;
                                        break;
                                    }
                                    v237 = v259 + 1;
                                }
                                v250 = *(uint64_u *)&local_3e8[16];
                                v251 = 0;
                                goto break_b170;
                            continue_14063e92c:
                                v268 = ((uint32_t)v247 - 1) & (uint32_t)v247;
                                v247 = v268;
                            } while (v268 != 0);
                            v245 = v268;
                        }
                        v269 = movemask8x16(v_select8x16(v243, v_neg8x16(v243), v243) & v_ne8x16(v243, 0));
                        if (__builtin_expect(!!(v269 != 0), 0)) {
                            v250 = v226;
                            v251 = (v245 & 0xffffffffffffff00) | 1;
                            v252 = v227;
                            v246 = v269;
                            break;
                        }
                        v240 = v241 + 1;
                    }
                break_b170:
                    v270 = v250 | 1;
                    *(uint32_u *)local_3f8 = v251;
                    *(uint64_u *)&local_3e8[48] = v270;
                    if (v252 == 0) {
                        v271 = (v246 & 0xffffffffffffff00) | 1;
                        v196 = *(uint64_u *)&local_3e8[24];
                        v192 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                        *(uint32_u *)local_3ec = v271;
                    } else {
                        v272 = *(ptr_u *)&local_3e8[8];
                        v273 = v252 - 1;
                        v274 = ((uint64_t)v270 << 32) + *(uint64_u *)&local_3e8[40];
                        v275 = ((v270 >> 1) ^ v274) * 0xff51afd7ed558ccd;
                        v276 = ((v275 >> 33) ^ v275) * 0xc4ceb9fe1a85ec53;
                        v277 = (v276 >> 33) ^ v276;
                        v278 = v277 >> 7;
                        v279 = (uint8_t)v277 & 0x7f;
                        v280 = v_shuffle8x16(v279, v279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v281 = v278;
                        for (;;) {
                            v282 = v281 & v273;
                            v283 = ((char *)(v272)) + (uint64_t)v282 * 4240;
                            v284 = *(uint128_t *)v283;
                            v285 = movemask8x16(v_eq8x16(v284, v280));
                            if (v285 != 0) {
                                v286 = ((char *)(v283)) + 16;
                                v287 = (uint16_t)v285;
                                do {
                                    v288 = ctz32(v287);
                                    if (*(uint64_u *)(((char *)(v286)) + ((v288 << 8) + ((uint64_t)v288 << 3))) != v274) goto continue_14063e94f;
                                    v289 = (v282 << 4) | v288;
                                    if (v289 == -1) {
                                        v290 = ((uint64_t)v286 & 0xffffffffffffff00) | 1;
                                        v196 = *(uint64_u *)&local_3e8[24];
                                        v192 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                                        *(uint32_u *)local_3ec = v290;
                                        goto L_b178;
                                    }
                                    v291 = *(uint32_u *)&g_14a1efcc4;
                                    if (v291 == *(uint32_u *)&g_14a1efcc0) {
                                        v292 = v291 >> 1;
                                        ((void (*)(FD_ANYARGS))sub_140641fc0)((v291 > 1 ? v292 : 1) + v291, (uint8_t)v292);
                                        v293 = *(uint32_u *)&g_14a1efcc4;
                                    } else {
                                        v293 = v291;
                                    }
                                    v294 = *(ptr_u *)&g_14a1efcc8;
                                    *(uint32_u *)&g_14a1efcc4 = v293 + 1;
                                    if (v294 != NULL) {
                                        v295 = v288 & 0xf;
                                        sub_140640620(((struct s_140640620_0 *)(((char *)(v294)) + ((uint64_t)(uint32_t)v293 << 8))), ((struct s_140640620_1 *)(((char *)(v272)) + (uint64_t)(v289 >> 4) * 4240 + ((v295 << 8) + ((uint64_t)v295 << 3)) + 24)));
                                    }
                                    for (;;) {
                                        v296 = v278 & v273;
                                        v297 = ((char *)(v272)) + (uint64_t)v296 * 4240;
                                        v298 = *(uint128_t *)v297;
                                        v299 = movemask8x16(v_eq8x16(v298, v280));
                                        if (v299 != 0) {
                                            v300 = (uint64_t)v297 + 16;
                                            v301 = (uint16_t)v299;
                                            do {
                                                v302 = ctz32(v301);
                                                if (*(uint64_u *)(v300 + ((v302 << 8) + ((uint64_t)v302 << 3))) != v274) goto continue_14063f181;
                                                v303 = v302 | (v296 << 4);
                                                if (v303 == -1) goto break_b232;
                                                ((void (*)(FD_ANYARGS))sub_140640c10)(local_3e8, v303,   &v300);
                                                goto break_b232;
                                            continue_14063f181:
                                                v304 = (v301 - 1) & v301;
                                                v301 = v304;
                                            } while (v301 != 0);
                                        }
                                        v305 = movemask8x16(v_select8x16(v298, v_neg8x16(v298), v298) & v_ne8x16(v298, 0));
                                        if (v305 != 0) {
                                            v300 = v305;
                                            break;
                                        }
                                        v278 = v296 + 1;
                                    }
                                break_b232:
                                    v192 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                                    v196 = *(uint64_u *)&local_3e8[24];
                                    if (*(uint8_t *)local_3f8 == 0) goto continue_b161;
                                    *(uint32_u *)local_3ec = 0;
                                    *(uint32_u *)local_3f8 = (v300 & 0xffffffffffffff00) | 1;
                                    goto L_b178;
                                continue_14063e94f:
                                    v306 = (v287 - 1) & v287;
                                    v287 = v306;
                                } while (v287 != 0);
                            }
                            v307 = movemask8x16(v_select8x16(v284, v_neg8x16(v284), v284) & v_ne8x16(v284, 0));
                            if (v307 != 0) {
                                v308 = v307;
                                break;
                            }
                            v281 = v282 + 1;
                        }
                        v309 = (v308 & 0xffffffffffffff00) | 1;
                        v196 = *(uint64_u *)&local_3e8[24];
                        v192 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_3e8[32]));
                        *(uint32_u *)local_3ec = v309;
                    }
                }
            L_b178:
                sub_14063f740(((struct s_14063f740_0 *)(local_3a8)));
                sub_144fd9dd0(&local_3b0, sub_14023cb90());
                if (__builtin_expect(!!(*(uint16_u *)&local_3a8[18] <= 11), 1)) {
                    v310 = *(uint16_u *)&local_3a8[16];
                    v311 = *(ptr_u *)&local_3a8[8];
                    v312 = (void *)sub_144d9c140(8, 96);
                    memcpy(v312, v311, (uint32_t)v310 << 3);
                    if (__builtin_expect(!!(v311 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v311)));
                    }
                    *(uint16_u *)&local_3a8[18] = 12;
                    *(ptr_u *)&local_3a8[8] = v312;
                }
                sub_144fd9d80(local_3b0);
                v313 = *(uint16_u *)&local_3a8[16];
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199) - 1) > 4) {
                    v314 = v313;
                } else {
                    v315 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v315))->ctor();
                    v315->f0x10_32 = 1;
                    sub_14063f6e0(0, ((char *)((void *)v315)) + 8, ((char *)((void *)v315)) + 9);
                    v316 = *(ptr_u *)&local_3a8[8];
                    v317 = (uint32_t)v313 + 1;
                    *(uint16_u *)&local_3a8[16] = v317;
                    *(ptr_u *)(((char *)(v316)) + ((uint64_t)v313 << 3)) = v315;
                    v314 = v317;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 | 1) - 1) <= 4) {
                    v318 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v318))->ctor();
                    v318->f0x10_32 = 1;
                    sub_14063f6e0(1, ((char *)((void *)v318)) + 8, ((char *)((void *)v318)) + 9);
                    v319 = *(ptr_u *)&local_3a8[8];
                    v320 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v320;
                    *(ptr_u *)(((char *)(v319)) + ((uint64_t)(uint16_t)v314 << 3)) = v318;
                    v314 = v320;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 | 2) - 1) <= 4) {
                    v321 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v321))->ctor();
                    v321->f0x10_32 = 1;
                    sub_14063f6e0(2, ((char *)((void *)v321)) + 8, ((char *)((void *)v321)) + 9);
                    v322 = *(ptr_u *)&local_3a8[8];
                    v323 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v323;
                    *(ptr_u *)(((char *)(v322)) + ((uint64_t)(uint16_t)v314 << 3)) = v321;
                    v314 = v323;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 | 3) - 1) <= 4) {
                    v324 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v324))->ctor();
                    v324->f0x10_32 = 1;
                    sub_14063f6e0(3, ((char *)((void *)v324)) + 8, ((char *)((void *)v324)) + 9);
                    v325 = *(ptr_u *)&local_3a8[8];
                    v326 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v326;
                    *(ptr_u *)(((char *)(v325)) + ((uint64_t)(uint16_t)v314 << 3)) = v324;
                    v314 = v326;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 4) - 1) <= 4) {
                    v327 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v327))->ctor();
                    v327->f0x10_32 = 1;
                    sub_14063f6e0(4, ((char *)((void *)v327)) + 8, ((char *)((void *)v327)) + 9);
                    v328 = *(ptr_u *)&local_3a8[8];
                    v329 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v329;
                    *(ptr_u *)(((char *)(v328)) + ((uint64_t)(uint16_t)v314 << 3)) = v327;
                    v314 = v329;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 5) - 1) <= 4) {
                    v330 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v330))->ctor();
                    v330->f0x10_32 = 1;
                    sub_14063f6e0(5, ((char *)((void *)v330)) + 8, ((char *)((void *)v330)) + 9);
                    v331 = *(ptr_u *)&local_3a8[8];
                    v332 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v332;
                    *(ptr_u *)(((char *)(v331)) + ((uint64_t)(uint16_t)v314 << 3)) = v330;
                    v314 = v332;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 6) - 1) <= 4) {
                    v333 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v333))->ctor();
                    v333->f0x10_32 = 1;
                    sub_14063f6e0(6, ((char *)((void *)v333)) + 8, ((char *)((void *)v333)) + 9);
                    v334 = *(ptr_u *)&local_3a8[8];
                    v335 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v335;
                    *(ptr_u *)(((char *)(v334)) + ((uint64_t)(uint16_t)v314 << 3)) = v333;
                    v314 = v335;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 7) - 1) <= 4) {
                    v336 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v336))->ctor();
                    v336->f0x10_32 = 1;
                    sub_14063f6e0(7, ((char *)((void *)v336)) + 8, ((char *)((void *)v336)) + 9);
                    v337 = *(ptr_u *)&local_3a8[8];
                    v338 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v338;
                    *(ptr_u *)(((char *)(v337)) + ((uint64_t)(uint16_t)v314 << 3)) = v336;
                    v314 = v338;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 8) - 1) <= 4) {
                    v339 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v339))->ctor();
                    v339->f0x10_32 = 1;
                    sub_14063f6e0(8, ((char *)((void *)v339)) + 8, ((char *)((void *)v339)) + 9);
                    v340 = *(ptr_u *)&local_3a8[8];
                    v341 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v341;
                    *(ptr_u *)(((char *)(v340)) + ((uint64_t)(uint16_t)v314 << 3)) = v339;
                    v314 = v341;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 9) - 1) <= 4) {
                    v342 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v342))->ctor();
                    v342->f0x10_32 = 1;
                    sub_14063f6e0(9, ((char *)((void *)v342)) + 8, ((char *)((void *)v342)) + 9);
                    v343 = *(ptr_u *)&local_3a8[8];
                    v344 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v344;
                    *(ptr_u *)(((char *)(v343)) + ((uint64_t)(uint16_t)v314 << 3)) = v342;
                    v314 = v344;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 10) - 1) <= 4) {
                    v345 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v345))->ctor();
                    v345->f0x10_32 = 1;
                    sub_14063f6e0(10, ((char *)((void *)v345)) + 8, ((char *)((void *)v345)) + 9);
                    v346 = *(ptr_u *)&local_3a8[8];
                    v347 = v314 + 1;
                    *(uint16_u *)&local_3a8[16] = v347;
                    *(ptr_u *)(((char *)(v346)) + ((uint64_t)(uint16_t)v314 << 3)) = v345;
                    v314 = v347;
                }
                if ((uint8_t)((uint8_t)sub_1452afec0(((struct s_1402339d0_0 *)(v197)), v199 + 11) - 1) <= 4) {
                    v348 = (struct class_1463cd1f0 *)sub_144f97130(24);
                    ((struct class_1463cd1f0 *)(v348))->ctor();
                    v348->f0x10_32 = 1;
                    sub_14063f6e0(11, ((char *)((void *)v348)) + 8, ((char *)((void *)v348)) + 9);
                    v349 = *(ptr_u *)&local_3a8[8];
                    *(uint16_u *)&local_3a8[16] = v314 + 1;
                    *(ptr_u *)(((char *)(v349)) + ((uint64_t)(uint16_t)v314 << 3)) = v348;
                }
                v350 = sub_1452afeb0(*(uint16_u *)&g_14a1efc80, (uint32_t)v196);
                v351 = *(uint64_u *)&local_3e8[16];
                if (*(uint8_t *)local_3f8 != 0) {
                    v352 = *(uint32_u *)&g_14a1efcc4;
                    *(uint32_u *)&local_3a8[24] = 1;
                    if (v352 == *(uint32_u *)&g_14a1efcc0) {
                        v353 = v352 >> 1;
                        ((void (*)(FD_ANYARGS))sub_140641fc0)((v352 > 1 ? v353 : 1) + v352, (uint8_t)v353);
                        v354 = *(uint32_u *)&g_14a1efcc4;
                        v351 = *(uint64_u *)&local_3e8[16];
                    } else {
                        v354 = v352;
                    }
                    v355 = *(ptr_u *)&g_14a1efcc8;
                    *(uint32_u *)&g_14a1efcc4 = v354 + 1;
                    if (v355 != NULL) {
                        sub_14063fbb0(((struct s_14063fbb0_0 *)(((char *)(v355)) + ((uint64_t)(uint32_t)v354 << 8))), *(uint64_u *)&local_3e8[40], v351, ((struct s_14063d1c0_42 *)(local_3a8)), 2, (uint32_t)v350);
                    }
                }
                if (*(uint8_t *)local_3ec == 0) {
                    sub_1416a9eb0(((struct s_1416a9eb0_0 *)(local_3a8)));
                } else {
                    v356 = *(uint32_u *)&g_14a1efcc4;
                    *(uint32_u *)&local_3a8[24] = 2;
                    if (v356 == *(uint32_u *)&g_14a1efcc0) {
                        v357 = v356 >> 1;
                        ((void (*)(FD_ANYARGS))sub_140641fc0)((v356 > 1 ? v357 : 1) + v356, (uint8_t)v357);
                        v358 = *(uint32_u *)&g_14a1efcc4;
                    } else {
                        v358 = v356;
                    }
                    v359 = *(ptr_u *)&g_14a1efcc8;
                    *(uint32_u *)&g_14a1efcc4 = v358 + 1;
                    if (v359 == NULL) {
                        sub_1416a9eb0(((struct s_1416a9eb0_0 *)(local_3a8)));
                    } else {
                        sub_14063fbb0(((struct s_14063fbb0_0 *)(((char *)(v359)) + ((uint64_t)(uint32_t)v358 << 8))), *(uint64_u *)&local_3e8[40], *(uint64_u *)&local_3e8[48], ((struct s_14063d1c0_42 *)(local_3a8)), 2, (uint32_t)v350);
                        sub_1416a9eb0(((struct s_1416a9eb0_0 *)(local_3a8)));
                    }
                }
            continue_b161:
                v196 = v196 + 1;
            } while (v196 < v192->f0xc_32);
        }
    }
    v360 = *(uint32_u *)&g_14a1efcb0;
    if (__builtin_expect(!!(v360 != 0), 0)) {
        v361 = *(uint32_u *)&g_14a1efcb4;
        if (__builtin_expect(!!(v360 > v361), 1)) {
            if (__builtin_expect(!!(v361 == 0), 0)) {
                v362 = *(uint64_u *)&g_14a1efcb8;
                v363 = NULL;
            } else {
                v363 = (void *)sub_144d9c140(4, (uint64_t)v361 << 2);
                memcpy(v363, ((void *)(*(uint64_u *)&g_14a1efcb8)), (uint64_t)*(uint32_u *)&g_14a1efcb4 << 2);
                v362 = *(uint64_u *)&g_14a1efcb8;
            }
            if (v362 != 0) {
                sub_144d9c130(v362);
            }
            *(ptr_u *)&g_14a1efcb8 = v363;
            *(uint32_u *)&g_14a1efcb0 = v361;
        }
    }
    v364 = *(uint32_u *)&g_14a1efcc0;
    v365 = *(uint32_u *)&g_14a1efcc4;
    if (v364 == 0) {
        v366 = v365;
    } else {
        if (v364 <= v365) {
            v366 = v365;
            goto L_b262;
        }
        if (__builtin_expect(!!(v365 == 0), 0)) {
            v367 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
            v368 = NULL;
            v369 = 0;
        } else {
            v368 = (struct s_14063f770_0 *)sub_144d9c140(8, (uint64_t)v365 << 8);
            v367 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
            v370 = *(uint32_u *)&g_14a1efcc4;
            if (v370 == 0) {
                v369 = v365;
            } else {
                v371 = (uint64_t)v370 << 8;
                v372 = v368;
                v373 = v367;
                v374 = v371;
                do {
                    if (v372 != NULL) {
                        sub_14063f770(v372, v373);
                    }
                    v372 = ((struct s_14063f770_0 *)(((char *)((void *)v372)) + 256));
                    v373 = ((struct s_14063f770_0 *)(((char *)((void *)v373)) + 256));
                    v374 = v374 - 256;
                } while (v374 != 0);
                v375 = 0;
                do {
                    v376 = ((char *)((void *)v367)) + v375;
                    *(uint32_u *)(((char *)(v376)) + 124) = 0;
                    v377 = ((char *)(v376)) + 128;
                    v378 = *(uint64_u *)v377;
                    if (v378 != 0) {
                        sub_144d9c130(v378);
                    }
                    *(uint32_u *)(((char *)(v376)) + 120) = 0;
                    *(uint64_u *)v377 = 0;
                    *(uint32_u *)(((char *)(v376)) + 76) = 0;
                    v379 = ((char *)(v376)) + 80;
                    v380 = *(uint64_u *)v379;
                    if (v380 != 0) {
                        sub_144d9c130(v380);
                    }
                    *(uint32_u *)(((char *)(v376)) + 72) = 0;
                    *(uint64_u *)v379 = 0;
                    *(uint32_u *)(((char *)(v376)) + 60) = 0;
                    v381 = ((char *)(v376)) + 64;
                    v382 = *(uint64_u *)v381;
                    if (v382 != 0) {
                        sub_144d9c130(v382);
                    }
                    *(uint32_u *)(((char *)(v376)) + 56) = 0;
                    *(uint64_u *)v381 = 0;
                    *(uint32_u *)(((char *)(v376)) + 44) = 0;
                    v383 = ((char *)(v376)) + 48;
                    v384 = *(uint64_u *)v383;
                    if (v384 != 0) {
                        sub_144d9c130(v384);
                    }
                    *(uint32_u *)(((char *)(v376)) + 40) = 0;
                    *(uint64_u *)v383 = 0;
                    v375 = v375 + 256;
                } while (v371 != v375);
                v367 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
                v369 = v365;
            }
        }
        if (v367 != NULL) {
            sub_144d9c130(((uint64_t)(v367)));
        }
        *(ptr_u *)&g_14a1efcc8 = v368;
        *(uint32_u *)&g_14a1efcc0 = v369;
        v366 = *(uint32_u *)&g_14a1efcc4;
    }
    if (v366 == 0) {
        v385 = *(uint32_u *)&g_14a1efcd4;
        goto L_b268;
    }
L_b262:
    v386 = 0;
    v385 = *(uint32_u *)&g_14a1efcd4;
    v387 = *(ptr_u *)&g_14a1efcc8;
    v388 = *(ptr_u *)&g_14a1efcd8;
    do {
        v389 = ((char *)(v387)) + (v386 << 8);
        v390 = (uint64_t)v385 - 1;
        for (;;) {
            if ((int32_t)v390 < 0) break;
            v391 = (uint64_t)((uint32_t)v390 & 0x7fffffff) * 112;
            v392 = ((char *)(v388)) + v391;
            if (*(uint64_u *)(((char *)(v389)) + 8) == *(uint64_u *)v392) {
                sub_1456ce8f0(((struct s_1456ce8f0_0 *)(v389)), ((struct s_1456ce8f0_1 *)(v392)));
                sub_1456ce990(((void *)(v391 + *(uint64_u *)&g_14a1efcd8)));
                v366 = *(uint32_u *)&g_14a1efcc4;
                v385 = *(uint32_u *)&g_14a1efcd4;
                v387 = *(ptr_u *)&g_14a1efcc8;
                v388 = *(ptr_u *)&g_14a1efcd8;
                break;
            }
            v390 = v390 - 1;
        }
        v386 = v386 + 1;
    } while (v386 < v366);
L_b268:
    v393 = v385 + *(uint32_u *)&local_3e8[4];
    v394 = *(uint32_u *)&g_14a1efcd0;
    if (v394 >= v393) {
        v395 = v394;
    } else {
        v396 = sub_144d9c140(8, (uint64_t)v393 * 112);
        v397 = *(uint32_u *)&g_14a1efcd4;
        v398 = *(ptr_u *)&g_14a1efcd8;
        if (v397 != 0) {
            v399 = (uint64_t)v397 * 112;
            v400 = ((char *)(v398)) + 24;
            v401 = (void *)(v396 + 24);
            v402 = (void *)(v396 + 8);
            v403 = 0;
            do {
                if (v396 + v403 == 0) goto continue_b276;
                v404 = ((char *)(v400)) + v403;
                v405 = ((char *)(v401)) + v403;
                *(uint64_u *)(((char *)(v405)) - 24) = *(uint64_u *)(((char *)(v404)) - 24);
                v406 = ((char *)(v405)) - 16;
                *(uint128_u *)v406 = 0;
                v407 = ((char *)(v404)) - 16;
                v408 = *(uint32_u *)v407;
                v409 = ((char *)(v404)) - 12;
                v410 = *(uint32_u *)v409;
                if (__builtin_expect(!!(v410 == 0 || v408 != 0), 0)) {
                    *(uint32_u *)v406 = v408;
                    *(uint32_u *)(((char *)(v405)) - 12) = v410;
                    *(uint32_u *)v409 = 0;
                } else {
                    *(ptr_u *)local_3f8 = v398;
                    sub_1457d8360(((struct s_140058f30_0 *)(((char *)(v402)) + v403)), v410);
                    v411 = ((char *)(v405)) - 8;
                    memcpy(((void *)(*(uint64_u *)v411)), ((void *)(*(uint64_u *)(((char *)(v404)) - 8))), (uint64_t)*(uint32_u *)v409 << 2);
                    v398 = *(ptr_u *)local_3f8;
                    v412 = *(uint64_u *)v411;
                    *(uint64_u *)v406 = *(uint64_u *)v407;
                    *(uint64_u *)v407 = 0;
                    if (v412 != 0) {
                        sub_144d9c130(v412);
                        v398 = *(ptr_u *)local_3f8;
                    }
                }
                v413 = ((char *)(v405)) - 8;
                *(uint64_u *)v413 = 0;
                v414 = ((char *)(v404)) - 8;
                *(uint64_u *)v413 = *(uint64_u *)v414;
                *(uint64_u *)v414 = 0;
                *(uint32_u *)v407 = 0;
                v415 = *(v256_u *)v404;
                v416 = *(v256_u *)(((char *)(v404)) + 32);
                *(v256_u *)(((char *)(v405)) + 49) = *(v256_u *)(((char *)(v404)) + 49);
                *(v256_u *)(((char *)(v405)) + 32) = v416;
                *(v256_u *)v405 = v415;
            continue_b276:
                v403 = v403 + 112;
            } while (v399 != v403);
            v417 = 0;
            do {
                v418 = ((char *)(v398)) + v417;
                *(uint32_u *)(((char *)(v418)) + 12) = 0;
                v419 = ((char *)(v418)) + 16;
                v420 = *(uint64_u *)v419;
                if (__builtin_expect(!!(v420 != 0), 0)) {
                    sub_144d9c130(v420);
                }
                *(uint32_u *)(((char *)(v418)) + 8) = 0;
                *(uint64_u *)v419 = 0;
                v417 = v417 + 112;
            } while (v399 != v417);
            v398 = *(ptr_u *)&g_14a1efcd8;
        }
        if (__builtin_expect(!!(v398 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v398)));
        }
        *(uint64_u *)&g_14a1efcd8 = v396;
        *(uint32_u *)&g_14a1efcd0 = v393;
        v395 = v393;
    }
    v421 = *(uint32_u *)local_3e8;
    v422 = *(ptr_u *)&local_3e8[8];
    v423 = v421 << 4;
    if (__builtin_expect(!!(v423 == 0), 0)) {
        v424 = 0;
    } else {
        v424 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v422)) + (uint64_t)(v424 >> 4) * 4240 + (v424 & 0xf)))) break;
            v425 = v424 + 1;
            if (v423 == v425) {
                v424 = v423;
                break;
            }
            v424 = v425;
        }
    }
    *(uint64_u *)local_3f8 = v421;
    v426 = v424 & 0xf;
    v427 = (uint64_t)(v421 & 0xfffffff) * 4240;
    v428 = (uint64_t)(v424 >> 4) * 4240 + ((v426 << 8) + ((uint64_t)v426 << 3));
    if (__builtin_expect(!!(v428 != v427), 1)) {
        v429 = v427 + 16;
        v430 = ((char *)(v422)) + 8;
        v431 = v428 + 16;
        do {
            v432 = ((char *)(v430)) + v431;
            if (__builtin_expect(!!((uint8_t)sub_14063fd20(((struct s_14063fd20_0 *)(v432))) != 0), 0)) {
                v433 = *(uint32_u *)&g_14a1efcd4;
                v434 = *(ptr_u *)&g_14a1efcd8;
                *(uint32_u *)&g_14a1efcd4 = v433 + 1;
                v435 = ((char *)(v434)) + (uint64_t)v433 * 112;
                if (v434 != NULL) {
                    *(uint128_u *)v435 = 0;
                    *(uint64_u *)(((char *)(v435)) + 16) = 0;
                    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)(v435)) + 28)));
                    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)(v435)) + 64)));
                }
                sub_140641e10(((struct s_140641e10_0 *)(v432)), ((struct s_140641e10_1 *)(v435)));
            }
            if (v424 == v423) {
                v436 = v423;
                goto continue_b297;
            }
            v436 = v424 + 1;
            for (;;) {
                if (v436 >= v423) {
                    if (__builtin_expect(!!(v436 == v423), 1)) {
                        v436 = v423;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v422)) + (uint64_t)(v436 >> 4) * 4240 + (v436 & 0xf)))) break;
                v436 = v436 + 1;
            }
        continue_b297:
            v437 = v436 & 0xf;
            v431 = (uint64_t)(v436 >> 4) * 4240 + ((v437 << 8) + ((uint64_t)v437 << 3)) + 16;
            v424 = v436;
        } while (v431 != v429);
        v395 = *(uint32_u *)&g_14a1efcd0;
    }
    v438 = *(uint64_u *)local_3f8;
    if (v395 != 0) {
        v439 = *(uint32_u *)&g_14a1efcd4;
        if (v395 > v439) {
            if (v439 == 0) {
                v440 = *(ptr_u *)&g_14a1efcd8;
                v441 = 0;
                v442 = 0;
            } else {
                v441 = sub_144d9c140(8, (uint64_t)v439 * 112);
                v440 = *(ptr_u *)&g_14a1efcd8;
                v443 = *(uint32_u *)&g_14a1efcd4;
                if (v443 == 0) {
                    v442 = v439;
                } else {
                    v444 = (uint64_t)v443 * 112;
                    v445 = ((char *)(v440)) + 24;
                    v446 = (void *)(v441 + 24);
                    v447 = (void *)(v441 + 8);
                    v448 = 0;
                    do {
                        if (v441 + v448 == 0) goto continue_b314;
                        v449 = ((char *)(v445)) + v448;
                        v450 = ((char *)(v446)) + v448;
                        *(uint64_u *)(((char *)(v450)) - 24) = *(uint64_u *)(((char *)(v449)) - 24);
                        v451 = ((char *)(v450)) - 16;
                        *(uint128_u *)v451 = 0;
                        v452 = ((char *)(v449)) - 16;
                        v453 = *(uint32_u *)v452;
                        v454 = ((char *)(v449)) - 12;
                        v455 = *(uint32_u *)v454;
                        if (v455 == 0 || v453 != 0) {
                            *(uint32_u *)v451 = v453;
                            *(uint32_u *)(((char *)(v450)) - 12) = v455;
                            *(uint32_u *)v454 = 0;
                        } else {
                            *(ptr_u *)local_3f8 = v440;
                            sub_1457d8360(((struct s_140058f30_0 *)(((char *)(v447)) + v448)), v455);
                            v456 = ((char *)(v450)) - 8;
                            memcpy(((void *)(*(uint64_u *)v456)), ((void *)(*(uint64_u *)(((char *)(v449)) - 8))), (uint64_t)*(uint32_u *)v454 << 2);
                            v440 = *(ptr_u *)local_3f8;
                            v457 = *(uint64_u *)v456;
                            *(uint64_u *)v451 = *(uint64_u *)v452;
                            *(uint64_u *)v452 = 0;
                            if (v457 != 0) {
                                sub_144d9c130(v457);
                                v440 = *(ptr_u *)local_3f8;
                            }
                        }
                        v458 = ((char *)(v450)) - 8;
                        *(uint64_u *)v458 = 0;
                        v459 = ((char *)(v449)) - 8;
                        *(uint64_u *)v458 = *(uint64_u *)v459;
                        *(uint64_u *)v459 = 0;
                        *(uint32_u *)v452 = 0;
                        v460 = *(v256_u *)v449;
                        v461 = *(v256_u *)(((char *)(v449)) + 32);
                        *(v256_u *)(((char *)(v450)) + 49) = *(v256_u *)(((char *)(v449)) + 49);
                        *(v256_u *)(((char *)(v450)) + 32) = v461;
                        *(v256_u *)v450 = v460;
                    continue_b314:
                        v448 = v448 + 112;
                    } while (v444 != v448);
                    v462 = 0;
                    do {
                        v463 = ((char *)(v440)) + v462;
                        *(uint32_u *)(((char *)(v463)) + 12) = 0;
                        v464 = ((char *)(v463)) + 16;
                        v465 = *(uint64_u *)v464;
                        if (v465 != 0) {
                            sub_144d9c130(v465);
                        }
                        *(uint32_u *)(((char *)(v463)) + 8) = 0;
                        *(uint64_u *)v464 = 0;
                        v462 = v462 + 112;
                    } while (v444 != v462);
                    v440 = *(ptr_u *)&g_14a1efcd8;
                    v442 = v439;
                }
            }
            if (v440 != NULL) {
                sub_144d9c130(((uint64_t)(v440)));
            }
            *(uint64_u *)&g_14a1efcd8 = v441;
            v422 = *(ptr_u *)&local_3e8[8];
            v438 = *(uint32_u *)local_3e8;
            *(uint32_u *)&g_14a1efcd0 = v442;
        }
    }
    if (v438 != 0) {
        v466 = (uint64_t)v438 * 4240 + (uint64_t)v422;
        v467 = ((char *)(v422)) + 152;
        v468 = v422;
        do {
            v469 = 0;
            v470 = v467;
            do {
                v471 = ((char *)(v468)) + v469;
                if (sub_overflow_s8(0, *(uint8_t *)v471)) goto continue_b326;
                *(uint8_t *)v471 = 128;
                *(uint32_u *)(((char *)(v470)) - 4) = 0;
                v472 = *(uint64_u *)v470;
                if (v472 != 0) {
                    sub_144d9c130(v472);
                }
                *(uint32_u *)(((char *)(v470)) - 8) = 0;
                *(uint64_u *)v470 = 0;
                *(uint32_u *)(((char *)(v470)) - 52) = 0;
                v473 = ((char *)(v470)) - 48;
                v474 = *(uint64_u *)v473;
                if (v474 != 0) {
                    sub_144d9c130(v474);
                }
                *(uint32_u *)(((char *)(v470)) - 56) = 0;
                *(uint64_u *)v473 = 0;
                *(uint32_u *)(((char *)(v470)) - 68) = 0;
                v475 = ((char *)(v470)) - 64;
                v476 = *(uint64_u *)v475;
                if (v476 != 0) {
                    sub_144d9c130(v476);
                }
                *(uint32_u *)(((char *)(v470)) - 72) = 0;
                *(uint64_u *)v475 = 0;
                *(uint32_u *)(((char *)(v470)) - 84) = 0;
                v477 = ((char *)(v470)) - 80;
                v478 = *(uint64_u *)v477;
                if (v478 != 0) {
                    sub_144d9c130(v478);
                }
                *(uint32_u *)(((char *)(v470)) - 88) = 0;
                *(uint64_u *)v477 = 0;
            continue_b326:
                v469 = v469 + 1;
                v470 = ((char *)(v470)) + 264;
            } while (v469 != 16);
            v468 = ((char *)(v468)) + 4240;
            v467 = ((char *)(v467)) + 4240;
        } while ((uint64_t)v468 != v466);
    }
    if (v422 != NULL) {
        sub_144d9c130(((uint64_t)(v422)));
    }
L_b28:
    *(uint32_u *)&local_180[12] = 0;
    v479 = *(uint64_u *)&local_180[16];
    if ((uint64_t)local_168 == v479 || v479 == 0) {
        return;
    }
    sub_144d9c130(v479);
    return;
}

void sub_14063f6e0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = a1 << 1;
    *(uint8_t *)a2 = (uint32_t)a1 > 11 ? 0 : (uint32_t)(uint8_t)v1;
    *(uint8_t *)a3 = (uint32_t)a1 < 12 ? (uint32_t)(uint8_t)(v1 + 2) : 24;
    return;
}

struct class_1463cd1f0 *class_1463cd1f0::ctor()
{
    sub_140c3f6a0(((char *)((void *)this)) + 8);
    this->vt = ((struct class_1463cd1f0_vtbl *)((void *)&g_1463cd1f0));
    this->f0x10_32 = 1;
    return this;
}

struct s_14063f740_0 *sub_14063f740(struct s_14063f740_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

struct s_14063f770_0 *sub_14063f770(struct s_14063f770_0 *a1, struct s_14063f770_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v6, v7, v10, v13, v16;
    uint32_t v4, v5, v8, v9, v11, v12, v14, v15;
    v256_t v17, v18, v19;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)a1 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(uint128_u *)&a1->f0x28_32 = 0;
    v4 = a2->f0x2c_32;
    v5 = a2->f0x28_32;
    if (__builtin_expect(!!(((v5 != 0) | (v4 == 0)) != 1), 1)) {
        sub_1456c0ff0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 40)), v4);
        v6 = a2->f0x2c_32;
        memcpy(((void *)(a1->f0x30_64)), ((void *)(a2->f0x30_64)), (v6 << 3) + (v6 << 4));
        v7 = a1->f0x30_64;
        a1->f0x28_64 = a2->f0x28_64;
        a2->f0x28_64 = 0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    } else {
        a1->f0x28_32 = v5;
        a1->f0x2c_32 = v4;
        a2->f0x2c_32 = 0;
    }
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x30_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x28_32 = 0;
    *(uint128_u *)&a1->f0x38_32 = 0;
    v8 = a2->f0x3c_32;
    v9 = a2->f0x38_32;
    if (__builtin_expect(!!(((v9 != 0) | (v8 == 0)) != 1), 1)) {
        sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 56)), v8);
        memcpy(((void *)(a1->f0x40_64)), ((void *)(a2->f0x40_64)), (uint64_t)a2->f0x3c_32 << 2);
        v10 = a1->f0x40_64;
        a1->f0x38_64 = a2->f0x38_64;
        a2->f0x38_64 = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    } else {
        a1->f0x38_32 = v9;
        a1->f0x3c_32 = v8;
        a2->f0x3c_32 = 0;
    }
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x40_64 = 0;
    a2->f0x40_64 = 0;
    a2->f0x38_32 = 0;
    *(uint128_u *)&a1->f0x48_32 = 0;
    v11 = a2->f0x4c_32;
    v12 = a2->f0x48_32;
    if (__builtin_expect(!!(((v12 != 0) | (v11 == 0)) != 1), 1)) {
        sub_140641f50(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), v11);
        memcpy(((void *)(a1->f0x50_64)), ((void *)(a2->f0x50_64)), (uint64_t)a2->f0x4c_32 << 2);
        v13 = a1->f0x50_64;
        a1->f0x48_64 = a2->f0x48_64;
        a2->f0x48_64 = 0;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    } else {
        a1->f0x48_32 = v12;
        a1->f0x4c_32 = v11;
        a2->f0x4c_32 = 0;
    }
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x50_64 = 0;
    a2->f0x50_64 = 0;
    a2->f0x48_32 = 0;
    a1->f0x58_8 = a2->f0x58_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = *(uint128_u *)(((char *)((void *)a2)) + 96);
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_u *)&a1->f0x78_32 = 0;
    v14 = a2->f0x7c_32;
    v15 = a2->f0x78_32;
    if (__builtin_expect(!!(((v15 != 0) | (v14 == 0)) != 1), 1)) {
        sub_1457d8360(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 120)), v14);
        memcpy(((void *)(a1->f0x80_64)), ((void *)(a2->f0x80_64)), (uint64_t)a2->f0x7c_32 << 2);
        v16 = a1->f0x80_64;
        a1->f0x78_64 = a2->f0x78_64;
        a2->f0x78_64 = 0;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    } else {
        a1->f0x78_32 = v15;
        a1->f0x7c_32 = v14;
        a2->f0x7c_32 = 0;
    }
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x80_64 = 0;
    a2->f0x80_64 = 0;
    a2->f0x78_32 = 0;
    v17 = *(v256_u *)(((char *)((void *)a2)) + 136);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 168);
    v19 = *(v256_u *)(((char *)((void *)a2)) + 200);
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v19;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v17;
    return a1;
}

struct s_14063fbb0_0 *sub_14063fbb0(struct s_14063fbb0_0 *a1, uint32_t a2, uint32_t a3, struct s_1406412d0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0x3fffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0x1c_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x64_32 = 0x3fffff;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 140)));
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 176)));
    sub_1451acce0(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 212)));
    sub_1406412d0(a1, a2, a3, a4, v1, v2);
    return a1;
}

int32_t sub_14063fd20(struct s_14063fd20_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v7, v8, v9, v10, v13;
    void *v4, *v11;
    uint64_t v5, v6;
    uint8_t v12;
    int32_t v14, v15;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x70_8 & ((~a1->f0x64_32 & 0x3fffff) != 0)) != 0 || a1->f0x7c_32 != 0) {
        return v1;
    }
    v2 = a1->f0x88_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x2c_32;
    if (v3 == 0) {
        return 0;
    }
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v4 = (void *)a1->f0x30_64;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v4)) + v6;
        v12 = *(uint8_t *)(((char *)(v11)) + 16);
        v13 = *(uint32_u *)(((char *)(v11)) + 12);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 17) == 1), 0)) {
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v10 = v13 > v10 ? v13 : v10;
            } else {
                v9 = v13 > v9 ? v13 : v9;
            }
        } else if (v12 != 0) {
            v8 = v13 > v8 ? v13 : v8;
        } else {
            v7 = v13 > v7 ? v13 : v7;
        }
        v6 = v6 + 24;
    } while (v5 != v6);
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0xac_32 < v8) {
            return v1;
        }
    }
    if (v7 != 0) {
        if (*(uint32_u *)&g_14abbef40 - v2 < v7) {
            return v1;
        }
    }
    if (v10 != 0) {
        v14 = (uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 176)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
        if ((uint32_t)(v14 > 0 ? v14 * 1000 : 0) < v10) {
            return v1;
        }
    }
    if (v9 != 0) {
        v15 = (uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 140)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
        if ((uint32_t)(v15 > 0 ? v15 * 1000 : 0) < v9) {
            return v1;
        }
    }
    return 0;
}

void sub_14063fe80(void *a1, struct s_14063fe80_1 *a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v15, v21, v47, v70, v96, v118, v120, v124;
    uint32_t v5, v7, v8, v9, v10, v11, v12, v17, v18, v19, v22, v24, v26, v33, v34, v36, v37, v38, v41,
        v43, v44, v45, v46, v48, v49, v52, v54, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v71, v73, v75, v82, v83, v85, v86, v87, v90, v92, v93, v94, v95, v97, v98, v101, v103, v105, v106,
        v109, v110, v111, v112, v113, v114, v115, v117, v119;
    uint128_t v13, v14, v40, v55, v59, v89, v104, v108;
    void *v16, *v35, *v39, *v42, *v50, *v58, *v84, *v88, *v91, *v99, *v107, *v123;
    bool v20, v23, v28, v32, v51, v69, v72, v77, v81, v100;
    uint64_t v25, v27, v29, v30, v31, v74, v76, v78, v79, v80;
    uint8_t v53, v102;
    struct s_14063fe80_33 *v116;
    struct s_14063fe80_34 *v121;
    int32_t v122;
    uint8_t local_a18[64];
    uint8_t local_9d8[16];
    uint8_t local_9c8[2400];

    v1 = a2->f0x18_16;
    if (!(v1 == 0)) {
        *(uint32_u *)&local_a18[32] = a3;
        *(ptr_u *)&local_a18[48] = a1;
        *(ptr_u *)&local_9d8[8] = local_9c8;
        *(uint64_u *)local_9d8 = 300;
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            sub_144f52420(((struct s_1400bf7d0_0 *)(a2->f0x10_64 + v2)), local_a18);
            v5 = *(uint32_u *)local_a18;
            if ((uint32_t)sub_145024890(*(uint32_u *)&local_9d8[4], ((void *)(*(uint64_u *)&local_9d8[8])), v5) != -1) goto continue_b5;
            if ((uint8_t)sub_14063b240(v5) != 0) {
                sub_140058f30(((struct s_140058f30_0 *)(local_9d8)), v5);
                v4 = a2->f0x18_16;
            }
        continue_b5:
            v3 = v3 + 1;
            v2 = v2 + 72;
        } while (v3 < v4);
        v6 = sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, a2->f0x8_32);
        v7 = *(uint32_u *)&local_9d8[4];
        *(uint32_u *)*(uint64_u *)&local_a18[48] = 0x3fffff;
        if (v7 != 0) {
            v8 = *(uint16_u *)&local_a18[32];
            *(uint32_u *)&local_a18[16] = 0x7fffffff;
            v9 = ((uint32_t)v6 << 16) | v8;
            *(uint32_u *)&local_a18[24] = v9;
            v10 = ((uint16_t)v6 ^ v9) * 0x85ebca6b;
            *(uint32_u *)&local_a18[44] = ((uint64_t)(a4 ^ 1) << 1) - 5;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            *(uint32_u *)&local_a18[20] = v12 >> 7;
            v13 = (uint8_t)v12 & 0x7f;
            v14 = v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v15 = 0;
            do {
                v16 = *(ptr_u *)&local_9d8[8];
                *(uint64_u *)&local_a18[56] = v15;
                v17 = *(uint32_u *)(((char *)(v16)) + (v15 << 3));
                *(uint64_u *)&local_a18[32] = ((uint64_u)(sub_144e929d0(v17)));
                v18 = *(uint32_u *)&g_147f4b650;
                for (;;) {
                continue_b9:
                    if (__builtin_expect(!!((v18 & 0x1ff0000) == 0), 1)) {
                        v19 = atomic_cas32((uint64_t)&g_147f4b650, v18, v18 + 1);
                        v20 = v18 == v19;
                        if (v18 == v19) break;
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                    } else {
                        v21 = v18;
                        v22 = atomic_cas32((uint64_t)&g_147f4b650, v18, v18 + 256);
                        v23 = v18 == v22;
                        if (v18 != v22) {
                            v18 = v23 ? v21 : (uint64_t)v22;
                            continue;
                        }
                        v24 = ((uint32_t)*(uint64_u *)&g_147f4b658 >> 7) & 0xffffff;
                        v25 = *(uint64_u *)&g_147f4b658;
                        v26 = v24;
                        while (v26 != 0) {
                            if (__builtin_expect(!!(v25 < 4294967296), 0)) {
                                pause();
                                v25 = *(uint64_u *)&g_147f4b658;
                            } else {
                                v27 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                v28 = v25 == v27;
                                v29 = v28 ? v25 : v27;
                                if (v25 == v29) {
                                    v18 = v21;
                                    goto continue_b9;
                                }
                                v25 = v29;
                            }
                            v26 = v26 - 1;
                        }
                        v30 = *(uint64_u *)&g_147f4b658;
                        do {
                            *(uint64_u *)local_a18 = v30;
                            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_a18) {
                                if ((uint8_t)sub_140006180(&g_147f4b658, 1, local_a18) != 0) {
                                    v18 = v21;
                                    goto continue_b9;
                                }
                            }
                            v31 = atomic_cas64((uint64_t)&g_147f4b658, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                            v32 = v30 == v31;
                            v30 = v32 ? v30 : v31;
                        } while (*(uint64_u *)local_a18 != (uint64_t)v30);
                        v18 = v21;
                    }
                }
                v33 = *(uint32_u *)&g_147f4b670;
                *(uint32_u *)&local_a18[28] = 0;
                *(uint32_u *)&local_a18[12] = v17;
                if (v33 == 0) {
                    v34 = v17;
                } else {
                    v35 = *(ptr_u *)&g_147f4b680;
                    v36 = v33 - 1;
                    v37 = *(uint32_u *)&local_a18[20];
                    for (;;) {
                        v38 = v37 & v36;
                        v39 = ((char *)(v35)) + (uint64_t)v38 * 5392;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v14));
                        if (v41 != 0) {
                            v42 = ((char *)(v39)) + 16;
                            v43 = (uint16_t)v41;
                            do {
                                v44 = ctz32(v43);
                                v45 = *(uint32_u *)(((char *)(v42)) + (uint64_t)v44 * 336);
                                if (v45 == -49152 || v45 != *(uint32_u *)&local_a18[24]) goto continue_140640134;
                                v46 = (v38 << 4) | v44;
                                if (v46 == -1) {
                                    v34 = v17;
                                    goto break_b45;
                                }
                                v47 = (uint64_t)(v44 & 0xf) * 336 + ((uint64_t)v35 + (uint64_t)(v46 >> 4) * 5392);
                                v48 = *(uint32_u *)(v47 + 32);
                                if (v48 == 0) {
                                    v34 = v17;
                                    goto break_b45;
                                }
                                v49 = v17 & 0x3fffff;
                                v50 = *(ptr_u *)(v47 + 48);
                                v51 = v49 == 0x3fffff;
                                v52 = v51 ? 0xffffffff : v49;
                                v53 = v49 != 0x3fffff;
                                v54 = v48 - 1;
                                v55 = (uint8_t)v52 & 0x7f;
                                v56 = v52 >> 7;
                                for (;;) {
                                    v57 = v56 & v54;
                                    v58 = ((char *)(v50)) + (uint64_t)v57 * 144;
                                    v59 = *(uint128_t *)v58;
                                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v60 != 0) {
                                        v61 = (uint16_t)v60;
                                    if (__builtin_expect(!!(v60 != 0), 0)) {
                                            v62 = ctz32(v61);
                                            v63 = *(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 3) + 16) & 0x3fffff;
                                            if ((uint8_t)(v63 != 0x3fffff ? (uint32_t)((v49 == v63) & v53) : (uint32_t)v51) == 0) goto continue_14064021c;
                                            v34 = *(uint32_u *)&local_a18[12];
                                            v64 = (v57 << 4) | v62;
                                            if (v64 == -1) goto break_b45;
                                            *(uint32_u *)&local_a18[28] = *(uint32_u *)(((char *)(v50)) + (uint64_t)(v64 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3) + 20);
                                            goto break_b45;
                                        continue_14064021c:
                                            v65 = (v61 - 1) & v61;
                                            v61 = v65;
                                        } while (v61 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                                    v56 = v57 + 1;
                                }
                                v34 = *(uint32_u *)&local_a18[12];
                                goto break_b45;
                            continue_140640134:
                                v66 = (v43 - 1) & v43;
                                v43 = v66;
                            } while (v43 != 0);
                        }
                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                            v34 = v17;
                            break;
                        }
                        v37 = v38 + 1;
                    }
                }
            break_b45:
                sub_140323580(((struct s_14002cd70_36 *)(&g_147f4b650)));
                v67 = *(uint32_u *)&g_1498e6bb0;
                for (;;) {
                continue_b46:
                    if (__builtin_expect(!!((v67 & 0x1ff0000) == 0), 1)) {
                        v68 = atomic_cas32((uint64_t)&g_1498e6bb0, v67, v67 + 1);
                        v69 = v67 == v68;
                        if (v67 == v68) break;
                        v67 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                    } else {
                        v70 = v67;
                        v71 = atomic_cas32((uint64_t)&g_1498e6bb0, v67, v67 + 256);
                        v72 = v67 == v71;
                        if (__builtin_expect(!!(v67 != v71), 0)) {
                            v67 = v72 ? v70 : (uint64_t)v71;
                            continue;
                        }
                        v73 = ((uint32_t)*(uint64_u *)&g_1498e6bb8 >> 7) & 0xffffff;
                        v74 = *(uint64_u *)&g_1498e6bb8;
                        v75 = v73;
                        while (v75 != 0) {
                            if (__builtin_expect(!!(v74 < 4294967296), 0)) {
                                pause();
                                v74 = *(uint64_u *)&g_1498e6bb8;
                            } else {
                                v76 = atomic_cas64((uint64_t)&g_1498e6bb8, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                                v77 = v74 == v76;
                                v78 = v77 ? v74 : v76;
                                if (v74 == v78) {
                                    v67 = v70;
                                    goto continue_b46;
                                }
                                v74 = v78;
                            }
                            v75 = v75 - 1;
                        }
                        v79 = *(uint64_u *)&g_1498e6bb8;
                        do {
                            *(uint64_u *)local_a18 = v79;
                            for (; v79 <= 4294967295; v79 = *(uint64_u *)local_a18) {
                                if ((uint8_t)sub_140006180(&g_1498e6bb8, 1, local_a18) != 0) {
                                    v67 = v70;
                                    goto continue_b46;
                                }
                            }
                            v80 = atomic_cas64((uint64_t)&g_1498e6bb8, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                            v81 = v79 == v80;
                            v79 = v81 ? v79 : v80;
                        } while (*(uint64_u *)local_a18 != (uint64_t)v79);
                        v67 = v70;
                    }
                }
                v82 = *(uint32_u *)&g_1498e6bd0;
                if (v82 == 0) {
                    v83 = 0;
                } else {
                    v84 = *(ptr_u *)&g_1498e6be0;
                    v85 = v82 - 1;
                    v86 = *(uint32_u *)&local_a18[20];
                    for (;;) {
                        v87 = v86 & v85;
                        v88 = ((char *)(v84)) + (uint64_t)v87 * 5392;
                        v89 = *(uint128_t *)v88;
                        v90 = movemask8x16(v_eq8x16(v89, v14));
                        if (v90 != 0) {
                            v91 = ((char *)(v88)) + 16;
                            v92 = (uint16_t)v90;
                            do {
                                v93 = ctz32(v92);
                                v94 = *(uint32_u *)(((char *)(v91)) + (uint64_t)v93 * 336);
                                if (v94 == -49152 || v94 != *(uint32_u *)&local_a18[24]) goto continue_1406403a7;
                                v95 = (v87 << 4) | v93;
                                if (v95 == -1) {
                                    v83 = 0;
                                    goto L_b82;
                                }
                                v96 = (uint64_t)(v93 & 0xf) * 336 + ((uint64_t)v84 + (uint64_t)(v95 >> 4) * 5392);
                                v97 = *(uint32_u *)(v96 + 32);
                                if (v97 == 0) {
                                    v83 = 0;
                                    goto L_b82;
                                }
                                v98 = v34 & 0x3fffff;
                                v99 = *(ptr_u *)(v96 + 48);
                                v100 = v98 == 0x3fffff;
                                v101 = v100 ? 0xffffffff : v98;
                                v102 = v98 != 0x3fffff;
                                v103 = v97 - 1;
                                v104 = (uint8_t)v101 & 0x7f;
                                v105 = v101 >> 7;
                                for (;;) {
                                    v106 = v105 & v103;
                                    v107 = ((char *)(v99)) + (uint64_t)v106 * 144;
                                    v108 = *(uint128_t *)v107;
                                    v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v109 != 0) {
                                        v110 = (uint16_t)v109;
                                        do {
                                            v111 = ctz32(v110);
                                            v112 = *(uint32_u *)(((char *)(v107)) + ((uint64_t)v111 << 3) + 16) & 0x3fffff;
                                            if ((uint8_t)(v112 != 0x3fffff ? (uint32_t)((v98 == v112) & v102) : (uint32_t)v100) == 0) goto continue_140640495;
                                            v34 = *(uint32_u *)&local_a18[12];
                                            v113 = (v106 << 4) | v111;
                                            if (v113 == -1) {
                                                v83 = 0;
                                                goto L_b82;
                                            }
                                            v83 = *(uint32_u *)(((char *)(v99)) + (uint64_t)(v113 >> 4) * 144 + ((uint64_t)(v111 & 0xf) << 3) + 20);
                                            goto L_b82;
                                        continue_140640495:
                                            v114 = (v110 - 1) & v110;
                                            v110 = v114;
                                        } while (v110 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0)) != 0) break;
                                    v105 = v106 + 1;
                                }
                                v34 = *(uint32_u *)&local_a18[12];
                                v83 = 0;
                                goto L_b82;
                            continue_1406403a7:
                                v115 = (v92 - 1) & v92;
                                v92 = v115;
                            } while (v92 != 0);
                        }
                        if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
                        v86 = v87 + 1;
                    }
                    v83 = 0;
                }
            L_b82:
                sub_140323580(((struct s_14002cd70_36 *)(&g_1498e6bb0)));
                v116 = ((struct s_14063fe80_33 *)(*(ptr_u *)(*(uint64_u *)&local_a18[32] + 248)));
                if (v116 == NULL) {
                    v117 = 0;
                } else {
                    v117 = (int16_t)v116->f0x8d8_16;
                }
                v118 = *(uint64_u *)&g_146df5b88;
                v119 = v83 + *(uint32_u *)&local_a18[28] + v117;
                v120 = (uint64_t)(uint32_t)v118 * 0x5cdcfaa7 + (v118 >> 32);
                v121 = ((struct s_1401648f0_34 *)(*(ptr_u *)&local_a18[32]));
                *(uint64_u *)&g_146df5b88 = v120;
                v122 = ((v121->f0x84_8 & 8) == 0 ? 0 : *(uint32_u *)&local_a18[44]) + v119 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v120 & 0x7fff) * 0.00030517578f);
                if (v122 < *(int32_u *)&local_a18[16]) {
                    v123 = *(ptr_u *)&local_a18[48];
                    *(uint32_u *)&local_a18[16] = v122;
                    *(uint32_u *)v123 = v34;
                }
                v15 = *(uint64_u *)&local_a18[56] + 1;
            } while (v15 < *(uint32_u *)&local_9d8[4]);
        }
        *(uint32_u *)&local_9d8[4] = 0;
        v124 = *(uint64_u *)&local_9d8[8];
        if (__builtin_expect(!!((uint64_t)local_9c8 != v124 && v124 != 0), 1)) {
            sub_144d9c130(v124);
        }
    } else {
        *(uint32_u *)a1 = 0x3fffff;
    }
    return;
}

struct s_140640620_0 *sub_140640620(struct s_140640620_0 *a1, struct s_140640620_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v6, v10, v15, v18;
    uint32_t v4, v8, v13, v16;
    void *v5, *v7, *v9, *v11, *v12, *v14, *v17, *v19;
    v256_t v20, v21, v22;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)a1 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x1c_32 = a2->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(uint128_u *)&a1->f0x28_32 = 0;
    v4 = a2->f0x2c_32;
    if (v4 != 0) {
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v5 = (void *)a2->f0x30_64;
        v7 = (void *)sub_144d9c140(4, v6);
        a1->f0x30_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        a1->f0x28_32 = v4;
        memcpy(v7, v5, v6);
        a1->f0x2c_32 = v4;
    }
    *(uint128_u *)&a1->f0x38_32 = 0;
    v8 = a2->f0x3c_32;
    if (v8 != 0) {
        v10 = (uint64_t)v8 << 2;
        v9 = (void *)a2->f0x40_64;
        v11 = (void *)sub_144d9c140(4, v10);
        a1->f0x40_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v8;
        memcpy(v11, v9, v10);
        a1->f0x3c_32 = v8;
    }
    v12 = ((char *)((void *)a1)) + 72;
    *(uint128_u *)v12 = 0;
    v13 = a2->f0x4c_32;
    if (v13 != 0) {
        v15 = (uint64_t)v13 << 2;
        v14 = (void *)a2->f0x50_64;
        sub_140641f50(((struct s_140641050_0 *)(v12)), v13);
        memcpy(((void *)(a1->f0x50_64)), v14, v15);
        a1->f0x4c_32 = v13;
    }
    a1->f0x58_8 = a2->f0x58_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x5c_32 = a2->f0x5c_32;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = *(uint128_u *)(((char *)((void *)a2)) + 96);
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_u *)&a1->f0x78_32 = 0;
    v16 = a2->f0x7c_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v18 = (uint64_t)v16 << 2;
        v17 = (void *)a2->f0x80_64;
        v19 = (void *)sub_144d9c140(4, v18);
        a1->f0x80_64 = (uint64_t)v19;
        if (v19 == NULL) {
            __trap("bp");
        }
        a1->f0x78_32 = v16;
        memcpy(v19, v17, v18);
        a1->f0x7c_32 = v16;
    }
    v20 = *(v256_u *)(((char *)((void *)a2)) + 136);
    v21 = *(v256_u *)(((char *)((void *)a2)) + 168);
    v22 = *(v256_u *)(((char *)((void *)a2)) + 200);
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v22;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v21;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v20;
    return a1;
}

void sub_1406408e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v9, v12, v18, v23, v25, v33;
    void *v2, *v3, *v4, *v13, *v24, *v28, *v29, *v31, *v34;
    int64_t v7, v8, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_140640be0_0 *v15;
    struct s_140640be0_1 *v16;
    struct s_140640be0_0 *v27;
    struct s_140640be0_0 *v30, *v32;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143105df0(((struct s_140095400_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_1406408e0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1406408e0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        local_68 = v1 >> 4;
        v6 = v5 - 1;
        local_58 = v5;
        local_60 = v6;
        v7 = v6 >> 1;
        do {
            v8 = local_68;
            v9 = *(uint64_u *)(((char *)(a1)) + (v8 << 3) - 8);
            v10 = v8 - 1;
            local_68 = v10;
            local_70 = v9;
            if (v8 <= v7) {
                v11 = local_68;
                do {
                    v12 = v11 << 1;
                    v13 = ((char *)(a1)) + (v11 << 4);
                    if ((uint8_t)sub_140640be0(((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v13)) + 16))), ((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v13)) + 8)))) != 0) {
                        v10 = v12 + 1;
                    } else {
                        v10 = v12 + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v7);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v7) {
                v10 = local_60;
                *(uint64_u *)(((char *)(a1)) + (v7 << 3)) = *(uint64_u *)(((char *)(a1)) + (local_58 << 3) - 8);
            }
            if (v10 >= v8) {
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(a1)) + (v14 << 3))));
                    if ((uint8_t)sub_140640be0(v15, ((struct s_140640be0_0 *)(local_70))) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v10 << 3)) = v15;
                    if (v14 < v8) {
                        v10 = v14;
                        goto continue_b30;
                    }
                    v10 = v14;
                }
            }
        continue_b30:
            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = local_70;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v16 = ((struct s_140640be0_0 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            local_70 = v19;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = v22 << 1;
                    v24 = ((char *)(a1)) + (v22 << 4);
                    if ((uint8_t)sub_140640be0(((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v24)) + 16))), ((struct s_140640be0_0 *)(*(uint64_u *)(((char *)(v24)) + 8)))) != 0) {
                        v21 = v23 + 1;
                    } else {
                        v21 = v23 + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v22 << 3)) = *(uint64_u *)(((char *)(a1)) + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (__builtin_expect(!!(((uint8_t)v17 & 8) == 0 && v21 == v20), 0)) {
                v21 = local_70;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3) - 8);
            }
            if (v21 < 1) goto continue_b48;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(a1)) + (v26 << 3))));
                if ((uint8_t)sub_140640be0(v27, v16) == 0) break;
                *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b48:
            *(ptr_u *)(((char *)(a1)) + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v28 = ((char *)(a1)) + 8;
    if (v28 == a2) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v29)) + 8)));
        if ((uint8_t)sub_140640be0(v30, ((struct s_140640be0_0 *)(*(uint64_u *)a1))) != 0) {
            sub_140301860(a1, v28, ((char *)(v29)) + 16);
            v31 = a1;
        } else {
            v32 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v28)) - 8)));
            v33 = sub_140640be0(v30, v32);
            v31 = v28;
            while ((uint8_t)v33 != 0) {
                *(ptr_u *)v31 = v32;
                v32 = ((struct s_140640be0_0 *)(*(ptr_u *)(((char *)(v31)) - 16)));
                v33 = sub_140640be0(v30, v32);
                v31 = ((char *)(v31)) - 8;
            }
        }
        v34 = ((char *)(v28)) + 8;
        *(ptr_u *)v31 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}

int8_t sub_140640be0(struct s_140640be0_0 *a1, struct s_140640be0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x84_f32;
    v2 = a2->f0x84_f32;
    if (v1 != v2) {
        return v2 > v1;
    }
    return a1->f0x14_32 < a2->f0x14_32;
}

void sub_140640c10(struct s_140640c10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v28, v29;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v20, v30, v37, v38, v41, v43, v45, v47;
    void *v5, *v7, *v21, *v22, *v31, *v32, *v39, *v40, *v42, *v44, *v46;
    uint128_t v8, v23, v27, v33;
    struct s_140640c10_32 *v13;
    v256_t v24, v25, v26, v34, v35, v36;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 4240;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_48 = (uint64_t)a1;
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((struct s_140640c10_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_64;
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= v1 - v18 + (v1 < v18 ? v11 : 0)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((struct s_140640c10_32 *)(((char *)((void *)v13)) + 264));
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 4240;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + ((v20 << 8) + (v20 << 3));
            *(uint64_u *)(((char *)(v22)) + 16) = v13->f0x0_64;
            v23 = *(uint128_u *)(((char *)((void *)v13)) + 20);
            *(uint128_u *)(((char *)(v22)) + 24) = *(uint128_u *)(((char *)((void *)v13)) + 8);
            *(uint128_u *)(((char *)(v22)) + 36) = v23;
            *(uint64_u *)(((char *)(v22)) + 52) = v13->f0x24_64;
            sub_140641130(((struct s_140058f30_0 *)(((char *)(v22)) + 64)), ((struct s_140058f30_0 *)(((char *)((void *)v13)) + 48)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v22)) + 80)), ((struct s_140058f30_0 *)(((char *)((void *)v13)) + 64)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v22)) + 96)), ((struct s_140058f30_0 *)(((char *)((void *)v13)) + 80)));
            *(uint8_t *)(((char *)(v22)) + 112) = v13->f0x60_8;
            *(uint32_u *)(((char *)(v22)) + 116) = v13->f0x64_32;
            *(uint32_u *)(((char *)(v22)) + 136) = v13->f0x78_32;
            *(uint128_u *)(((char *)(v22)) + 120) = *(uint128_u *)(((char *)((void *)v13)) + 104);
            sub_1406411f0(((struct s_140058f30_0 *)(((char *)(v22)) + 144)), ((struct s_140058f30_0 *)(((char *)((void *)v13)) + 128)));
            v24 = *(v256_u *)(((char *)((void *)v13)) + 144);
            v25 = *(v256_u *)(((char *)((void *)v13)) + 176);
            v26 = *(v256_u *)(((char *)((void *)v13)) + 208);
            *(v256_u *)(((char *)(v22)) + 248) = *(v256_u *)(((char *)((void *)v13)) + 232);
            *(v256_u *)(((char *)(v22)) + 224) = v26;
            *(v256_u *)(((char *)(v22)) + 192) = v25;
            *(v256_u *)(((char *)(v22)) + 160) = v24;
            v7 = (void *)(a1->f0x8_64 + v6);
            v27 = *(uint128_t *)v7;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            v19 = v28 != 0 ? ctz32(v28) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v29 = v19 - 1;
        if (v29 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v30 = (uint32_t)v14;
            local_48 = (uint64_t)a1;
            v31 = ((char *)(v7)) + (((uint64_t)v29 << 8) + ((uint64_t)v29 << 3));
            *(uint8_t *)(((char *)(v7)) + v30) = *(uint8_t *)(((char *)(v7)) + v29);
            v32 = ((char *)(v7)) + ((v30 << 8) + (v30 << 3));
            *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)(((char *)(v31)) + 16);
            v33 = *(uint128_u *)(((char *)(v31)) + 36);
            *(uint128_u *)(((char *)(v32)) + 24) = *(uint128_u *)(((char *)(v31)) + 24);
            *(uint128_u *)(((char *)(v32)) + 36) = v33;
            *(uint64_u *)(((char *)(v32)) + 52) = *(uint64_u *)(((char *)(v31)) + 52);
            sub_140641130(((struct s_140058f30_0 *)(((char *)(v32)) + 64)), ((struct s_140058f30_0 *)(((char *)(v31)) + 64)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v32)) + 80)), ((struct s_140058f30_0 *)(((char *)(v31)) + 80)));
            sub_140641050(((struct s_140641050_0 *)(((char *)(v32)) + 96)), ((struct s_140058f30_0 *)(((char *)(v31)) + 96)));
            *(uint8_t *)(((char *)(v32)) + 112) = *(uint8_t *)(((char *)(v31)) + 112);
            *(uint32_u *)(((char *)(v32)) + 116) = *(uint32_u *)(((char *)(v31)) + 116);
            *(uint32_u *)(((char *)(v32)) + 136) = *(uint32_u *)(((char *)(v31)) + 136);
            *(uint128_u *)(((char *)(v32)) + 120) = *(uint128_u *)(((char *)(v31)) + 120);
            sub_1406411f0(((struct s_140058f30_0 *)(((char *)(v32)) + 144)), ((struct s_140058f30_0 *)(((char *)(v31)) + 144)));
            v34 = *(v256_u *)(((char *)(v31)) + 160);
            v35 = *(v256_u *)(((char *)(v31)) + 192);
            v36 = *(v256_u *)(((char *)(v31)) + 248);
            *(v256_u *)(((char *)(v32)) + 224) = *(v256_u *)(((char *)(v31)) + 224);
            *(v256_u *)(((char *)(v32)) + 160) = v34;
            *(v256_u *)(((char *)(v32)) + 192) = v35;
            *(v256_u *)(((char *)(v32)) + 248) = v36;
            v2 = v4;
            v3 = v29;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v37 = v3;
    v38 = (uint64_t)v2 * 4240 + (uint64_t)v5;
    *(uint8_t *)(v37 + v38) = 128;
    v39 = (void *)(v38 + ((v37 << 8) + (v37 << 3)));
    *(uint32_u *)(((char *)(v39)) + 148) = 0;
    v40 = ((char *)(v39)) + 152;
    v41 = *(uint64_u *)v40;
    if (__builtin_expect(!!(v41 != 0), 0)) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)(((char *)(v39)) + 144) = 0;
    *(uint64_u *)v40 = 0;
    *(uint32_u *)(((char *)(v39)) + 100) = 0;
    v42 = ((char *)(v39)) + 104;
    v43 = *(uint64_u *)v42;
    if (__builtin_expect(!!(v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)(((char *)(v39)) + 96) = 0;
    *(uint64_u *)v42 = 0;
    *(uint32_u *)(((char *)(v39)) + 84) = 0;
    v44 = ((char *)(v39)) + 88;
    v45 = *(uint64_u *)v44;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)(((char *)(v39)) + 80) = 0;
    *(uint64_u *)v44 = 0;
    *(uint32_u *)(((char *)(v39)) + 68) = 0;
    v46 = ((char *)(v39)) + 72;
    v47 = *(uint64_u *)v46;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)(((char *)(v39)) + 64) = 0;
    *(uint64_u *)v46 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_140641050_0 *sub_140641050(struct s_140641050_0 *a1, struct s_140641050_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_140641f50(a1, v2);
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_140641130_0 *sub_140641130(struct s_140641130_0 *a1, struct s_140641130_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 0)) {
        sub_1456c0ff0(a1, v2);
        v4 = a2->f0x4_32;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v4 << 3) + (v4 << 4));
        v5 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_1406411f0_0 *sub_1406411f0(struct s_1406411f0_0 *a1, struct s_1406411f0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_1457d8360(a1, v2);
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1406412d0(struct s_1406412d0_0 *a1, uint32_t a2, uint32_t a3, struct s_1406412d0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v14, v21, v24, v31, v36, v38, v41, v43, v45, v48, v55, v57,
        v60, v61;
    uint16_t v6, v8, v35, v40, v52, v53;
    struct s_1406419b0_0 *v9, *v23, *v26, *v30, *v32;
    uint64_t v11, v13, v18, v20, v22, v25, v27, v28, v29, v33, v34, v39, v42, v46, v49, v51, v54, v58,
        v62, v64;
    void *v12, *v37, *v47, *v50, *v59, *v63;
    struct s_1406412d0_32 *v15;
    uint8_t v16, v17, v19;
    struct s_1406412d0_33 *v44;
    struct s_1406412d0_34 *v56;
    uint8_t local_88[36];
    uint8_t local_64[2];
    uint8_t local_62[10];
    uint128_t local_58;

    v1 = a6;
    v2 = a5;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x0_32 = a4->f0x0_32;
    a1->f0x10_32 = v2;
    a1->f0x18_32 = v1;
    a1->f0x14_32 = 0x3fffff;
    a1->f0x5c_32 = a4->f0x20_32;
    v3 = a4->f0x18_32;
    v4 = a1->f0x28_32;
    a1->f0x1c_32 = v3 != 0 ? v3 : a1->f0x1c_32 | 3;
    v5 = a4->f0x1c_32;
    a1->f0x20_32 = v5 != 0 ? v5 : 0x3fff;
    v6 = a4->f0x10_16;
    v7 = (uint64_t)v6 << 1;
    if (v4 >= v7) {
        v8 = v6;
        v7 = v4;
    } else {
        v9 = (struct s_1406419b0_0 *)sub_144d9c140(4, (uint64_t)((uint32_t)v6 << 4) * 3);
        v10 = a1->f0x2c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v9, ((void *)(a1->f0x30_64)), ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
        }
        v11 = a1->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x30_64 = (uint64_t)v9;
        a1->f0x28_32 = v7;
        v8 = a4->f0x10_16;
    }
    if (v8 == 0) {
        v12 = ((char *)((void *)a1)) + 40;
    } else {
        *(ptr_u *)&local_62[2] = ((char *)((void *)a1)) + 40;
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((struct s_1406412d0_32 *)(*(ptr_u *)(a4->f0x8_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b15;
            sub_140c3f6a0(local_64);
            sub_140c3f6a0(local_62);
            v16 = v15->f0x8_8;
            v17 = v15->f0x9_8;
            if (__builtin_expect(!!(v16 == v17), 0)) {
                *(uint8_t *)local_64 = 0;
                v18 = 1;
                *(uint8_t *)&local_64[1] = 24;
            } else {
                *(uint8_t *)local_64 = v16;
                v19 = v17 == 0 ? 24 : (uint32_t)v17;
                *(uint8_t *)&local_64[1] = v19;
                if (__builtin_expect(!!(v16 > v19), 0)) {
                    *(uint8_t *)local_62 = 0;
                    *(uint8_t *)&local_62[1] = v19;
                    v18 = 2;
                    *(uint8_t *)&local_64[1] = 24;
                } else {
                    v18 = 1;
                }
            }
            v20 = 0;
            do {
                v21 = a1->f0x2c_32;
                if (__builtin_expect(!!(v21 == a1->f0x28_32), 0)) {
                    sub_145e12b20(((struct s_140003fc0_0 *)(*(uint64_u *)&local_62[2])), (v21 > 1 ? v21 >> 1 : 1) + v21);
                    v22 = a1->f0x2c_32;
                } else {
                    v22 = v21;
                }
                v23 = (struct s_1406419b0_0 *)a1->f0x30_64;
                a1->f0x2c_32 = v22 + 1;
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    local_58 = *(uint16_u *)(local_88 + (v20 << 1) + 36);
                    sub_140641890(((struct s_1406418c0_0 *)(((char *)((void *)v23)) + (uint64_t)(uint32_t)v22 * 24)), &local_58, ((struct s_1406418c0_2 *)(v15)), v14 + v20);
                }
                v20 = v20 + 1;
            } while (v18 != v20);
            v8 = a4->f0x10_16;
            v14 = (uint32_t)v20 + v14;
        continue_b15:
            v13 = v13 + 1;
        } while (v13 < v8);
        v12 = *(ptr_u *)&local_62[2];
        v7 = *(uint32_u *)v12;
    }
    if (v7 != 0) {
        v24 = a1->f0x2c_32;
        if (v7 > v24) {
            if (__builtin_expect(!!(v24 == 0), 0)) {
                v25 = a1->f0x30_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x30_64 = 0;
            } else {
                v26 = (struct s_1406419b0_0 *)sub_144d9c140(4, ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4));
                v27 = a1->f0x2c_32;
                memcpy(v26, ((void *)(a1->f0x30_64)), (v27 << 3) + (v27 << 4));
                v28 = a1->f0x30_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                a1->f0x30_64 = (uint64_t)v26;
            }
            *(uint32_u *)v12 = v24;
        }
    }
    v29 = a1->f0x2c_32;
    v30 = (struct s_1406419b0_0 *)a1->f0x30_64;
    sub_1406419b0(v30, ((char *)((void *)v30)) + v29 * 24, v29);
    a1->f0x58_8 = 0;
    v31 = a1->f0x2c_32;
    if (v31 != 0) {
        v32 = (struct s_1406419b0_0 *)a1->f0x30_64;
        v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
        v34 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v32)) + v34 + 16) == 1), 0)) {
                a1->f0x58_8 = 1;
                break;
            }
            v34 = v34 + 24;
        } while (v33 != v34);
    }
    v35 = a4->f0x30_16;
    v36 = a1->f0x38_32;
    if (__builtin_expect(!!(v36 < v35), 0)) {
        v37 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
        v38 = a1->f0x3c_32;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            memcpy(v37, ((void *)(a1->f0x40_64)), (uint64_t)v38 << 2);
        }
        v39 = a1->f0x40_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a1->f0x40_64 = (uint64_t)v37;
        a1->f0x38_32 = v35;
        v40 = a4->f0x30_16;
        v41 = v35;
    } else {
        v40 = v35;
        v41 = v36;
    }
    if (v40 != 0) {
        v42 = 0;
        do {
            v43 = *(uint32_u *)(a4->f0x28_64 + (v42 << 2));
            v44 = (struct s_1406412d0_33 *)sub_144f1f810(v43);
            if (v44 == NULL || (int8_t)v44->f0x65_8 > -1) goto continue_b37;
            v45 = a1->f0x3c_32;
            if (__builtin_expect(!!(v45 == a1->f0x38_32), 0)) {
                sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 56)), (v45 > 1 ? v45 >> 1 : 1) + v45);
                v46 = a1->f0x3c_32;
            } else {
                v46 = v45;
            }
            v47 = (void *)a1->f0x40_64;
            a1->f0x3c_32 = v46 + 1;
            *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 2)) = v43;
            v40 = a4->f0x30_16;
        continue_b37:
            v42 = v42 + 1;
        } while (v42 < v40);
        v41 = a1->f0x38_32;
    }
    if (__builtin_expect(!!(v41 != 0), 0)) {
        v48 = a1->f0x3c_32;
        if (v41 > v48) {
            if (__builtin_expect(!!(v48 == 0), 0)) {
                v49 = a1->f0x40_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                a1->f0x40_64 = 0;
            } else {
                v50 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
                memcpy(v50, ((void *)(a1->f0x40_64)), (uint64_t)a1->f0x3c_32 << 2);
                v51 = a1->f0x40_64;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                a1->f0x40_64 = (uint64_t)v50;
            }
            a1->f0x38_32 = v48;
        }
    }
    v52 = a4->f0x40_16;
    if (__builtin_expect(!!(a1->f0x48_32 < v52), 0)) {
        sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), v52);
        v53 = a4->f0x40_16;
    } else {
        v53 = v52;
    }
    if (__builtin_expect(!!(v53 != 0), 0)) {
        v54 = 0;
        for (;;) {
            v55 = *(uint32_u *)(a4->f0x38_64 + (v54 << 2));
            v56 = (struct s_1406412d0_34 *)sub_144f1f810(v55);
            if (v56 != NULL && (int8_t)v56->f0x65_8 <= -1) {
                v57 = a1->f0x4c_32;
                if (__builtin_expect(!!(v57 == a1->f0x48_32), 0)) {
                    sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 72)), (v57 > 1 ? v57 >> 1 : 1) + v57);
                    v58 = a1->f0x4c_32;
                } else {
                    v58 = v57;
                }
                v59 = (void *)a1->f0x50_64;
                a1->f0x4c_32 = v58 + 1;
                *(uint32_u *)(((char *)(v59)) + ((uint64_t)(uint32_t)v58 << 2)) = v55;
                v53 = a4->f0x40_16;
            }
            v54 = v54 + 1;
            if (v54 >= v53) break;
        }
    }
    v60 = a1->f0x48_32;
    if (__builtin_expect(!!(v60 != 0), 0)) {
        v61 = a1->f0x4c_32;
        if (__builtin_expect(!!(v60 > v61), 0)) {
            if (v61 == 0) {
                v62 = a1->f0x50_64;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                a1->f0x50_64 = 0;
            } else {
                v63 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
                memcpy(v63, ((void *)(a1->f0x50_64)), (uint64_t)a1->f0x4c_32 << 2);
                v64 = a1->f0x50_64;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                a1->f0x50_64 = (uint64_t)v63;
            }
            a1->f0x48_32 = v61;
        }
    }
    a1->f0x60_32 = 0xffffffff;
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    sub_14063b290(((struct s_140268300_33 *)(((char *)((void *)a1)) + 100)));
    a1->f0x88_32 = 0;
    sub_1451ace10(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 140)));
    a1->f0xac_32 = 0;
    sub_1451ace10(((struct s_14012ea30_0 *)(((char *)((void *)a1)) + 176)));
    return;
}

struct s_1406418c0_0 *sub_140641890(struct s_1406418c0_0 *a1, void *a2, struct s_1406418c0_2 *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1406418c0(a1, &local_18, a3, a4);
    return a1;
}

void sub_1406418c0(struct s_1406418c0_0 *a1, void *a2, struct s_1406418c0_2 *a3, uint32_t a4)
{
    uint32_t v1;

    a1->f0x0_64 = v_zext8to32x4(*(uint32_u *)a2);
    a1->f0x8_64 = 1;
    a1->f0x10_16 = 0;
    a1->f0x14_32 = a4;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (v1 != 2) {
                return;
            }
            a1->f0x8_32 = 1;
            a1->f0xc_32 = (uint32_t)sub_140641980(a3->f0x14_32, a3->f0x1c_32);
            a1->f0x10_8 = a3->f0x10_32 == 1;
        } else {
            a1->f0x8_32 = 0xffffffff;
            a1->f0xc_32 = (uint32_t)sub_140641950(((struct s_14034f550_32 *)(((char *)((void *)a3)) + 16)));
        }
        a1->f0x11_8 = a3->f0x18_32 == 0;
    } else {
        a1->f0x8_32 = a3->f0x10_32;
    }
    return;
}

int32_t sub_140641950(struct s_140641950_0 *a1)
{
    return sub_140641960(a1->f0x4_32, a1->f0xc_32, a1->f0x0_32);
}

uint32_t sub_140641960(uint128_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140641980(a1, a2) / a3;
    return v1;
}

int64_t sub_140641980(float a1, uint32_t a2)
{
    float v1;

    if (a2 > 2) {
        v1 = 1000.0f;
    } else {
        v1 = *(float_u *)(g_1463cd818 + ((uint64_t)a2 << 2));
    }
    return f32_to_i64_trunc(v1 * a1);
}

void sub_1406419b0(struct s_1406419b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v12, v24, v29, v35, v43;
    void *v2, *v3, *v10, *v14, *v15, *v19, *v20, *v21, *v22, *v31, *v32, *v33, *v34, *v37, *v38, *v39;
    struct s_1406419b0_0 *v4, *v40, *v41, *v42, *v44, *v45;
    int64_t v7, v8, v9, v11, v13, v18, v23, v25, v26, v27, v28, v30, v36;
    struct s_1406419b0_32 *v16;
    struct s_1406419b0_33 *v17;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1431055e0(((struct s_1431055e0_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1406419b0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1406419b0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        *(uint64_u *)&local_78[24] = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_78[48] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_78[40] = ((char *)((void *)a1)) + v6 * 24;
        *(ptr_u *)&local_78[32] = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        do {
            v8 = *(uint64_u *)&local_78[24];
            v9 = v8 - 1;
            *(uint64_u *)&local_78[24] = v9;
            v10 = ((char *)((void *)a1)) + v9 * 24;
            *(uint64_u *)&local_78[16] = *(uint64_u *)(((char *)(v10)) + 16);
            *(uint128_t *)local_78 = *(uint128_u *)v10;
            if (v8 <= v7) {
                v11 = *(uint64_u *)&local_78[24];
                do {
                    v12 = v11 << 1;
                    v9 = v12 + 1;
                    v13 = v12 + 2;
                    if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(((char *)((void *)a1)) + v13 * 24)), ((struct s_140641df0_0 *)(((char *)((void *)a1)) + v9 * 24))) == 0) {
                        v9 = v13;
                    }
                    v14 = ((char *)((void *)a1)) + v9 * 24;
                    v15 = ((char *)((void *)a1)) + v11 * 24;
                    *(uint128_u *)v15 = *(uint128_u *)v14;
                    *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)(((char *)(v14)) + 16);
                    v11 = v9;
                } while (v11 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v16 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[40]));
                v17 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[32]));
                v9 = *(uint64_u *)&local_78[48];
                v17->f0x10_64 = v16->f0x10_64;
                *(uint128_u *)v17 = *(uint128_u *)v16;
            }
            if (v9 >= v8) {
                for (;;) {
                    v18 = (v9 - 1) >> 1;
                    v19 = ((char *)((void *)a1)) + v18 * 24;
                    if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v19)), ((struct s_140641df0_0 *)(local_78))) == 0) break;
                    v20 = ((char *)((void *)a1)) + v9 * 24;
                    *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)(((char *)(v19)) + 16);
                    *(uint128_u *)v20 = *(uint128_u *)v19;
                    if (__builtin_expect(!!(v18 < v8), 0)) {
                        v9 = v18;
                        goto continue_b29;
                    }
                    v9 = v18;
                }
            }
        continue_b29:
            v21 = ((char *)((void *)a1)) + v9 * 24;
            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v21 = *(uint128_t *)local_78;
        } while (v8 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v22 = ((char *)(a2)) - 8;
            *(uint64_u *)&local_78[16] = *(uint64_u *)v22;
            a2 = ((char *)(a2)) - 24;
            *(uint128_t *)local_78 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)a1;
            *(uint64_u *)v22 = a1->f0x10_64;
            v23 = (uint64_t)a2 - (uint64_t)a1;
            v24 = (v23 >> 3) * -6148914691236517205;
            v25 = v24 - 1;
            *(uint64_u *)&local_78[24] = v25;
            v26 = v25 >> 1;
            if (__builtin_expect(!!(v26 < 1), 0)) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v27 = v29 + 1;
                    v30 = v29 + 2;
                    if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(((char *)((void *)a1)) + v30 * 24)), ((struct s_140641df0_0 *)(((char *)((void *)a1)) + v27 * 24))) == 0) {
                        v27 = v30;
                    }
                    v31 = ((char *)((void *)a1)) + v27 * 24;
                    v32 = ((char *)((void *)a1)) + v28 * 24;
                    *(uint128_u *)v32 = *(uint128_u *)v31;
                    *(uint64_u *)(((char *)(v32)) + 16) = *(uint64_u *)(((char *)(v31)) + 16);
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 1) == 0 && v27 == v26) {
                v27 = *(uint64_u *)&local_78[24];
                v33 = ((char *)((void *)a1)) + v27 * 24;
                v34 = ((char *)((void *)a1)) + v26 * 24;
                *(uint64_u *)(((char *)(v34)) + 16) = *(uint64_u *)(((char *)(v33)) + 16);
                *(uint128_u *)v34 = *(uint128_u *)v33;
            }
            if (v27 < 1) goto continue_b46;
            for (;;) {
                v35 = v27 - 1;
                v36 = v35 >> 1;
                v37 = ((char *)((void *)a1)) + ((v36 + (v35 & 0xfffffffffffffffe)) << 3);
                if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(v37)), ((struct s_140641df0_0 *)(local_78))) == 0) break;
                v38 = ((char *)((void *)a1)) + v27 * 24;
                *(uint64_u *)(((char *)(v38)) + 16) = *(uint64_u *)(((char *)(v37)) + 16);
                *(uint128_u *)v38 = *(uint128_u *)v37;
                if (__builtin_expect(!!(v35 <= 1), 1)) {
                    v27 = 0;
                    break;
                }
                v27 = v36;
            }
        continue_b46:
            v39 = ((char *)((void *)a1)) + v27 * 24;
            *(uint64_u *)(((char *)(v39)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v39 = *(uint128_t *)local_78;
        } while (v23 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v40 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + 24));
    if (v40 == a2) {
        return;
    }
    v41 = a1;
    do {
        *(uint64_u *)&local_78[16] = v40->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)v40;
        if ((uint8_t)sub_140641df0(((struct s_140641df0_0 *)(local_78)), ((struct s_140641df0_0 *)(a1))) != 0) {
            sub_140301860(a1, v40, ((char *)((void *)v41)) + 48);
            v42 = a1;
        } else {
            v43 = sub_140641df0(((struct s_140641df0_0 *)(local_78)), ((struct s_140641df0_0 *)(((char *)((void *)v40)) - 24)));
            v44 = v40;
            v42 = v40;
            while ((uint8_t)v43 != 0) {
                v42 = ((struct s_140001830_35 *)(((char *)((void *)v44)) - 24));
                v44->f0x10_64 = *(uint64_u *)(((char *)((void *)v44)) - 8);
                *(uint128_u *)v44 = *(uint128_u *)v42;
                v43 = sub_140641df0(((struct s_140641df0_0 *)(local_78)), ((struct s_140641df0_0 *)(((char *)((void *)v44)) - 48)));
                v44 = v42;
            }
        }
        v42->f0x10_64 = *(uint64_u *)&local_78[16];
        v45 = ((struct s_140001830_35 *)(((char *)((void *)v40)) + 24));
        *(uint128_u *)v42 = *(uint128_t *)local_78;
        v41 = v40;
        v40 = v45;
    } while (v40 != a2);
    return;
}

int8_t sub_140641df0(struct s_140641df0_0 *a1, struct s_140641df0_1 *a2)
{
    int32_t v1, v2, v3, v4;
    bool v5;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        v3 = a2->f0x4_32;
        v4 = a1->f0x4_32;
        if (v4 != v3) {
            return v4 > v3;
        }
        v5 = (int32_t)a1->f0x14_32 < (int32_t)a2->f0x14_32;
    } else {
        v5 = v2 < v1;
    }
    return v5;
}

void sub_140641e10(struct s_140641e10_0 *a1, struct s_140641e10_1 *a2)
{
    uint32_t v1, v6, v7, v8, v13;
    void *v2, *v9, *v12;
    uint64_t v3, v4, v5, v10, v11;

    a2->f0x0_64 = a1->f0x8_64;
    if ((uint64_t)a1 + 120 != (uint64_t)&a2->f0x8_32) {
        a2->f0xc_32 = 0;
        v1 = a1->f0x7c_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 2;
            v2 = (void *)a1->f0x80_64;
            if (a2->f0x8_32 < v1) {
                v4 = a2->f0x10_64;
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    sub_144d9c130(v4);
                }
                a2->f0x10_64 = 0;
                a2->f0x8_32 = 0;
                v5 = sub_144d9c140(4, v3);
                a2->f0x10_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a2->f0x8_32 = v1;
            }
            memcpy(((void *)(a2->f0x10_64)), v2, v3);
            a2->f0xc_32 = v1;
        }
    }
    a2->f0x18_32 = a1->f0x88_32;
    *(v256_u *)(((char *)((void *)a2)) + 28) = *(v256_u *)(((char *)((void *)a1)) + 140);
    a2->f0x3c_32 = a1->f0xac_32;
    *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)a1)) + 176);
    v6 = a1->f0x2c_32;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (void *)a1->f0x30_64;
        v10 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v11 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = *(uint32_u *)(((char *)(v12)) + 12);
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v12)) + 17) == 1), 0)) {
                v8 = v13 > v8 ? v13 : v8;
            } else {
                v7 = v13 > v7 ? v13 : v7;
            }
            v11 = v11 + 24;
        } while (v10 != v11);
    }
    a2->f0x60_32 = v7;
    a2->f0x64_32 = v8;
    a2->f0x68_8 = a1->f0x58_8;
    return;
}

void sub_140641f50(struct s_140641f50_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)a2), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(4, (uint64_t)(uint32_t)a2 << 2);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_140641fc0(uint32_t a1)
{
    struct s_14063f770_0 *v1, *v5;
    uint32_t v2;
    struct s_14063f770_1 *v3, *v6;
    uint64_t v4, v7, v8, v11, v13, v15, v17;
    void *v9, *v10, *v12, *v14, *v16;

    v1 = (struct s_14063f770_0 *)sub_144d9c140(8, (uint64_t)a1 << 8);
    v2 = *(uint32_u *)&g_14a1efcc4;
    v3 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 8;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_14063f770(v5, v6);
            }
            v5 = ((struct s_14063f770_0 *)(((char *)((void *)v5)) + 256));
            v6 = ((struct s_14063f770_0 *)(((char *)((void *)v6)) + 256));
            v7 = v7 - 256;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = ((char *)((void *)v3)) + v8;
            *(uint32_u *)(((char *)(v9)) + 124) = 0;
            v10 = ((char *)(v9)) + 128;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 120) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v9)) + 76) = 0;
            v12 = ((char *)(v9)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v9)) + 72) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(((char *)(v9)) + 60) = 0;
            v14 = ((char *)(v9)) + 64;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v9)) + 56) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(((char *)(v9)) + 44) = 0;
            v16 = ((char *)(v9)) + 48;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v9)) + 40) = 0;
            *(uint64_u *)v16 = 0;
            v8 = v8 + 256;
        } while (v4 != v8);
        v3 = ((struct s_14063f770_0 *)(*(ptr_u *)&g_14a1efcc8));
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_14a1efcc8 = v1;
    *(uint32_u *)&g_14a1efcc0 = a1;
    return;
}

void sub_140642130(struct s_140642130_0 *a1, struct s_140642130_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v9, v11, v13, v14, v15, v16, v30, v34, v39, v49, v57, v59, v66, v71, v75,
        v76, v77, v87, v92, v96, v99, v107, v112, v116, v117, v130, v134, v138, v145, v148, v152, v172,
        v183, v185, v187, v191, v195, v198;
    struct s_140642130_1 *v2, *v29, *v58, *v69, *v165, *v173, *v180, *v188;
    int64_t v3, v23, v33, v35, v36, v37, v38, v40, v50;
    void *v7, *v8, *v10, *v17, *v18, *v21, *v22, *v24, *v25, *v27, *v28, *v31, *v41, *v42, *v45, *v46,
        *v47, *v48, *v51, *v52, *v54, *v55, *v56, *v67, *v78, *v79, *v81, *v88, *v89, *v100, *v101, *v102,
        *v108, *v109, *v118, *v119, *v121, *v123, *v124, *v125, *v131, *v177, *v181, *v189, *v192, *v193,
        *v196, *v199, *v210;
    int32_t v12, v19, v20, v26, v32, v43, v44, v53, v60, v61, v62, v63, v64, v68, v72, v73, v80, v82,
        v83, v84, v85, v90, v93, v94, v97, v98, v103, v104, v105, v110, v113, v114, v120, v122, v126,
        v127, v128, v132, v135, v136, v139, v140, v141, v142, v143, v146, v149, v150, v153, v154, v155,
        v156, v159, v160, v161, v162, v166, v167, v168, v169, v174, v175, v176, v178, v202, v203, v205,
        v206, v209;
    uint32_t v65, v70, v74, v86, v91, v95, v106, v111, v115, v129, v133, v137, v144, v147, v151, v171,
        v182, v184, v186, v190, v194, v197, v204;
    bool v157, v163, v170, v179;
    struct s_140642130_0 *v158, *v164, *v200, *v201, *v207, *v208;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(uint64_u *)v10;
                    v12 = *(uint32_u *)(((char *)(v10)) + 8);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            v17 = ((char *)((void *)a1)) + v16 * 12;
                            v18 = ((char *)((void *)a1)) + v13 * 12;
                            v19 = *(uint32_u *)(((char *)(v17)) + 8);
                            v20 = *(uint32_u *)(((char *)(v18)) + 8);
                            if ((uint8_t)(v19 == v20 ? (uint32_t)(*(int32_u *)(((char *)(v17)) + 4) > *(int32_u *)(((char *)(v18)) + 4)) : (uint32_t)(v19 > v20)) == 0) {
                                v13 = v16;
                            }
                            v21 = ((char *)((void *)a1)) + v13 * 12;
                            v22 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)(((char *)(v21)) + 8);
                            *(uint64_u *)v22 = *(uint64_u *)v21;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v23 = (int64_t)(v13 - 1) >> 1;
                            v24 = ((char *)((void *)a1)) + v23 * 12;
                            v25 = ((char *)(v24)) + 8;
                            v26 = *(uint32_u *)v25;
                            if ((uint8_t)(v26 == v12 ? (uint32_t)(*(int32_u *)(((char *)(v24)) + 4) > (int32_t)(uint32_t)(v11 >> 32)) : (uint32_t)(v26 > v12)) != 1) break;
                            v27 = ((char *)((void *)a1)) + v13 * 12;
                            *(uint32_u *)(((char *)(v27)) + 8) = *(uint32_u *)v25;
                            *(uint64_u *)v27 = *(uint64_u *)v24;
                            if (v23 < v3) {
                                v13 = v23;
                                break;
                            }
                            v13 = v23;
                        }
                    }
                    v28 = ((char *)((void *)a1)) + v13 * 12;
                    *(uint64_u *)v28 = v11;
                    *(uint32_u *)(((char *)(v28)) + 8) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v29 = ((struct s_140642130_1 *)(((char *)((void *)a2)) - 12));
                    v30 = v29->f0x0_64;
                    v31 = ((char *)((void *)a2)) - 4;
                    v32 = *(uint32_u *)v31;
                    v29->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v31 = a1->f0x8_32;
                    v33 = (uint64_t)v29 - (uint64_t)a1;
                    v34 = (v33 >> 2) * -6148914691236517205;
                    v35 = v34 - 1;
                    v36 = v35 >> 1;
                    if (v36 < 1) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            v39 = v38 << 1;
                            v40 = v39 + 2;
                            v37 = v39 + 1;
                            v41 = ((char *)((void *)a1)) + v40 * 12;
                            v42 = ((char *)((void *)a1)) + v37 * 12;
                            v43 = *(uint32_u *)(((char *)(v41)) + 8);
                            v44 = *(uint32_u *)(((char *)(v42)) + 8);
                            if ((uint8_t)(v43 == v44 ? (uint32_t)(*(int32_u *)(((char *)(v41)) + 4) > *(int32_u *)(((char *)(v42)) + 4)) : (uint32_t)(v43 > v44)) == 0) {
                                v37 = v40;
                            }
                            v45 = ((char *)((void *)a1)) + v37 * 12;
                            v46 = ((char *)((void *)a1)) + v38 * 12;
                            *(uint32_u *)(((char *)(v46)) + 8) = *(uint32_u *)(((char *)(v45)) + 8);
                            *(uint64_u *)v46 = *(uint64_u *)v45;
                            v38 = v37;
                        } while (v38 < v36);
                    }
                    if (((uint8_t)v34 & 1) == 0 && v37 == v36) {
                        v47 = ((char *)((void *)a1)) + v35 * 12;
                        v48 = ((char *)((void *)a1)) + v36 * 12;
                        *(uint32_u *)(((char *)(v48)) + 8) = *(uint32_u *)(((char *)(v47)) + 8);
                        *(uint64_u *)v48 = *(uint64_u *)v47;
                        v37 = v35;
                    }
                    if (v37 < 1) goto continue_b110;
                    for (;;) {
                        v49 = v37 - 1;
                        v50 = v49 >> 1;
                        v51 = ((char *)((void *)a1)) + ((v50 + (v49 & 0xfffffffffffffffe)) << 2);
                        v52 = ((char *)(v51)) + 8;
                        v53 = *(uint32_u *)v52;
                        if ((uint8_t)(v53 == v32 ? (uint32_t)(*(int32_u *)(((char *)(v51)) + 4) > (int32_t)(uint32_t)(v30 >> 32)) : (uint32_t)(v53 > v32)) != 1) break;
                        v54 = ((char *)((void *)a1)) + v37 * 12;
                        *(uint32_u *)(((char *)(v54)) + 8) = *(uint32_u *)v52;
                        *(uint64_u *)v54 = *(uint64_u *)v51;
                        if (v49 <= 1) {
                            v37 = 0;
                            break;
                        }
                        v37 = v50;
                    }
                continue_b110:
                    v55 = ((char *)((void *)a1)) + v37 * 12;
                    *(uint64_u *)v55 = v30;
                    *(uint32_u *)(((char *)(v55)) + 8) = v32;
                    if (v33 <= 12) {
                        return;
                    }
                    a2 = v29;
                }
            }
            v56 = ((char *)((void *)a2)) - 12;
            v57 = v3 * 3;
            v58 = ((struct s_140642130_1 *)(((char *)((void *)a1)) + v3 * 12));
            v59 = (uint64_t)v56 - (uint64_t)a1;
            if ((int64_t)v59 < 481) {
                v60 = v58->f0x4_32;
                v61 = v58->f0x8_32;
                v62 = a1->f0x8_32;
                if ((uint8_t)(v61 == v62 ? (uint32_t)(v60 > (int32_t)a1->f0x4_32) : (uint32_t)(v61 > v62)) != 1) {
                    v63 = v60;
                    v64 = v61;
                } else {
                    v65 = v58->f0x8_32;
                    local_58 = v65;
                    v66 = v58->f0x0_64;
                    local_60 = v66;
                    v58->f0x8_32 = a1->f0x8_32;
                    v58->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v65;
                    a1->f0x0_64 = v66;
                    v63 = v58->f0x4_32;
                    v64 = v58->f0x8_32;
                }
                v67 = ((char *)((void *)a2)) - 4;
                v68 = *(uint32_u *)v67;
                if ((uint8_t)(v68 == v64 ? (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 8) > v63) : (uint32_t)(v68 > v64)) != 1) {
                    v69 = v58;
                } else {
                    v70 = *(uint32_u *)v67;
                    local_58 = v70;
                    v71 = *(uint64_u *)v56;
                    local_60 = v71;
                    *(uint32_u *)v67 = v58->f0x8_32;
                    *(uint64_u *)v56 = v58->f0x0_64;
                    v58->f0x8_32 = v70;
                    v58->f0x0_64 = v71;
                    v72 = v58->f0x8_32;
                    v73 = a1->f0x8_32;
                    if ((uint8_t)(v72 == v73 ? (uint32_t)((int32_t)v58->f0x4_32 > (int32_t)a1->f0x4_32) : (uint32_t)(v72 > v73)) != 1) {
                        v69 = v58;
                    } else {
                        v74 = v58->f0x8_32;
                        local_58 = v74;
                        v75 = v58->f0x0_64;
                        local_60 = v75;
                        v58->f0x8_32 = a1->f0x8_32;
                        v58->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v74;
                        a1->f0x0_64 = v75;
                        v69 = v58;
                    }
                }
            } else {
                local_50 = v57;
                v76 = ((v59 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v77 = v76 * 12;
                v78 = ((char *)((void *)a1)) + v77;
                v79 = ((char *)(v78)) + 4;
                v80 = *(uint32_u *)v79;
                v81 = ((char *)(v78)) + 8;
                v82 = *(uint32_u *)v81;
                v83 = a1->f0x8_32;
                if ((uint8_t)(v82 == v83 ? (uint32_t)(v80 > (int32_t)a1->f0x4_32) : (uint32_t)(v82 > v83)) != 1) {
                    v84 = v80;
                    v85 = v82;
                } else {
                    v86 = *(uint32_u *)v81;
                    local_58 = v86;
                    v87 = *(uint64_u *)v78;
                    local_60 = v87;
                    *(uint32_u *)v81 = a1->f0x8_32;
                    *(uint64_u *)v78 = a1->f0x0_64;
                    a1->f0x8_32 = v86;
                    a1->f0x0_64 = v87;
                    v84 = *(uint32_u *)v79;
                    v85 = *(uint32_u *)v81;
                }
                v88 = ((char *)((void *)a1)) + v76 * 24;
                v89 = ((char *)(v88)) + 8;
                v90 = *(uint32_u *)v89;
                if (__builtin_expect(!!((uint8_t)(v90 == v85 ? (uint32_t)(*(int32_u *)(((char *)(v88)) + 4) > v84) : (uint32_t)(v90 > v85)) == 1), 0)) {
                    v91 = *(uint32_u *)v89;
                    local_58 = v91;
                    v92 = *(uint64_u *)v88;
                    local_60 = v92;
                    *(uint32_u *)v89 = *(uint32_u *)v81;
                    *(uint64_u *)v88 = *(uint64_u *)v78;
                    *(uint32_u *)v81 = v91;
                    *(uint64_u *)v78 = v92;
                    v93 = *(uint32_u *)v81;
                    v94 = a1->f0x8_32;
                    if ((uint8_t)(v93 == v94 ? (uint32_t)(*(int32_u *)v79 > (int32_t)a1->f0x4_32) : (uint32_t)(v93 > v94)) == 1) {
                        v95 = *(uint32_u *)v81;
                        local_58 = v95;
                        v96 = *(uint64_u *)v78;
                        local_60 = v96;
                        *(uint32_u *)v81 = a1->f0x8_32;
                        *(uint64_u *)v78 = a1->f0x0_64;
                        a1->f0x8_32 = v95;
                        a1->f0x0_64 = v96;
                    }
                }
                v97 = v58->f0x4_32;
                v98 = v58->f0x8_32;
                v99 = ((-v76 << 1) - v76) << 2;
                v100 = ((char *)((void *)v58)) + v99;
                v101 = ((char *)(v100)) + 4;
                v102 = ((char *)(v100)) + 8;
                v103 = *(uint32_u *)v102;
                if ((uint8_t)(v98 == v103 ? (uint32_t)(v97 > *(int32_u *)v101) : (uint32_t)(v98 > v103)) != 1) {
                    v104 = v97;
                    v105 = v98;
                } else {
                    v106 = v58->f0x8_32;
                    local_58 = v106;
                    v107 = v58->f0x0_64;
                    local_60 = v107;
                    v58->f0x0_64 = *(uint64_u *)v100;
                    v58->f0x8_32 = *(uint32_u *)v102;
                    *(uint32_u *)v102 = v106;
                    *(uint64_u *)v100 = v107;
                    v104 = v58->f0x4_32;
                    v105 = v58->f0x8_32;
                }
                v108 = ((char *)((void *)v58)) + v77;
                v109 = ((char *)(v108)) + 8;
                v110 = *(uint32_u *)v109;
                if ((uint8_t)(v110 == v105 ? (uint32_t)(*(int32_u *)(((char *)(v108)) + 4) > v104) : (uint32_t)(v110 > v105)) == 1) {
                    v111 = *(uint32_u *)v109;
                    local_58 = v111;
                    v112 = *(uint64_u *)v108;
                    local_60 = v112;
                    *(uint32_u *)v109 = v58->f0x8_32;
                    *(uint64_u *)v108 = v58->f0x0_64;
                    v58->f0x8_32 = v111;
                    v58->f0x0_64 = v112;
                    v113 = v58->f0x8_32;
                    v114 = *(uint32_u *)v102;
                    if ((uint8_t)(v113 == v114 ? (uint32_t)((int32_t)v58->f0x4_32 > *(int32_u *)v101) : (uint32_t)(v113 > v114)) == 1) {
                        v115 = v58->f0x8_32;
                        local_58 = v115;
                        v116 = v58->f0x0_64;
                        local_60 = v116;
                        v58->f0x8_32 = *(uint32_u *)v102;
                        v58->f0x0_64 = *(uint64_u *)v100;
                        *(uint32_u *)v102 = v115;
                        *(uint64_u *)v100 = v116;
                    }
                }
                v117 = v76 << 1;
                v118 = ((char *)(v56)) + v99;
                v119 = ((char *)(v118)) + 4;
                v120 = *(uint32_u *)v119;
                v121 = ((char *)(v118)) + 8;
                v122 = *(uint32_u *)v121;
                v123 = ((char *)(v56)) + (((-v117 << 1) - v117) << 2);
                v124 = ((char *)(v123)) + 4;
                v125 = ((char *)(v123)) + 8;
                v126 = *(uint32_u *)v125;
                if ((uint8_t)(v122 == v126 ? (uint32_t)(v120 > *(int32_u *)v124) : (uint32_t)(v122 > v126)) != 1) {
                    v127 = v120;
                    v128 = v122;
                } else {
                    v129 = *(uint32_u *)v121;
                    local_58 = v129;
                    v130 = *(uint64_u *)v118;
                    local_60 = v130;
                    *(uint32_u *)v121 = *(uint32_u *)v125;
                    *(uint64_u *)v118 = *(uint64_u *)v123;
                    *(uint32_u *)v125 = v129;
                    *(uint64_u *)v123 = v130;
                    v127 = *(uint32_u *)v119;
                    v128 = *(uint32_u *)v121;
                }
                v131 = ((char *)((void *)a2)) - 4;
                v132 = *(uint32_u *)v131;
                if ((uint8_t)(v132 == v128 ? (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 8) > v127) : (uint32_t)(v132 > v128)) == 1) {
                    v133 = *(uint32_u *)v131;
                    local_58 = v133;
                    v134 = *(uint64_u *)v56;
                    local_60 = v134;
                    *(uint32_u *)v131 = *(uint32_u *)v121;
                    *(uint64_u *)v56 = *(uint64_u *)v118;
                    *(uint32_u *)v121 = v133;
                    *(uint64_u *)v118 = v134;
                    v135 = *(uint32_u *)v121;
                    v136 = *(uint32_u *)v125;
                    if ((uint8_t)(v135 == v136 ? (uint32_t)(*(int32_u *)v119 > *(int32_u *)v124) : (uint32_t)(v135 > v136)) == 1) {
                        v137 = *(uint32_u *)v121;
                        local_58 = v137;
                        v138 = *(uint64_u *)v118;
                        local_60 = v138;
                        *(uint32_u *)v121 = *(uint32_u *)v125;
                        *(uint64_u *)v118 = *(uint64_u *)v123;
                        *(uint32_u *)v125 = v137;
                        *(uint64_u *)v123 = v138;
                    }
                }
                v139 = v58->f0x4_32;
                v140 = v58->f0x8_32;
                v141 = *(uint32_u *)v81;
                if ((uint8_t)(v140 == v141 ? (uint32_t)(v139 > *(int32_u *)v79) : (uint32_t)(v140 > v141)) != 1) {
                    v142 = v139;
                    v143 = v140;
                } else {
                    v144 = v58->f0x8_32;
                    local_58 = v144;
                    v145 = v58->f0x0_64;
                    local_60 = v145;
                    v58->f0x8_32 = *(uint32_u *)v81;
                    v58->f0x0_64 = *(uint64_u *)v78;
                    *(uint32_u *)v81 = v144;
                    *(uint64_u *)v78 = v145;
                    v142 = v58->f0x4_32;
                    v143 = v58->f0x8_32;
                }
                v146 = *(uint32_u *)v121;
                if ((uint8_t)(v146 == v143 ? (uint32_t)(*(int32_u *)v119 > v142) : (uint32_t)(v146 > v143)) != 1) {
                    v69 = v58;
                } else {
                    v147 = *(uint32_u *)v121;
                    local_58 = v147;
                    v148 = *(uint64_u *)v118;
                    local_60 = v148;
                    *(uint32_u *)v121 = v58->f0x8_32;
                    *(uint64_u *)v118 = v58->f0x0_64;
                    v58->f0x8_32 = v147;
                    v58->f0x0_64 = v148;
                    v149 = v58->f0x8_32;
                    v150 = *(uint32_u *)v81;
                    if ((uint8_t)(v149 == v150 ? (uint32_t)((int32_t)v58->f0x4_32 > *(int32_u *)v79) : (uint32_t)(v149 > v150)) != 1) {
                        v69 = v58;
                    } else {
                        v151 = v58->f0x8_32;
                        local_58 = v151;
                        v152 = v58->f0x0_64;
                        local_60 = v152;
                        v58->f0x8_32 = *(uint32_u *)v81;
                        v58->f0x0_64 = *(uint64_u *)v78;
                        *(uint32_u *)v81 = v151;
                        *(uint64_u *)v78 = v152;
                        v69 = v58;
                    }
                }
            }
            while ((uint64_t)v69 > (uint64_t)a1) {
                v153 = *(uint32_u *)(((char *)((void *)v69)) - 8);
                v154 = v69->f0x4_32;
                v155 = *(uint32_u *)(((char *)((void *)v69)) - 4);
                v156 = v69->f0x8_32;
                v157 = v155 == v156;
                if ((uint8_t)(v157 ? (uint32_t)(v153 > v154) : (uint32_t)(v155 > v156)) != 0) break;
                if ((uint8_t)(v157 ? (uint32_t)(v154 > v153) : (uint32_t)(v156 > v155)) == 1) break;
                v69 = ((struct s_140642130_1 *)(((char *)((void *)v69)) - 12));
            }
            v158 = ((struct s_140642130_0 *)(((char *)((void *)v58)) + 12));
            while ((uint64_t)v158 < (uint64_t)a2) {
                v159 = v158->f0x4_32;
                v160 = v69->f0x4_32;
                v161 = v158->f0x8_32;
                v162 = v69->f0x8_32;
                v163 = v161 == v162;
                if ((uint8_t)(v163 ? (uint32_t)(v159 > v160) : (uint32_t)(v161 > v162)) != 0) break;
                if ((uint8_t)(v163 ? (uint32_t)(v160 > v159) : (uint32_t)(v162 > v161)) == 1) break;
                v158 = ((struct s_140642130_0 *)(((char *)((void *)v158)) + 12));
            }
            v164 = v158;
            v165 = v69;
            for (;;) {
                if ((uint64_t)v158 < (uint64_t)a2) {
                    v166 = v69->f0x4_32;
                    v167 = v158->f0x4_32;
                    v168 = v69->f0x8_32;
                    v169 = v158->f0x8_32;
                    v170 = v168 == v169;
                    if ((uint8_t)(v170 ? (uint32_t)(v166 > v167) : (uint32_t)(v168 > v169)) == 0) {
                        if ((uint8_t)(v170 ? (uint32_t)(v167 > v166) : (uint32_t)(v169 > v168)) != 0) goto L_b44;
                        if (v158 != v164) {
                            v171 = v164->f0x8_32;
                            local_58 = v171;
                            v172 = v164->f0x0_64;
                            local_60 = v172;
                            v164->f0x8_32 = v158->f0x8_32;
                            v164->f0x0_64 = v158->f0x0_64;
                            v158->f0x8_32 = v171;
                            v158->f0x0_64 = v172;
                        }
                        v164 = ((struct s_140642130_0 *)(((char *)((void *)v164)) + 12));
                    }
                    v158 = ((struct s_140642130_0 *)(((char *)((void *)v158)) + 12));
                    continue;
                }
            L_b44:
                if ((uint64_t)v165 <= (uint64_t)a1) {
                    v173 = v165;
                } else {
                    do {
                        v174 = v69->f0x4_32;
                        v175 = v69->f0x8_32;
                        v173 = ((struct s_140642130_1 *)(((char *)((void *)v165)) - 12));
                        v176 = *(uint32_u *)(((char *)((void *)v165)) - 8);
                        v177 = ((char *)((void *)v165)) - 4;
                        v178 = *(uint32_u *)v177;
                        v179 = v178 == v175;
                        if ((uint8_t)(v179 ? (uint32_t)(v176 > v174) : (uint32_t)(v178 > v175)) == 0) {
                            if ((uint8_t)(v179 ? (uint32_t)(v174 > v176) : (uint32_t)(v175 > v178)) != 0) {
                                v173 = v165;
                                goto L_b54;
                            }
                            v180 = ((struct s_140642130_1 *)(((char *)((void *)v69)) - 12));
                            if (v165 == v69) {
                                v69 = v180;
                            } else {
                                v181 = ((char *)((void *)v69)) - 4;
                                v182 = *(uint32_u *)v181;
                                local_58 = v182;
                                v183 = v180->f0x0_64;
                                local_60 = v183;
                                *(uint32_u *)v181 = *(uint32_u *)v177;
                                v180->f0x0_64 = v173->f0x0_64;
                                *(uint32_u *)v177 = v182;
                                v173->f0x0_64 = v183;
                                v69 = v180;
                            }
                        }
                        v165 = v173;
                    } while ((uint64_t)v165 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v158 == a2 && (void *)v173 == a1) break;
                if ((void *)v173 == a1) {
                    if (v164 != v158) {
                        v184 = v69->f0x8_32;
                        v185 = v69->f0x0_64;
                        v69->f0x8_32 = v164->f0x8_32;
                        v164->f0x8_32 = v184;
                        v69->f0x0_64 = v164->f0x0_64;
                        v164->f0x0_64 = v185;
                    }
                    v186 = v69->f0x8_32;
                    local_58 = v186;
                    v187 = v69->f0x0_64;
                    local_60 = v187;
                    v69->f0x8_32 = v158->f0x8_32;
                    v158->f0x8_32 = v186;
                    v69->f0x0_64 = v158->f0x0_64;
                    v158->f0x0_64 = v187;
                    v158 = ((struct s_140642130_0 *)(((char *)((void *)v158)) + 12));
                    v69 = ((struct s_140642130_1 *)(((char *)((void *)v69)) + 12));
                    v164 = ((struct s_140642130_0 *)(((char *)((void *)v164)) + 12));
                    v165 = v173;
                } else {
                    v165 = ((struct s_140642130_1 *)(((char *)((void *)v173)) - 12));
                    if ((void *)v158 == a2) {
                        v188 = ((struct s_140642130_1 *)(((char *)((void *)v69)) - 12));
                        if (v173 != v69) {
                            v189 = ((char *)((void *)v173)) - 4;
                            v190 = *(uint32_u *)v189;
                            v191 = v165->f0x0_64;
                            v192 = ((char *)((void *)v69)) - 4;
                            *(uint32_u *)v189 = *(uint32_u *)v192;
                            v165->f0x0_64 = v188->f0x0_64;
                            *(uint32_u *)v192 = v190;
                            v188->f0x0_64 = v191;
                        }
                        v193 = ((char *)((void *)v69)) - 4;
                        v194 = *(uint32_u *)v193;
                        local_58 = v194;
                        v195 = v188->f0x0_64;
                        local_60 = v195;
                        v196 = ((char *)((void *)v164)) - 4;
                        *(uint32_u *)v193 = *(uint32_u *)v196;
                        v164 = ((struct s_140642130_0 *)(((char *)((void *)v164)) - 12));
                        v188->f0x0_64 = v164->f0x0_64;
                        *(uint32_u *)v196 = v194;
                        v164->f0x0_64 = v195;
                        v69 = v188;
                    } else {
                        v197 = v158->f0x8_32;
                        local_58 = v197;
                        v198 = v158->f0x0_64;
                        local_60 = v198;
                        v199 = ((char *)((void *)v173)) - 4;
                        v158->f0x8_32 = *(uint32_u *)v199;
                        *(uint32_u *)v199 = v197;
                        v158->f0x0_64 = v165->f0x0_64;
                        v165->f0x0_64 = v198;
                        v158 = ((struct s_140642130_0 *)(((char *)((void *)v158)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v69 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v164))) {
                sub_140642130(a1, v69, a3);
                v2 = a2;
                a1 = v164;
            } else {
                sub_140642130(v164, a2, a3);
                v2 = v69;
                a2 = v69;
                v164 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v164;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v200 = ((struct s_140642130_0 *)(((char *)((void *)a1)) + 12));
    v201 = a1;
    for (;;) {
        v202 = v201->f0x10_32;
        v203 = v201->f0x14_32;
        v204 = v201->f0xc_32;
        v205 = a1->f0x8_32;
        if ((uint8_t)(v203 == v205 ? (uint32_t)(v202 > (int32_t)a1->f0x4_32) : (uint32_t)(v203 > v205)) == 0) {
            v206 = *(uint32_u *)(((char *)((void *)v200)) - 4);
            if ((uint8_t)(v203 == v206 ? (uint32_t)(v202 > *(int32_u *)(((char *)((void *)v200)) - 8)) : (uint32_t)(v203 > v206)) != 1) {
                v207 = v200;
            } else {
                v208 = v200;
                for (;;) {
                    v208->f0x8_32 = *(uint32_u *)(((char *)((void *)v208)) - 4);
                    v207 = ((struct s_140642130_0 *)(((char *)((void *)v208)) - 12));
                    v208->f0x0_64 = v207->f0x0_64;
                    v209 = *(uint32_u *)(((char *)((void *)v208)) - 16);
                    if ((uint8_t)(v203 == v209 ? (uint32_t)(v202 > *(int32_u *)(((char *)((void *)v208)) - 20)) : (uint32_t)(v203 > v209)) != 0) {
                        v208 = v207;
                    } else {
                        break;
                    }
                }
            }
            v207->f0x4_32 = v202;
            v207->f0x0_32 = v204;
            v210 = ((char *)((void *)v207)) + 8;
        } else {
            sub_140301860(a1, v200, ((char *)((void *)v201)) + 24);
            a1->f0x0_32 = v204;
            a1->f0x4_32 = v202;
            v210 = ((char *)((void *)a1)) + 8;
        }
        *(uint32_u *)v210 = v203;
        if ((void *)&v200->f0xc_32 != a2) {
            v201 = v200;
            v200 = ((struct s_140642130_0 *)(((char *)((void *)v200)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_140642dd0(struct s_140642dd0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v22, *v26, *v30, *v31, *v33, *v35, *v37;
    int32_t v2, v20, v24, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v21, v23, v25, v32, v34, v36, v38;
    uint128_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 4240;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 4240;
    } while (v10 != v12);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 4240 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b20;
            v18 = ((char *)(v15)) + ((v16 << 8) + (v16 << 3));
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = (void *)a1->f0x8_64;
            v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v24 = (v23 >> 33) ^ v23;
            v25 = (v24 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v22)) + v25 * 4240;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v24 & 0x7f;
            v30 = ((char *)(v26)) + ((v29 << 8) | (v29 << 3));
            *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)v18;
            sub_14063f770(((struct s_14063f770_0 *)(((char *)(v30)) + 24)), ((struct s_14063f770_0 *)(((char *)(v18)) + 8)));
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(((char *)(v18)) + 132) = 0;
            v31 = ((char *)(v18)) + 136;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(((char *)(v18)) + 128) = 0;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)(((char *)(v18)) + 84) = 0;
            v33 = ((char *)(v18)) + 88;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(((char *)(v18)) + 80) = 0;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)(((char *)(v18)) + 68) = 0;
            v35 = ((char *)(v18)) + 72;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(((char *)(v18)) + 64) = 0;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)(((char *)(v18)) + 52) = 0;
            v37 = ((char *)(v18)) + 56;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)(((char *)(v18)) + 48) = 0;
            *(uint64_u *)v37 = 0;
        continue_b20:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 4240;
        if ((uint64_t)v14 == v13) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
