#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/physics/physics_14133c410.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

void sub_140c44270(struct s_140c44270_0 *a1)
{
    int16_t v1;
    struct s_140c44270_32 *v2;
    uint64_t v3, v10, v21, v22;
    struct s_140c44270_33 *v4;
    void *v5, *v7, *v8;
    uint32_t v6, v9, v12, v13, v15, v17, v18, v19, v20, v24, v25, v26;
    struct s_140c44270_34 *v11;
    struct s_140c44270_35 *v14;
    struct s_140c44270_36 *v16;
    struct s_140c44270_37 *v23;
    int32_t v27;

    v1 = a1->f0x2d8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140c44270_32 *)sub_144ef6310(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140c44270_33 *)sub_144fce000(v2->f0x14_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_140c44570(v4->f0x88_32);
        }
    }
    if (v1 < 1) {
        return;
    }
    v5 = (void *)a1 + 784;
    v6 = 0;
    do {
        v7 = v5 + (int64_t)(int32_t)v6 * 160;
        v8 = v7 + 24;
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                        v14 = *(ptr_u *)v7;
                        if (v14 != NULL) {
                            v15 = v14->f0xc_32;
                            if (v15 != 0x1ffff) {
                                v16 = *(ptr_u *)&g_149e407e0;
                                v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                                if ((v15 ^ v17) <= 0x1ffff) {
                                    v18 = v16->f0x30_32;
                                    if ((v17 & v18) == v18 && v16->f0x0_64 != 0) goto L_b16;
                                }
                            }
                            if ((v14->f0x18_8 & 1) == 0 || v14->f0x10_32 == 0x1ffff) goto L_b31;
                            if (v14->f0x14_32 == 0x1ffff) goto L_b31;
                        L_b16:
                            if (__builtin_expect(!!((uint8_t)sub_140c444d0(a1, v7) != 0), 0)) {
                                v19 = 0;
                                *(uint32_u *)(v7 + 104) = v19;
                            } else if (v3 != 0) {
                                v20 = *(uint32_u *)v8;
                                v21 = (uint64_t)v20 & 0x1ffff;
                                if (v21 == 0x1ffff) {
                                    v22 = 0;
                                } else {
                                    v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                                    if (v23 == NULL) {
                                        v22 = 0;
                                    } else {
                                        v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                                        v25 = v23->f0x30_32;
                                        v22 = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v25) ^ v25)) != 0 ? 0 : v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64;
                                    }
                                }
                                if (v3 == v22) {
                                    v26 = *(uint32_u *)&g_14abbef40 + 0x2710;
                                    *(uint32_u *)(v7 + 104) = v26;
                                }
                            }
                            if (*(uint32_u *)(v7 + 104) > *(uint32_u *)&g_14abbef40) goto continue_b25;
                        }
                    }
                }
            }
        }
    L_b31:
        sub_140c445f0(a1, v6);
        sub_140c44910(a1, v6);
        v6 = v6 - 1;
    continue_b25:
        v27 = v6 + 1;
        v6 = v27;
    } while ((int32_t)v6 < (int16_t)a1->f0x2d8_16);
    return;
}

int8_t sub_140c444d0(struct s_140c44620_0 *a1, struct s_140c444d0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_140c444d0_33 *v3;
    struct s_140c444d0_32 *v4;

    v1 = a2->f0x18_32;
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
            v3 = (struct s_140c444d0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (v3->f0x30_8 == 3) {
        v7 = sub_140c44620(a1, v3, (a2->f0x8b_8 & 2) >> 1);
        if ((uint8_t)v7 == 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_140c44570(uint32_t a1)
{
    struct s_140c44570_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140c44570_33 *v4;

    v1 = (struct s_140c44570_32 *)sub_144fcdfb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_140c445f0(struct s_140b5c310_0 *a1, int32_t a2)
{
    sub_14133c8d0((void *)a1 + (int64_t)a2 * 160 + 784);
    sub_140b5c310(a1); return;
}

int32_t sub_140c44620(struct s_140c44620_0 *a1, struct s_140c44620_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v5, v6, v8, v17, v19;
    struct s_140625430_0 *v3;
    struct s_140c44620_32 *v4;
    uint64_t v7, v14, v15;
    float v9, v12;
    uint8_t v10;
    struct s_140c44620_33 *v11;
    struct s_144fe0ba0_0 *v13;
    struct s_141235c50_1 *v16;
    struct s_140c44620_34 *v18;
    struct s_140c44620_35 *v20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140625430_0 *)sub_144fa1860(v2);
    v4 = (struct s_140c44620_32 *)sub_144edb7b0(v2);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v5 = a2->f0x9c_32;
        if (sub_144db7b80(v5) == 0) {
            v6 = v5;
        } else {
            if ((uint8_t)sub_144db7b20(v5) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144eb1320(v5) != 0) {
                if ((uint8_t)sub_144e238f0(v5) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_144e3fa30(v5) == 0) {
                v6 = v5;
            } else {
                if (v4 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_140006170(v4->f0x15f4_32) == 0) {
                    return 0;
                }
                v6 = v5;
            }
        }
    } else {
        v7 = sub_140c44900((uint8_t)a1->f0x10_32);
        v8 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            v6 = v8;
        } else {
            if ((uint8_t)sub_144db7b20(v8) == 0) {
                if ((uint8_t)sub_144eb1320(v8) == 0) {
                    v6 = v8;
                    goto L_b5;
                }
            }
            if (v4 == NULL) {
                v9 = 0.0f;
            } else {
                if ((uint8_t)sub_140006170(v4->f0x15f4_32) != 0) {
                    v6 = v8;
                    goto L_b5;
                }
                v9 = v4->f0x1710_f32;
            }
            v10 = (uint8_t)sub_144e52860(v8);
            v11 = (struct s_140c44620_33 *)sub_1451d0260(a1, a2);
            if (v11 == NULL) {
                v12 = 0.0f;
            } else {
                v12 = v11->f0x94_f32;
            }
            if ((!(0.0f >= v9) & v10) == 0 && v12 >= v9) {
                return 0;
            }
            v6 = v8;
        }
    }
L_b5:
    v13 = (struct s_144fe0ba0_0 *)sub_144f02de0(v2);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if ((uint8_t)sub_144fe0ba0(v13, v6) != 0) {
            return 0;
        }
    }
    v14 = sub_144fc0450(v1);
    v15 = sub_144fc00c0(a2);
    if (v14 != 0) {
        if ((uint32_t)v15 <= 299 && *(uint8_t *)(v14 + (uint32_t)v15 + 20) == 3) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(v1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 1)) {
        return 0;
    }
    v16 = (struct s_141235c50_1 *)sub_144fe4680(a2);
    if (v16 != NULL) {
        if ((uint8_t)sub_141235c50(v1, v16, 1, __noarg) != 0) {
            return 0;
        }
    }
    if (v4 == NULL) {
        return sub_140625430(v3, a2);
    }
    v17 = v4->f0x1040_32;
    if (v17 != 0) {
        v18 = (struct s_140c44620_34 *)sub_1454b9f30(a2->f0x9c_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_1401e8110(v18->f0x20_32, v18->f0x30_64, v17) != 0) {
                return 0;
            }
        }
    }
    v19 = v4->f0x1058_32;
    if (v19 != 0) {
        v20 = (struct s_140c44620_35 *)sub_1454b9f30(a2->f0x9c_32);
        if (v20 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1401e8110(v20->f0x20_32, v20->f0x30_64, v19) == 0) {
            return 0;
        }
    }
    return sub_140625430(v3, a2);
}

int8_t sub_140c44900(uint8_t a1)
{
    return (a1 & 0x1b) == 0;
}

void sub_140c44910(struct s_140c44910_0 *a1, int32_t a2)
{
    int16_t v1, v4, v6;
    uint32_t v2, v5;
    uint64_t v3;
    void *v7, *v8, *v9;
    v256_t v10;

    v1 = a1->f0x2d8_16;
    v2 = (int16_t)a1->f0x2d4_16;
    v3 = (int64_t)v1 - 1;
    if (v2 != (uint32_t)a2) {
        v4 = v2;
    } else {
        a1->f0x2d4_16 = 0xffff;
        v4 = 0xffff;
    }
    v5 = (int16_t)a1->f0x2d6_16;
    if (v5 == (uint32_t)a2) {
        a1->f0x2d6_16 = 0xffff;
        v6 = 0xffff;
    } else {
        v6 = v5;
    }
    if (__builtin_expect(!!((uint32_t)v3 == (uint32_t)a2), 1)) {
        a1->f0x2d8_16 = v1 - 1;
        return;
    }
    if (__builtin_expect(!!((uint32_t)v3 == (uint32_t)v4), 0)) {
        a1->f0x2d4_16 = a2;
    }
    if ((uint32_t)v3 == (uint32_t)v6) {
        a1->f0x2d6_16 = a2;
    }
    v7 = (void *)a1 + v3 * 160;
    v8 = v7 + 792;
    v9 = (void *)a1 + (int64_t)a2 * 160;
    sub_1452a3c20(v9 + 784, *(uint64_u *)(v7 + 784));
    sub_1453c60b0(v9 + 792, v8);
    *(v256_u *)(v9 + 816) = *(v256_u *)(v7 + 816);
    *(uint32_u *)(v9 + 848) = *(uint32_u *)(v7 + 848);
    sub_144fdb1c0(v9 + 856, *(uint64_u *)(v7 + 864));
    *(uint32_u *)(v9 + 936) = *(uint32_u *)(v7 + 936);
    v10 = *(v256_u *)(v7 + 872);
    *(v256_u *)(v9 + 904) = *(v256_u *)(v7 + 904);
    *(v256_u *)(v9 + 872) = v10;
    sub_140c445f0(a1, (uint32_t)v3);
    a1->f0x2d8_16 = v1 - 1;
    return;
}
