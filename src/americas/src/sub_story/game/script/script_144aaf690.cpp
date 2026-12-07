#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaf690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/frontend/frontend_140468c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/vfx/vfx_1407bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c3c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e88a0.h"
#include "americas/src/sub_story/game/physics/physics_1424e8920.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/peds/peds_1432db690.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/stats/stats_1452930d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145293110.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d10.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int8_t sub_144aaf690(uint32_t a1, void *a2)
{
    struct s_144aaf690_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v20, v22;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v17, v21, v23;
    struct s_144aaf690_33 *v8;
    int32_t v9;
    struct s_144aaf690_34 *v19;
    uint8_t local_38[16];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140531b60_38 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140531b60_38 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_4();
    if ((uint8_t)sub_145220bc0(v8, ((struct class_146300e48 *)(local_38))) == 0) {
        return 0;
    }
    v17 = ((uint64_t)(sub_1409672d0(((void *)(*(uint64_u *)&local_38[8])))));
    v18 = *(uint32_u *)(v17 + 4);
    v19 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
    if (v19 == NULL || v19->f0xc_32 < v18) {
        ((uint64_t (*)(FD_ANYARGS))sub_1414a2360)(a2, sub_140aeb590(v18, v18, ((struct s_1408f6da0_32 *)(&g_14abc4288))),   &v17);
        v19 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
        if (v19 == NULL) {
            return 0;
        }
    } else {
        v19->f0x8_32 = v18;
    }
    if (v18 != 0) {
        v17 = *(uint64_u *)(((char *)(sub_1409672d0(((void *)(*(uint64_u *)&local_38[8]))))) + 8);
        v20 = v19->f0x10_32;
        v21 = 0;
        v22 = 0;
        do {
            v23 = v21 + 1;
            *(uint32_u *)(((char *)((void *)v19)) + v22 + 40) = *(uint32_u *)(v17 + (v21 << 2));
            v21 = v23;
            v22 = v22 + v20;
        } while (v18 != v21);
    }
    return 1;
}

void sub_144aaf800(struct s_144aaf800_0 *a1, uint32_t a2)
{
    struct s_144aaf800_32 *v1;
    uint64_t v2, v7, v8, v14, v15;
    uint32_t v3, v4, v9, v16, v17, v18;
    void *v5, *v6, *v12, *v13;
    struct s_144aaf800_33 *v10;
    int32_t v11;
    struct s_144aaf800_34 *v19;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f50));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = 0;
                v3 = 0;
                goto L_b18;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_1404a1f50_33 *)(((char *)(v6)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == a2) break;
                v8 = v8 + 4;
                if (v7 == v8) {
                    v2 = 0;
                    v3 = 0;
                    goto L_b18;
                }
            }
        } else {
            v11 = v1->f0x14_32 - 1;
            if (v11 < 0) {
                v2 = 0;
                v3 = 0;
                goto L_b18;
            }
            v12 = (void *)v1->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                v10 = ((struct s_1404a1f50_33 *)(((char *)(v13)) + v17));
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == a2) break;
                if (v18 > a2) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) {
                    v2 = 0;
                    v3 = 0;
                    goto L_b18;
                }
            }
        }
        if (v10 == NULL) {
            v2 = 0;
            v3 = 0;
        } else if (v10->f0x19_8 != 1) {
            v2 = 0;
            v3 = 0;
        } else {
            v19 = (struct s_144aaf800_34 *)sub_14073b020(((void *)(v10->f0x10_64)));
            v2 = v19->f0x8_64;
            v3 = v19->f0x4_32;
        }
    }
L_b18:
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}

void sub_144aaf900(uint64_t a1)
{
    sub_1424e8920(a1); return;
}

void sub_144aaf910(struct s_1424e88a0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1424e88a0(a1, a2, a3); return;
}

void sub_144aaf920(uint64_t a1, void *a2)
{
    struct s_144aaf920_32 *v1;
    uint32_t v2, v7, v14, v15, v17, v20, v21, v23, v25, v27, v33, v38, v41, v42, v43, v45;
    void *v3, *v4, *v10, *v11, *v18, *v19, *v26, *v34, *v44;
    uint64_t v5, v6, v12, v13, v16, v22, v24, v30, v31, v32, v35, v36, v39;
    struct s_144aaf920_33 *v8;
    int32_t v9;
    struct s_144aaf920_35 *v28, *v29, *v37;
    float v40;
    uint8_t local_68[16];
    uint32_t local_54;
    uint32_t local_50;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    *(uint128_t *)local_68 = 0;
    if (((a1 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b30;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((struct s_14179c420_33 *)(((char *)(v4)) + v7));
                if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_b30;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_b30;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_14179c420_33 *)(((char *)(v11)) + v15));
                v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_b30;
            }
        }
        if (v8 != NULL && v8->f0x19_8 == 1) {
            v17 = v8->f0x34_32;
            if (v17 != 0) {
                v18 = (void *)v8->f0x38_64;
                v19 = ((char *)(v18)) + ((uint64_t)v17 << 3);
                do {
                    v20 = *(uint32_u *)local_68;
                    v21 = *(uint32_u *)(*(uint64_u *)v18 + 32);
                    if (v20 != 0 && v21 != 0) {
                        v22 = *(uint64_u *)&local_68[8];
                        v23 = v20 - 1;
                        v24 = v23 & v21;
                        v25 = *(uint32_u *)(v22 + (v24 << 2));
                        v8 = (struct s_144aaf920_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v25 != 0));
                        if (v25 != 0 && v25 != v21) {
                            v26 = (void *)(v22 + 4);
                            do {
                                v24 = (uint32_t)(((uint64_t)v26 + (v24 << 2) - v22) >> 2) & v23;
                                v27 = *(uint32_u *)(v22 + (v24 << 2));
                                v8 = (struct s_144aaf920_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v27 != 0));
                            } while (v27 != 0 && v27 != v21);
                        }
                        if ((uint8_t)(uint64_t)v8 != 0) goto continue_b29;
                    }
                    local_54 = v21;
                    sub_142b96360(((struct s_140003fc0_0 *)(local_68)), ((struct s_1400155c0_1 *)(&local_50)), &local_54);
                    v8 = (struct s_144aaf920_33 *)__clobbered_r10;
                continue_b29:
                    v18 = ((char *)(v18)) + 8;
                } while (v18 != v19);
            }
        }
    }
L_b30:
    v28 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
    if (v28 == NULL) {
        v29 = (struct s_144aaf920_35 *)sub_140aeb590(0, *(uint32_u *)&local_68[4], ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)a2 = v29;
        v30 = *(uint64_u *)&g_14abce178;
        if (((v30 + 0x1fffff >= (uint64_t)v29) & (v30 <= (uint64_t)v29)) == 1) {
            v31 = *(uint64_u *)&g_14abce1e8;
            v32 = (uint64_t)a2 - v31;
            if (((v32 > 0xffffff) | ((uint64_t)a2 < v31)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v32 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v28);
    }
    v33 = *(uint32_u *)local_68;
    v34 = *(ptr_u *)&local_68[8];
    if (v33 == 0) {
        v35 = 0;
    } else {
        v35 = 0;
        while (*(uint32_u *)(((char *)(v34)) + (v35 << 2)) == 0) {
            v35 = v35 + 1;
            if (v33 == v35) goto L_b40;
        }
    }
    if ((uint32_t)v35 != v33) {
        v36 = (uint32_t)v35;
        for (;;) {
            v37 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
            v38 = v37->f0x8_32;
            if (v38 == v37->f0xc_32) {
                if (v38 < 32) {
                    v39 = 32;
                } else {
                    v40 = (float)(int64_t)(uint64_t)v38;
                    v41 = f32_to_i64_trunc(v40 + v40);
                    v39 = (v38 == v41) + v41;
                }
                v37 = (struct s_144aaf920_35 *)sub_140aeb590(v38, v39, ((struct s_1408f6da0_32 *)(v37->f0x20_64)));
                sub_1410752f0(v37, ((struct s_1406b19e0_16 *)(*(uint64_u *)a2)));
            }
            local_50 = *(uint32_u *)(((char *)(v34)) + (v36 << 2));
            sub_140e5eee0(v37, &local_50);
            sub_1414a2360(a2, ((uint64_t)(v37)));
            if ((uint32_t)v35 == v33) break;
            for (;;) {
                v42 = (uint32_t)v35 + 1;
                if (v42 >= v33) {
                    if (v33 == v42) goto L_b40;
                    v35 = v42;
                } else {
                    if (*(uint32_u *)(((char *)(v34)) + ((uint64_t)v42 << 2)) != 0) break;
                    v35 = v42;
                }
            }
            if (v42 == v33) break;
            v36 = v42;
            v35 = v42;
        }
    }
L_b40:
    v43 = *(uint32_u *)&local_68[4];
    v44 = v34;
    v45 = v43;
    while (v45 != 0) {
        if (*(uint32_u *)v44 != 0) {
            *(uint32_u *)v44 = 0;
            v45 = v45 - 1;
        }
        v44 = ((char *)(v44)) + 4;
    }
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    return;
}

void sub_144aafc20(uint64_t a1, uint64_t a2)
{
    struct s_144aafc20_32 *v1;
    void *v2, *v3, *v8, *v9, *v20, *v23, *v32, *v33, *v39, *v40;
    uint32_t v4, v7, v10, v12, v16, v19, v22, v26, v27, v30, v31, v42, v45;
    struct s_144aafc20_33 *v5, *v18;
    uint64_t v6, v11, v13, v14, v15, v24, v25, v28, v29, v36, v37, v38, v43;
    uint8_t v17;
    struct s_144aafc20_34 *v21;
    struct s_144aafc20_36 *v34, *v35, *v41;
    float v44;
    uint8_t local_264[36];
    uint8_t local_240[512];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = (void *)v1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = *(uint32_u *)v2;
        v5 = ((struct s_140d8c020_33 *)(((char *)(v3)) + v4));
        if (*(uint64_u *)((v4 != 0 ? (uint64_t)v5 : (uint64_t)v4) + 32) != a1) {
            v6 = 4;
            do {
                v7 = *(uint32_u *)(((char *)(v2)) + v6);
                v5 = ((struct s_140d8c020_33 *)(((char *)(v3)) + v7));
                v6 = v6 + 4;
            } while (*(uint64_u *)((v7 != 0 ? (uint64_t)v5 : (uint64_t)v7) + 32) != a1);
        }
    } else {
        v8 = (void *)v1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = v1->f0x14_32 - 1;
        v11 = v10 >> 1;
        v12 = *(uint32_u *)(((char *)(v8)) + (v11 << 2));
        v5 = ((struct s_140d8c020_33 *)(((char *)(v9)) + v12));
        v13 = *(uint64_u *)((v12 != 0 ? (uint64_t)v5 : (uint64_t)v12) + 32);
        v14 = 0;
        v15 = v10;
        while (v13 != a1) {
            if (v13 > a1) {
                v15 = (uint32_t)v11 - 1;
            } else {
                v14 = (uint32_t)v11 + 1;
            }
            v11 = (uint32_t)(v14 + v15) >> 1;
            v16 = *(uint32_u *)(((char *)(v8)) + (v11 << 2));
            v5 = ((struct s_140d8c020_33 *)(((char *)(v9)) + v16));
            v13 = *(uint64_u *)((v16 != 0 ? (uint64_t)v5 : (uint64_t)v16) + 32);
        }
    }
    v17 = v5->f0x19_8;
    *(uint64_u *)&local_264[4] = a2;
    *(ptr_u *)&local_264[28] = local_240;
    *(uint64_u *)&local_264[20] = 128;
    v18 = v17 != 0 ? v5 : NULL;
    v19 = v18->f0x44_32;
    if (v19 != 0) {
        v20 = (void *)v18->f0x48_64;
        *(ptr_u *)&local_264[12] = ((char *)(v20)) + ((uint64_t)v19 << 3);
        do {
            v21 = ((struct s_1400856c0_33 *)(*(ptr_u *)v20));
            v22 = v21->f0x2c_32;
            if (v22 == 0) goto continue_b26;
            v23 = (void *)v21->f0x30_64;
            v24 = (uint64_t)v22 << 3;
            v25 = 0;
            do {
                v26 = *(uint32_u *)(*(uint64_u *)(((char *)(v23)) + v25) + 32);
                v27 = *(uint32_u *)&local_264[24];
                if (v27 != *(uint32_u *)&local_264[20]) {
                    v28 = v27;
                    v29 = *(uint64_u *)&local_264[28];
                } else {
                    v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    if (v30 < 129) {
                        v31 = v27;
                        v29 = (uint64_t)local_240;
                    } else {
                        v29 = sub_144d9c140(4, (uint64_t)v30 << 2);
                        v31 = *(uint32_u *)&local_264[24];
                    }
                    v32 = *(ptr_u *)&local_264[28];
                    if (v31 != 0) {
                        memcpy(((void *)(v29)), v32, (uint64_t)v31 << 2);
                        v32 = *(ptr_u *)&local_264[28];
                    }
                    if (((v32 == NULL) | ((void *)local_240 == v32)) == 0) {
                        sub_144d9c130(((uint64_t)(v32)));
                    }
                    *(uint64_u *)&local_264[28] = v29;
                    *(uint32_u *)&local_264[20] = v30;
                    v28 = *(uint32_u *)&local_264[24];
                }
                v25 = v25 + 8;
                *(uint32_u *)&local_264[24] = v28 + 1;
                *(uint32_u *)(v29 + ((uint64_t)(uint32_t)v28 << 2)) = v26;
            } while (v24 != v25);
        continue_b26:
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != *(uint64_u *)&local_264[12]);
    }
    v33 = *(ptr_u *)&local_264[4];
    v34 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v33));
    if (v34 == NULL) {
        v35 = (struct s_144aafc20_36 *)sub_140aeb590(0, *(uint32_u *)&local_264[24], ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)v33 = v35;
        v36 = *(uint64_u *)&g_14abce178;
        if (((v36 + 0x1fffff >= (uint64_t)v35) & (v36 <= (uint64_t)v35)) == 1) {
            v37 = *(uint64_u *)&g_14abce1e8;
            v38 = (uint64_t)v33 - v37;
            if (((v38 > 0xffffff) | ((uint64_t)v33 < v37)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v38 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v34);
    }
    v39 = *(ptr_u *)&local_264[28];
    if (*(uint32_u *)&local_264[24] == 0) {
        v40 = v39;
    } else {
        do {
            v41 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v33));
            v42 = v41->f0x8_32;
            if (v42 != v41->f0xc_32) goto continue_b38;
            if (v42 < 32) {
                v43 = 32;
            } else {
                v44 = (float)(int64_t)(uint64_t)v42;
                v45 = f32_to_i64_trunc(v44 + v44);
                v43 = (v42 == v45) + v45;
            }
            v41 = (struct s_144aafc20_36 *)sub_140aeb590(v42, v43, ((struct s_1408f6da0_32 *)(v41->f0x20_64)));
            sub_1410752f0(v41, ((struct s_1406b19e0_16 *)(*(uint64_u *)v33)));
        continue_b38:
            *(uint32_u *)local_264 = *(uint32_u *)v39;
            sub_140e5eee0(v41, local_264);
            sub_1414a2360(v33, ((uint64_t)(v41)));
            v40 = *(ptr_u *)&local_264[28];
            v39 = ((char *)(v39)) + 4;
        } while ((uint64_t)v39 != (uint64_t)v40 + ((uint64_t)*(uint32_u *)&local_264[24] << 2));
    }
    *(uint32_u *)&local_264[24] = 0;
    if (((v40 == NULL) | ((void *)local_240 == v40)) == 0) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    return;
}

void sub_144aaff30(struct s_144aaff30_0 *a1, void *a2)
{
    uint64_t v1, v2, v7, v9, v10, v12, v15;
    struct s_144aaff30_32 *v3;
    struct s_144aaff30_33 *v4, *v6, *v13;
    uint32_t v5, v8, v14, v17;
    void *v11;
    float v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aaff30_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_143816db0(v3->f0x9c_32, ((struct s_140003fc0_0 *)(local_48)));
    v4 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
    if (v4 == NULL) {
        v5 = *(uint32_u *)&local_48[4];
        v6 = (struct s_144aaff30_33 *)sub_140aeb590(0, v5, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)a2 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        if (((v7 + 0x1fffff >= (uint64_t)v6) & (v7 <= (uint64_t)v6)) != 1) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a2 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a2 < v9)) != 0) {
                v8 = v5;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v8 = v5;
            }
        }
    } else {
        sub_143de0440(v4);
        v8 = *(uint32_u *)&local_48[4];
    }
    v11 = *(ptr_u *)&local_48[8];
    if (v8 == 0) {
        if (v11 == NULL) {
            return;
        }
    } else {
        v12 = 0;
        do {
            v13 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
            v14 = v13->f0x8_32;
            if (v14 != v13->f0xc_32) goto continue_b13;
            if (v14 < 32) {
                v15 = 32;
            } else {
                v16 = (float)(int64_t)(uint64_t)v14;
                v17 = f32_to_i64_trunc(v16 + v16);
                v15 = (v14 == v17) + v17;
            }
            v13 = (struct s_144aaff30_33 *)sub_140aeb590(v14, v15, ((struct s_1408f6da0_32 *)(v13->f0x20_64)));
            sub_1410752f0(v13, ((struct s_1406b19e0_16 *)(*(uint64_u *)a2)));
        continue_b13:
            local_4c = *(uint32_u *)(((char *)(v11)) + (v12 << 2));
            sub_140e5eee0(v13, &local_4c);
            sub_1414a2360(a2, ((uint64_t)(v13)));
            v12 = v12 + 1;
        } while (v8 != v12);
    }
    sub_144d9c130(((uint64_t)(v11)));
    return;
}

int32_t sub_144ab00a0(struct s_144ab00a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v10, v11, v17, v23, v25, v29, v30, v32, v37, v38, v40, v45, v47, v48, v49, v51, v55;
    struct s_144ab00a0_32 *v3;
    struct s_144ab00a0_33 *v4;
    struct s_144ab00a0_34 *v5;
    uint32_t v6, v7, v12, v18, v19, v20, v21, v22, v27, v35, v53, v54, v57;
    void *v8, *v9, *v15, *v16, *v24, *v28, *v33, *v36, *v41, *v42, *v50;
    struct s_144ab00a0_35 *v13;
    int32_t v14;
    struct s_144ab00a0_36 *v26;
    struct s_144ab00a0_37 *v31;
    struct s_144ab00a0_39 *v34;
    struct s_144ab00a0_40 *v39;
    struct s_140aeb590_16 *v43, *v44;
    uint8_t v46;
    struct s_144ab00a0_43 *v52;
    float v56;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab00a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ab00a0_33 *)sub_144e68150(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4->f0x2e0_32;
    if (v6 == 0) {
        return 0;
    }
    if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
        v7 = v5->f0x14_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v5->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = (uint64_t)v7 << 2;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(((char *)(v8)) + v11);
            v13 = ((struct s_144ab00a0_35 *)(((char *)(v9)) + v12));
            if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
            v11 = v11 + 4;
            if (v10 == v11) {
                return 0;
            }
        }
    } else {
        v14 = v5->f0x14_32 - 1;
        if (v14 < 0) {
            return 0;
        }
        v15 = (void *)v5->f0x18_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v17 = 0;
        v10 = (uint32_t)v14;
        for (;;) {
            v18 = (uint32_t)(v17 + v10) >> 1;
            v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
            v13 = ((struct s_144ab00a0_35 *)(((char *)(v16)) + v19));
            v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v13 : (uint64_t)v19) + 32);
            if (v20 == v6) break;
            if (v20 > v6) {
                v10 = v18 - 1;
            } else {
                v17 = v18 + 1;
            }
            if ((int32_t)v17 > (int32_t)v10) {
                return 0;
            }
        }
    }
    if (v13 == NULL) {
        return 0;
    }
    if (v13->f0x19_8 != 1) {
        return 0;
    }
    v21 = v13->f0x4c_32;
    local_70 = a2;
    *(ptr_u *)&local_68[16] = v13;
    if (v21 == 0) {
        v22 = 0;
        v23 = 0;
        v24 = NULL;
    } else {
        v10 = v13->f0x50_64;
        *(uint64_u *)&local_68[24] = v10 + ((uint64_t)v21 << 3);
        v22 = 0;
        v23 = 0;
        v24 = NULL;
        do {
            *(uint64_u *)&local_68[32] = v10;
            v25 = *(uint64_u *)v10;
            v26 = (struct s_144ab00a0_36 *)sub_1409672d0(((void *)(v25)));
            v27 = v26->f0x4_32;
            if (v27 == 0) goto continue_b35;
            v28 = (void *)v26->f0x8_64;
            v29 = (uint64_t)v27 << 3;
            local_78 = (uint64_t)v28;
            v30 = 0;
            do {
                v31 = ((struct s_144ab00a0_37 *)(*(ptr_u *)(((char *)(v28)) + v30)));
                v25 = (v25 & 0xffffffffffffff00) | *(uint8_t *)(v31->f0x10_64 + 13);
                if ((uint8_t)sub_140005970(v25) == 0) goto continue_b34;
                v32 = v22;
                if (v22 == (uint32_t)v23) {
                    v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v33 = (void *)sub_144d9c140(8, v23 << 3);
                    if (v22 != 0) {
                        memcpy(v33, v24, v32 << 3);
                    }
                    if (v24 != NULL) {
                        sub_144d9c130(((uint64_t)(v24)));
                    }
                    v24 = v33;
                    v28 = (void *)local_78;
                    v25 = __clobbered_rcx;
                }
                *(ptr_u *)(((char *)(v24)) + (v32 << 3)) = v31;
                v22 = v22 + 1;
            continue_b34:
                v30 = v30 + 8;
            } while (v29 != v30);
        continue_b35:
            v10 = *(uint64_u *)&local_68[32] + 8;
        } while (v10 != *(uint64_u *)&local_68[24]);
    }
    v34 = ((struct s_140271470_45 *)(*(ptr_u *)&local_68[16]));
    v35 = v34->f0x5c_32;
    if (v35 != 0) {
        v36 = (void *)v34->f0x60_64;
        v37 = (uint64_t)v35 << 3;
        local_78 = (uint64_t)v36;
        v38 = 0;
        do {
            v39 = ((struct s_144ab00a0_40 *)(*(ptr_u *)(((char *)(v36)) + v38)));
            v10 = (v10 & 0xffffffffffffff00) | *(uint8_t *)(v39->f0x10_64 + 13);
            if ((uint8_t)sub_140005970(v10) == 0) goto continue_b48;
            v40 = v22;
            if (v22 == (uint32_t)v23) {
                v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v41 = (void *)sub_144d9c140(8, v23 << 3);
                if (v22 != 0) {
                    memcpy(v41, v24, v40 << 3);
                }
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                v24 = v41;
                v36 = (void *)local_78;
                v10 = __clobbered_rcx;
            }
            *(ptr_u *)(((char *)(v24)) + (v40 << 3)) = v39;
            v22 = v22 + 1;
        continue_b48:
            v38 = v38 + 8;
        } while (v37 != v38);
    }
    v42 = (void *)local_70;
    v43 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v42));
    if (v43 == NULL) {
        v44 = (struct s_140aeb590_16 *)sub_140aeb590(0, v22, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)v42 = v44;
        v45 = *(uint64_u *)&g_14abce178;
        v46 = (v45 + 0x1fffff >= (uint64_t)v44) & (v45 <= (uint64_t)v44);
        if (v46 != 1) {
            v47 = ((uint64_t)v44 & 0xffffffffffffff00) | v46;
        } else {
            v48 = local_70;
            v49 = *(uint64_u *)&g_14abce1e8;
            v47 = v48 - v49;
            if (((v47 > 0xffffff) | (v48 < v49)) == 0) {
                v47 = v47 >> 9;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v47) = 1;
            }
        }
    } else {
        v47 = ((uint64_t)(sub_143de0440(v43)));
    }
    local_78 = (v47 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
    if (v22 == 0) {
        if (v24 == NULL) {
            return 0;
        }
    } else {
        v50 = (void *)local_70;
        v51 = 0;
        do {
            v52 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v50));
            v53 = *(uint32_u *)(*(uint64_u *)(((char *)(v24)) + (v51 << 3)) + 32);
            v54 = v52->f0x8_32;
            if (v54 != v52->f0xc_32) goto continue_b60;
            if (v54 < 32) {
                v55 = 32;
            } else {
                v56 = (float)(int64_t)(uint64_t)v54;
                v57 = f32_to_i64_trunc(v56 + v56);
                v55 = (v54 == v57) + v57;
            }
            v52 = (struct s_144ab00a0_43 *)sub_140aeb590(v54, v55, ((struct s_1408f6da0_32 *)(v52->f0x20_64)));
            sub_1410752f0(v52, ((struct s_1406b19e0_16 *)(*(uint64_u *)v50)));
        continue_b60:
            *(uint32_u *)local_68 = v53;
            sub_140e5eee0(v52, local_68);
            sub_1414a2360(v50, ((uint64_t)(v52)));
            v51 = v51 + 1;
        } while (v22 != v51);
    }
    sub_144d9c130(((uint64_t)(v24)));
    return local_78;
}

void sub_144ab04a0(struct s_144ab04a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v8, v9, v10, v15;
    struct s_144ab04a0_32 *v3;
    uint32_t v4, v13, v14, v17;
    struct s_144ab04a0_33 *v5;
    struct s_144ab04a0_34 *v6, *v7, *v12;
    void *v11;
    float v16;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab04a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_40)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_145301d10(v4) == 0) {
        return;
    }
    v5 = (struct s_144ab04a0_33 *)sub_144e68150(v4);
    v6 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
    if (v6 == NULL) {
        v7 = (struct s_144ab04a0_34 *)sub_140aeb590(0, v5->f0x304_32, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)a2 = v7;
        v8 = *(uint64_u *)&g_14abce178;
        if (((v8 + 0x1fffff >= (uint64_t)v7) & (v8 <= (uint64_t)v7)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a2 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a2 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v6);
    }
    if (v5->f0x304_32 == 0) {
        return;
    }
    v11 = (void *)v5->f0x308_64;
    do {
        v12 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a2));
        v13 = *(uint32_u *)(*(uint64_u *)v11 + 32);
        v14 = v12->f0x8_32;
        if (v14 != v12->f0xc_32) goto continue_b14;
        if (v14 < 32) {
            v15 = 32;
        } else {
            v16 = (float)(int64_t)(uint64_t)v14;
            v17 = f32_to_i64_trunc(v16 + v16);
            v15 = (v14 == v17) + v17;
        }
        v12 = (struct s_144ab04a0_34 *)sub_140aeb590(v14, v15, ((struct s_1408f6da0_32 *)(v12->f0x20_64)));
        sub_1410752f0(v12, ((struct s_1406b19e0_16 *)(*(uint64_u *)a2)));
    continue_b14:
        *(uint32_u *)local_40 = v13;
        sub_140e5eee0(v12, local_40);
        sub_1414a2360(a2, ((uint64_t)(v12)));
        v11 = ((char *)(v11)) + 8;
    } while ((uint64_t)v11 != ((uint64_t)v5->f0x304_32 << 3) + v5->f0x308_64);
    return;
}

void sub_144ab0620(struct s_144ab0620_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v7, v9, v10, v12, v15;
    struct s_144ab0620_32 *v3;
    struct s_144ab0620_33 *v4, *v6, *v13;
    uint32_t v5, v8, v14, v17;
    void *v11;
    float v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab0620_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_143817190(v3->f0x9c_32, a2, ((struct s_140003fc0_0 *)(local_48)));
    v4 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
    if (v4 == NULL) {
        v5 = *(uint32_u *)&local_48[4];
        v6 = (struct s_144ab0620_33 *)sub_140aeb590(0, v5, ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)a3 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        if (((v7 + 0x1fffff >= (uint64_t)v6) & (v7 <= (uint64_t)v6)) != 1) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a3 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a3 < v9)) != 0) {
                v8 = v5;
            } else {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v8 = v5;
            }
        }
    } else {
        sub_143de0440(v4);
        v8 = *(uint32_u *)&local_48[4];
    }
    v11 = *(ptr_u *)&local_48[8];
    if (v8 == 0) {
        if (v11 == NULL) {
            return;
        }
    } else {
        v12 = 0;
        do {
            v13 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
            v14 = v13->f0x8_32;
            if (v14 != v13->f0xc_32) goto continue_b13;
            if (v14 < 32) {
                v15 = 32;
            } else {
                v16 = (float)(int64_t)(uint64_t)v14;
                v17 = f32_to_i64_trunc(v16 + v16);
                v15 = (v14 == v17) + v17;
            }
            v13 = (struct s_144ab0620_33 *)sub_140aeb590(v14, v15, ((struct s_1408f6da0_32 *)(v13->f0x20_64)));
            sub_1410752f0(v13, ((struct s_1406b19e0_16 *)(*(uint64_u *)a3)));
        continue_b13:
            local_4c = *(uint32_u *)(((char *)(v11)) + (v12 << 2));
            sub_140e5eee0(v13, &local_4c);
            sub_1414a2360(a3, ((uint64_t)(v13)));
            v12 = v12 + 1;
        } while (v8 != v12);
    }
    sub_144d9c130(((uint64_t)(v11)));
    return;
}

void sub_144ab0790(struct s_144ab0790_0 *a1, uint32_t a2, struct s_144ab0790_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v10, v20, v21, v22, v23, v27, v30, v31;
    uint32_t v4, v6, v7, v8, v9, v11, v13, v14, v15, v17, v25, v26, v29;
    void *v5, *v12;
    struct s_144ab0790_32 *v16;
    struct s_144ab0790_33 *v18, *v19, *v24;
    float v28;
    uint8_t local_208[28];
    uint8_t local_1ec[12];
    uint8_t local_1e0[16];
    uint8_t local_1d0[400];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1e0 = v1;
    *(uint64_u *)&local_1e0[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = sub_140d35050(((struct s_1404372d0_0 *)(local_1e0)));
    if (v3 == 0) {
        return;
    }
    *(uint32_u *)&local_208[24] = a2;
    *(uint64_u *)&local_1ec[4] = v3;
    *(uint128_t *)local_208 = 0;
    v4 = a3->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v6 = a3->f0x8_32;
        *(ptr_u *)&local_208[8] = v5;
        *(uint32_u *)local_208 = v4;
        if (v6 != 0) {
            v7 = 0;
            v8 = 0;
            v9 = v4;
            do {
                v10 = a3->f0x10_32 * v7;
                if (v8 != v9) {
                    v11 = v9;
                    v12 = v5;
                } else {
                    v13 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    if (v9 != 0) {
                        memcpy(v12, v5, (uint64_t)v9 << 2);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(((uint64_t)(v5)));
                    }
                    *(ptr_u *)&local_208[8] = v12;
                    *(uint32_u *)local_208 = v13;
                    v8 = *(uint32_u *)&local_208[4];
                    v11 = v13;
                    v5 = v12;
                }
                v14 = v8 + 1;
                v15 = v7 + 1;
                *(uint32_u *)&local_208[4] = v14;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)v8 << 2)) = *(uint32_u *)(((char *)((void *)a3)) + v10 + 40);
                v7 = v15;
                v8 = v14;
                v9 = v11;
            } while (v7 < a3->f0x8_32);
        }
    }
    v16 = ((struct s_140001440_32 *)(*(ptr_u *)&local_1ec[4]));
    v17 = *(uint32_u *)&local_208[24];
    *(ptr_u *)&local_1e0[8] = local_1d0;
    *(uint64_u *)local_1e0 = 50;
    sub_143817a10(v16->f0x9c_32, v17, ((struct s_1400095e0_32 *)(local_208)), local_1e0);
    v18 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a4));
    if (v18 == NULL) {
        v19 = (struct s_144ab0790_33 *)sub_140aeb590(0, *(uint32_u *)&local_1e0[4], ((struct s_1408f6da0_32 *)(&g_14abc4288)));
        *(ptr_u *)a4 = v19;
        v20 = *(uint64_u *)&g_14abce178;
        if (((v20 + 0x1fffff >= (uint64_t)v19) & (v20 <= (uint64_t)v19)) == 1) {
            v21 = *(uint64_u *)&g_14abce1e8;
            v22 = (uint64_t)a4 - v21;
            if (((v22 > 0xffffff) | ((uint64_t)a4 < v21)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v18);
    }
    if (*(uint32_u *)&local_1e0[4] != 0) {
        v23 = 0;
        do {
            v24 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a4));
            v25 = v24->f0x8_32;
            v26 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_1e0[8] + (v23 << 3)) + 32);
            if (v25 != v24->f0xc_32) goto continue_b24;
            if (v25 < 32) {
                v27 = 32;
            } else {
                v28 = (float)(int64_t)(uint64_t)v25;
                v29 = f32_to_i64_trunc(v28 + v28);
                v27 = (v25 == v29) + v29;
            }
            v24 = (struct s_144ab0790_33 *)sub_140aeb590(v25, v27, ((struct s_1408f6da0_32 *)(v24->f0x20_64)));
            sub_1410752f0(v24, ((struct s_1406b19e0_16 *)(*(uint64_u *)a4)));
        continue_b24:
            *(uint32_u *)local_1ec = v26;
            sub_140e5eee0(v24, local_1ec);
            sub_1414a2360(a4, ((uint64_t)(v24)));
            v23 = v23 + 1;
        } while (v23 < *(uint32_u *)&local_1e0[4]);
    }
    *(uint32_u *)&local_1e0[4] = 0;
    v30 = *(uint64_u *)&local_1e0[8];
    if (((v30 == 0) | ((uint64_t)local_1d0 == v30)) == 0) {
        sub_144d9c130(v30);
    }
    v31 = *(uint64_u *)&local_208[8];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    return;
}

int32_t sub_144ab0a20(uint32_t a1, uint64_t a2)
{
    struct s_144ab0a20_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v19, v25, v29, v32, v42;
    void *v3, *v4, *v10, *v11, *v22, *v24, *v26, *v30, *v34;
    uint64_t v5, v6, v12, v13, v20, v21, v23, v27, v28, v31, v33, v36, v37, v38, v39, v40, v41;
    struct s_144ab0a20_33 *v8;
    int32_t v9;
    struct s_144ab0a20_34 *v17;
    struct s_140aeb590_16 *v35;
    uint8_t local_98[24];
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    sub_144f61e80(&local_7c);
    v17 = (struct s_144ab0a20_34 *)sub_144f61f30(local_7c);
    *(uint64_u *)local_98 = 0xa46039d8bf4fa6d7;
    *(uint64_u *)&local_98[16] = a2;
    v18 = v17->f0x248_32;
    if (v18 != 0) {
        v19 = v18 - 1;
        v20 = v17->f0x250_64;
        v21 = v19 & 0xbf4fa6d7;
        v22 = (void *)(v20 + (v21 << 4));
        v23 = *(uint64_u *)v22;
        if (v23 != 0xa46039d8bf4fa6d7 && v23 != 0) {
            v24 = (void *)(v20 + 16);
            do {
                v21 = (uint32_t)(((v21 << 4) + (uint64_t)v24 - v20) >> 4) & v19;
                v22 = (void *)(v20 + (v21 << 4));
                v23 = *(uint64_u *)v22;
            } while (v23 != 0 && v23 != 0xa46039d8bf4fa6d7);
        }
        if (v23 != 0) {
            v25 = ((uint64_t)v22 - v20) >> 4;
            for (;;) {
                if (v18 == v25) break;
                v26 = (void *)(v20 + ((uint64_t)v25 << 4));
                if (*(uint64_u *)v26 == 0) goto continue_144ab0bb6;
                if (v25 == v18) break;
                *(uint64_u *)&local_98[8] = *(uint64_u *)(((char *)(v26)) + 8);
                goto L_b36;
            continue_144ab0bb6:
                v25 = v25 + 1;
            }
        }
    }
    v27 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v17->f0x270_64)), 0xa46039d8bf4fa6d7)));
    if (v27 == 0) {
        *(uint64_u *)&local_98[8] = 0;
    } else {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v17)) + 584)), ((struct s_1400155c0_1 *)(local_78)), local_98);
        if (*(uint8_t *)&local_78[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 4) + 8) = v27;
        }
        *(uint64_u *)&local_98[8] = v27;
    }
L_b36:
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_103();
    v28 = 0;
    v29 = 0;
    v30 = NULL;
    for (;;) {
        if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_78))) == 0) break;
        v31 = sub_145293110(((void *)(*(uint64_u *)&local_78[32])));
        sub_140468c00(((void *)(*(uint64_u *)&local_78[32])), local_98);
        v32 = *(uint32_u *)local_98;
        if ((uint32_t)v28 != v29) {
            v33 = v29;
        } else {
            v33 = (v29 < 2 ? 1 : v29 >> 1) + v29;
            v34 = (void *)sub_144d9c140(4, v33 << 3);
            if (v29 != 0) {
                memcpy(v34, v30, (uint64_t)v29 << 3);
            }
            if (v30 == NULL) {
                v30 = v34;
            } else {
                sub_144d9c130(((uint64_t)(v30)));
                v30 = v34;
            }
        }
        *(uint32_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v28 << 3)) = v31;
        *(uint32_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v28 << 3) + 4) = v32;
        v28 = (uint32_t)v28 + 1;
        v29 = v33;
    }
    v35 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)v28, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&local_98[8])));
    v36 = *(uint64_u *)&local_98[16];
    *(ptr_u *)v36 = v35;
    v37 = *(uint64_u *)&g_14abce178;
    if (((v37 + 0x1fffff >= (uint64_t)v35) & (v37 <= (uint64_t)v35)) == 1) {
        v38 = *(uint64_u *)&g_14abce1e8;
        v39 = v36 - v38;
        if (((v39 > 0xffffff) | (v36 < v38)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
        }
    }
    if ((uint32_t)v28 != 0) {
        v40 = 0;
        v41 = (uint64_t)(uint32_t)v28 << 3;
        do {
            *(uint64_u *)local_98 = *(uint64_u *)(((char *)(v30)) + (v40 << 3));
            sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)v36)), (uint32_t)v40, local_98);
            v40 = v40 + 1;
            v41 = v41 - 8;
        } while (v41 != 0);
    }
    v42 = (v28 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v28 != 0);
    if (v30 == NULL) {
        return v42;
    }
    sub_144d9c130(((uint64_t)(v30)));
    return v42;
}

int32_t sub_144ab0db0(uint32_t a1, struct s_144ab0db0_1 *a2)
{
    uint64_t v1, v4, v6, v7, v8, v9;
    uint32_t v2, v3, v5;
    uint8_t local_3b8[32];
    uint8_t local_398[400];
    uint8_t local_200[424];

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_140081790(a1)));
    if (v1 == 0) {
        return 0;
    }
    sub_1407bf270(((struct s_140216c50_0 *)(local_398)), ((void *)(v1)));
    if (a2->f0x8_32 != 0) {
        v2 = 0;
        do {
            sub_1404bf860(local_200, *(uint32_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v2 + 40));
            *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
            sub_141019110(((struct s_140216c50_0 *)(local_398)), local_200, ((uint64_t)(local_3b8)));
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < a2->f0x8_32);
    }
    sub_14120df80(((struct s_14120df80_0 *)(local_200)), ((struct s_140216c50_0 *)(local_398)));
    v4 = sub_140bff460(((struct s_1403504e0_0 *)(local_200)));
    *(uint32_u *)&local_200[412] = 0;
    v5 = v4;
    v6 = *(uint64_u *)&local_200[416];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v7 = *(uint64_u *)&local_200[384];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_398[388] = 0;
    v8 = *(uint64_u *)&local_398[392];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_398[384] = 0;
    *(uint64_u *)&local_398[392] = 0;
    *(uint32_u *)&local_398[356] = 0;
    v9 = *(uint64_u *)&local_398[360];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return v5;
}

int8_t sub_144ab0f00(uint32_t a1, void *a2)
{
    struct s_144ab0f00_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v18;
    struct s_144ab0f00_33 *v8;
    int32_t v9;
    struct s_144ab0db0_1 *v17;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140531b60_38 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140531b60_38 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_4();
        if ((uint8_t)sub_145220bc0(v8, ((struct class_146300e48 *)(local_40))) != 0) {
            local_50 = ((uint64_t)(sub_140aeb590(0, 40, ((struct s_1408f6da0_32 *)(&g_14abc4288)))));
            if ((uint8_t)sub_144aaf690(a1, &local_50) != 0) {
                v17 = (struct s_144ab0db0_1 *)local_50;
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 32), &local_44);
                v18 = sub_144ab0db0(local_44, v17);
                *(uint32_u *)a2 = v18;
                return 1;
            }
        }
    }
    return 0;
}
