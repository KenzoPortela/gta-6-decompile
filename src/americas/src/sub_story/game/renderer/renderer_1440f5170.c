#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440f5170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/physics/physics_140dbc840.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/peds/peds_140dbd0d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/physics/physics_144fdb720.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ae0.h"

void sub_1440f5170(struct s_1440f5170_0 *a1, struct s_1440f5170_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_138[269];

    v1 = a2->f0x120_32;
    v2 = v1 - 3;
    if (v2 > 11) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 10:
        ((void (*)(FD_ANYARGS))sub_1440f54d0)(a1, a2, a2->f0x131_8, 116); return;
    case 1: case 3: case 5: case 8: case 9:
        break;
    case 2: case 4: case 11:
        ((void (*)(FD_ANYARGS))sub_1440f5350)(a1, a2, v1, 116); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_1440f52e0)(a1, a2, (void *)a1 + 624, 116); return;
    case 7:
        *(uint32_u *)&local_138[40] = 0;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_138 = (void *)&g_1466e4b68;
        *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[96] = 0x1ffff;
        *(uint128_u *)&local_138[100] = 0;
        *(uint128_u *)&local_138[112] = 0;
        *(uint32_u *)&local_138[128] = 0xffffff;
        *(uint8_t *)&local_138[268] = 0;
        *(uint128_u *)&local_138[136] = 0;
        *(uint32_u *)&local_138[152] = 0;
        *(uint128_t *)&local_138[160] = 0;
        *(uint8_t *)&local_138[176] = 0;
        *(uint128_u *)&local_138[184] = 0;
        *(uint8_t *)&local_138[200] = 0;
        *(uint32_u *)&local_138[224] = 0;
        *(uint128_t *)&local_138[208] = 0;
        *(uint128_t *)&local_138[240] = 0;
        *(uint64_u *)&local_138[256] = 0;
        sub_144fdb460(local_138);
        sub_140a51600(local_138, a1->f0x4b8_64);
        sub_1440f52e0(a1, a2, local_138);
        v3 = *(uint64_u *)&local_138[256];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v4 = *(ptr_u *)&local_138[240];
        if (v4 != NULL) {
            sub_1452e2b10(v4, *(uint16_u *)&local_138[232]);
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1440f52e0(struct s_1440f52e0_0 *a1, struct s_1440f52e0_1 *a2, struct s_1400028d0_0 *a3)
{
    struct s_144fdb1c0_1 *v1;

    v1 = (struct s_144fdb1c0_1 *)a1->f0x8_64;
    if ((uint8_t)sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8) != 0) {
        if ((uint8_t)sub_1400028d0(a3, a2) == 0) {
            sub_144fdb1c0((void *)a2 + 232, v1);
            sub_1440f5690(a1, a2); return;
        }
    }
    return;
}

void sub_1440f5350(struct s_1440f5350_0 *a1, struct s_1440f5350_1 *a2, uint32_t a3)
{
    uint8_t v1, v3;
    uint32_t v2, v7, v8, v9, v13, v14;
    uint64_t v4, v6, v10, v12;
    struct s_1440f5350_32 *v5;
    struct s_1440f5350_33 *v11;
    uint8_t local_38[16];

    if (a3 != 14) {
        if (a3 != 5) {
            v1 = 1;
            goto L_b3;
        }
    }
    sub_14351aad0(a2, local_38, 0);
    v1 = (uint8_t)sub_14351f4f0(a1->f0x8_64, (void *)a1 + 624, local_38);
L_b3:
    v2 = a2->f0x60_32;
    v3 = a2->f0xb0_8;
    if ((uint8_t)sub_14501bbd0(v2, v3) != 0) {
        v4 = (uint64_t)v2 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x30_32;
                v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            }
        } else {
            v6 = 0;
        }
        v9 = a1->f0x2d0_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            }
        } else {
            v12 = 0;
        }
        if (v6 != v12) {
            if (v1 == 0) {
                sub_14103ad10(a1); return;
            }
            sub_1440f5690(a1, a2); return;
        }
    }
    if (((uint8_t)sub_14501bbd0(v2, v3) & v1) == 0) {
        sub_14103ad10(a1); return;
    }
    return;
}

void sub_1440f54d0(struct s_1440f54d0_0 *a1, struct s_1440f54d0_1 *a2, uint8_t a3)
{
    struct s_140ce1cc0_0 *v1;
    uint32_t v2, v5, v8, v9;
    uint16_t v3, v4;
    struct s_1440f54d0_32 *v6;
    uint64_t v7;
    uint8_t local_30[12];

    if (a3 != 0) {
        sub_1440f55f0(a1);
    }
    v1 = (struct s_140ce1cc0_0 *)a1->f0x8_64;
    sub_143517940(local_30, v1, a1->f0x4c4_f32 > 0.0f, 0, 0, 0);
    v2 = a1->f0x2d0_32;
    if ((uint8_t)sub_14501bbd0(v2, a1->f0x320_8) != 0) {
        v3 = *(uint32_u *)local_30;
        v4 = *(uint32_u *)&local_30[8];
        v5 = v2 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
                v7 = (((v2 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v5 * v6->f0x8_32 + v6->f0x0_64 : 0;
            }
        } else {
            v7 = 0;
        }
        if ((uint8_t)sub_140ce1cc0(v1, v7, v3, v4, 0) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8) == 0) {
        return;
    }
    sub_1440f5690(a1, a2);
    sub_1440f5700(a1); return;
}

void sub_1440f55f0(struct s_1440f55f0_0 *a1)
{
    uint32_t v1;
    struct s_1440f55f0_33 *v2;
    struct s_1440f55f0_34 *v3;
    struct s_1440f55f0_35 *v4;
    uint8_t v5;
    uint64_t v6;
    uint8_t local_1c[4];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_1440f55f0_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1440f55f0_34 *)v2->f0x10c0_64;
    }
    v4 = (struct s_1440f55f0_35 *)sub_14012b420(v3, local_1c);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = sub_14501bbd0(v4->f0x60_32, v4->f0xb0_8);
        if ((uint8_t)v6 == 0) {
            v5 = 0;
        } else {
            v5 = (v4->f0x10c_8 & 8) >> 3;
        }
    }
    if (v3->f0x1280_8 == 1) {
        if ((v5 | v3->f0x1281_8) != 1) {
            return;
        }
    }
    sub_144fdb460((void *)a1 + 336);
    return;
}

void sub_1440f5690(struct s_1440f5690_0 *a1, struct s_14012ae30_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 624;
    if ((uint8_t)sub_14501bbd0(a1->f0x2d0_32, a1->f0x320_8) == 0) {
        v2 = 0;
    } else {
        sub_14012ae30((void *)a1 + 912, v1);
        v2 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x4c0_32 = v2;
    sub_144fdb720(v1, 0);
    sub_14012ae30(v1, a2);
    sub_144fdb720(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_1440f5700(struct s_1440f5700_0 *a1)
{
    struct s_1440f5700_32 *v1;
    struct s_1440f5700_34 *v2;
    uint32_t v3, v9, v10, v12, v15, v22, v23, v25, v26;
    uint64_t v4, v14, v24, v27;
    struct s_1440f5700_37 *v5;
    uint8_t v6, v18, v19, v20, v21, v28, v29, v30, v32, v33;
    struct s_1440f5700_35 *v7, *v8;
    void *v11, *v31;
    bool v13;
    struct s_1440f5700_36 *v16;
    struct s_1404f5bb0_0 *v17;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = (struct s_1440f5700_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(sub_144da6540(v1->f0x9c_32) + 4288);
    if (v2->f0x1280_8 != 1) {
        v3 = a1->f0x2d0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v6 = 0;
                v7 = NULL;
                v8 = NULL;
            } else {
                v9 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v9 >> 17) & 0x3ff) != v3 >> 22) {
                    v6 = 0;
                    v7 = NULL;
                    v8 = NULL;
                } else {
                    v10 = v5->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v6 = 0;
                        v7 = NULL;
                        v8 = NULL;
                    } else {
                        v11 = (void *)v5->f0x0_64;
                        if (v11 == NULL) {
                            v8 = NULL;
                            v6 = 0;
                            v7 = NULL;
                        } else {
                            v7 = v11 + (uint32_t)v4 * v5->f0x8_32;
                            v8 = v7->f0x30_8 == 3 ? v7 : NULL;
                            v6 = 1;
                        }
                    }
                }
            }
        } else {
            v6 = 0;
            v7 = NULL;
            v8 = NULL;
        }
        v12 = (uint32_t)sub_1409548d0(v1) - 1;
        v13 = v12 > 1;
        if (v13) {
            sub_145713c70(local_40, v1, v8);
            v14 = (uint64_t)local_40;
        } else {
            sub_140dbc840(a1, local_3c);
            v14 = (uint64_t)local_3c;
        }
        v15 = *(uint32_u *)v14;
        v16 = (struct s_1440f5700_36 *)sub_144da6540(v1->f0x9c_32);
        if (v16 != NULL) {
            v17 = (struct s_1404f5bb0_0 *)v16->f0x10e8_64;
            v18 = v17 == NULL;
            if (((v6 ^ 1) | v18) != 0) {
                v16 = (struct s_1440f5700_36 *)(((uint64_t)v16 & 0xffffffffffffff00) | v18);
            } else {
                v16 = (struct s_1440f5700_36 *)sub_1404f5bb0(v17, v15);
                if ((uint8_t)(uint64_t)v16 != 0) {
                    if (v8 == NULL) {
                        v19 = 0;
                    } else {
                        v16 = (struct s_1440f5700_36 *)sub_140ce37a0(v1, v8, v15);
                        v19 = (uint32_t)(uint64_t)v16 == 0;
                    }
                    v20 = *(uint8_t *)&g_1499f76d0;
                    v21 = v7->f0x30_8;
                    if (v21 != 4) {
                        v22 = ((uint64_t)v16 & 0xffffffffffffff00) | v21;
                    } else {
                        v23 = (uint32_t)(v12 < 2) << 21;
                        v24 = sub_140dbc950(v1, v7, (v20 & 1) != 0 ? v23 : v23 + 0x4000, __noarg);
                        v22 = (v24 & 0xffffffffffffff00) | v7->f0x30_8;
                        v19 = ((uint32_t)v24 == 0) | v19;
                    }
                    if ((uint8_t)v22 == 2) {
                        v25 = (uint32_t)(uint8_t)sub_140dbc920(sub_144f3e740(v1, 0)) << 20;
                        v26 = v13 ? v25 : v25 + 0x200000;
                        v27 = sub_140dbd0d0(v1, v7, (v20 & 1) != 0 ? v26 : v26 + 0x4000, __noarg);
                        v22 = (v27 & 0xffffffffffffff00) | (((uint32_t)v27 == 0) | v19);
                        v19 = v22;
                    }
                    v28 = a1->f0x338_8;
                    if (v19 == (v28 & 4) >> 2) {
                        return;
                    }
                    v29 = v28 & 0xfb;
                    v30 = v19 << 2;
                    v31 = (void *)a1 + 824;
                    *(uint8_t *)v31 = v29 | v30;
                    return;
                }
            }
        }
        v32 = a1->f0x338_8;
        if ((v32 & 4) == 0) {
            return;
        }
        v29 = v32 & 0xfb;
        v30 = 0;
        v31 = (void *)a1 + 824;
    } else {
        v33 = a1->f0x338_8;
        v29 = v33;
        if ((v33 & 4) != 0) {
            return;
        }
        v30 = 4;
        v31 = (void *)a1 + 824;
    }
    *(uint8_t *)v31 = v29 | v30;
    return;
}
