#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419fea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/camera/camera_141ab00b0.h"
#include "americas/src/sub_story/game/script/script_141b10bc0.h"
#include "americas/src/sub_story/game/camera/camera_14321cba0.h"
#include "americas/src/sub_story/game/camera/camera_14321cd70.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456dab20.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"

void class_1465b14e0::vf13()
{
    sub_14419fec0(((struct s_140809370_32 *)(this)));
    this->f0xc2_8 = 0;
    return;
}

void sub_14419fec0(struct s_14419fec0_0 *a1)
{
    struct s_14419fec0_32 *v1, *v8;
    struct s_14419fec0_34 *v2;
    int32_t v3, v5, v7;
    struct s_14419fec0_35 *v4;
    uint64_t v6;

    v1 = (struct s_14419fec0_32 *)a1->f0x60_64;
    v2 = (struct s_14419fec0_34 *)sub_14321cd70(((void *)(v1->f0xa0_64)), v1->f0xa8_16, *(uint32_u *)(a1->f0x10_64 + 8));
    if (v2 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v2 == a1->f0x50_64) {
            return;
        }
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            if ((uint8_t)sub_141b10bc0(v2->f0x10_32, v2->f0x14_32) != 0 || v2->f0x24_8 == 1) {
                a1->f0x50_64 = (uint64_t)v2;
            }
        } else {
            v4 = (struct s_14419fec0_35 *)a1->f0x18_64;
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x10_64 + 8);
                if (v5 == v3) {
                    v6 = v5;
                    v7 = v3;
                    goto L_b12;
                }
            }
            VCALL(a1, 14)(a1);
            sub_14419ffd0(a1, *(uint32_u *)(a1->f0x38_64 + 12), v2->f0xc_32);
        }
        v4 = (struct s_14419fec0_35 *)a1->f0x18_64;
        if (v4 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(v4->f0x10_64 + 8);
        v7 = v2->f0xc_32;
    L_b12:
        if ((uint32_t)v6 != v7) {
            return;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 36))(v4, v6)   == 0), 0)) {
            VCALL(a1, 14)(a1);
            sub_1456dab20(v2);
            sub_140809960(((struct s_140808f30_32 *)(a1->f0x60_64)));
            v8 = (struct s_14419fec0_32 *)a1->f0x60_64;
            v2 = (struct s_14419fec0_34 *)sub_14321cd70(((void *)(v8->f0xa0_64)), v8->f0xa8_16, *(uint32_u *)(a1->f0x10_64 + 8));
        } else {
            a1->f0x50_64 = (uint64_t)v2;
        }
    } while (v2 != NULL);
    return;
}

void sub_14419ffd0(struct s_14419ffd0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14419ffd0_32 *v1, *v4, *v22, *v23, *v25;
    bool v2;
    struct s_14546b690_1 *v3;
    uint32_t v5, v16, v19, v21;
    void *v6, *v11, *v17, *v20;
    uint64_t v7, v8, v9, v10, v12, v13, v14, v15, v18, v24, v26;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0xb8_64 == 0) {
        return;
    }
    v1 = (struct s_14419ffd0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = a2 == 0;
        if (v2) {
            v3 = (struct s_14546b690_1 *)sub_141ab00b0(a3, 0xd7082681);
        } else {
            v3 = (struct s_14546b690_1 *)sub_143224310(a2, a3, 0xd7082681);
        }
        sub_14546b690(((char *)((void *)a1)) + 24, v3);
        v4 = (struct s_14419ffd0_32 *)a1->f0x18_64;
        if (v4 == NULL) {
            return;
        }
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 34))(v4);
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (void *)sub_144d9c140(4, 4);
            *(uint32_u *)v6 = 0;
            if (__builtin_expect(!!(v5 != 1), 1)) {
                local_58 = a2;
                local_50 = (uint64_t)&a1->f0x18_64;
                local_54 = a3;
                local_48 = (uint64_t)a1;
                v7 = 1;
                v8 = 1;
                v9 = 4;
                v10 = 0;
                do {
                    if (__builtin_expect(!!(v8 == (uint32_t)v7), 1)) {
                        v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v11 = (void *)sub_144d9c140(4, v7 << 2);
                        memcpy(v11, v6, v9);
                        sub_144d9c130(((uint64_t)(v6)));
                        v6 = v11;
                    }
                    v12 = v8 + 1;
                    *(uint32_u *)(((char *)(v6)) + v9) = v8;
                    v10 = (uint32_t)v10 + 1;
                    v8 = v12;
                    v9 = v9 + 4;
                } while (v5 != v8);
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = v10 + 1;
                if (v5 != 2) {
                    do {
                        v15 = (uint64_t)v6 + (v14 << 2) - 4;
                        v16 = *(uint32_u *)v15;
                        v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                        v17 = ((char *)(v6)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v10 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) << 2);
                        *(uint32_u *)v15 = *(uint32_u *)v17;
                        v14 = v14 - 1;
                        *(uint32_u *)v17 = v16;
                        v10 = (uint32_t)v10 - 1;
                    } while (v14 > 1);
                } else {
                    do {
                        v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                        if (__builtin_expect(!!((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.00030517578f) <= 5), 0)) {
                            v18 = (uint64_t)v6 + (v14 << 2) - 4;
                            v19 = *(uint32_u *)v18;
                            v13 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                            v20 = ((char *)(v6)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v10 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) << 2);
                            *(uint32_u *)v18 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v19;
                        }
                        v14 = v14 - 1;
                        v10 = (uint32_t)v10 - 1;
                    } while ((int64_t)v14 > 1);
                }
                *(uint64_u *)&g_146df5b88 = v13;
                v21 = v5;
            } else {
                v21 = 1;
            }
            if (v2) {
                for (;;) {
                    if (a1->f0x18_64 == 0) {
                        sub_14546b690(((char *)((void *)a1)) + 24, ((struct s_1400016d0_33 *)(sub_141ab00b0(a3, 0xd7082681))));
                    }
                    sub_1458327c0(a1);
                    v22 = (struct s_14419ffd0_32 *)a1->f0x18_64;
                    if (v22 != NULL) {
                        if ((uint8_t)sub_1415adb50(v22) != 0) break;
                    }
                    sub_14080a6a0(a1);
                    if (v21 == 1) {
                        if (v6 == NULL) {
                            return;
                        }
                        sub_144d9c130(((uint64_t)(v6))); return;
                    }
                    v21 = v21 - 1;
                }
            } else {
                for (;;) {
                    if (a1->f0x18_64 == 0) {
                        sub_14546b690(((char *)((void *)a1)) + 24, ((struct s_1400016d0_33 *)(sub_143224310(a2, a3, 0xd7082681))));
                    }
                    sub_1458327c0(a1);
                    v23 = (struct s_14419ffd0_32 *)a1->f0x18_64;
                    if (v23 != NULL) {
                        if ((uint8_t)sub_1415adb50(v23) != 0) break;
                    }
                    sub_14080a6a0(a1);
                    if (v21 == 1) {
                        if (v6 == NULL) {
                            return;
                        }
                        sub_144d9c130(((uint64_t)(v6))); return;
                    }
                    v21 = v21 - 1;
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v24);
            a1->f0x20_32 = v24;
            if (v6 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v6))); return;
        }
        sub_1458327c0(a1);
        v25 = (struct s_14419ffd0_32 *)a1->f0x18_64;
        if (v25 != NULL) {
            if ((uint8_t)sub_1415adb50(v25) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v26);
                a1->f0x20_32 = v26;
                return;
            }
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 36))(v1)   != 0) {
        return;
    }
    sub_14080a6a0(a1); return;
}

int8_t sub_1441a0340(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_1441a0340_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 != NULL && v3->f0xc_32 != 0) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

void sub_1441a0370(struct s_1441a0370_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_1441a0370_32 *v1, *v4;
    struct s_1441a0370_33 *v2;
    void *v3, *v5;
    struct s_1441a0370_34 *v6, *v8;
    uint32_t v7;
    struct s_1441a0370_35 *v9;

    v1 = (struct s_1441a0370_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1441a0370_33 *)v1->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x58_64 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_146cafc98;
    if (sub_1415ae800(v2->f0x40_32, a2, ((struct class_14659e650 *)(v3))) == 0) {
        return;
    }
    v4 = (struct s_1441a0370_32 *)a1->f0x60_64;
    if (v4->f0xa8_16 == 0) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4->f0xa0_64;
    }
    v6 = (struct s_1441a0370_34 *)a1->f0x58_64;
    v6->f0x18_32 = a3 > 0 ? a3 : 0;
    v7 = v6->f0xc_32;
    v6->f0xc_32 = a2;
    v8 = (struct s_1441a0370_34 *)a1->f0x58_64;
    v9 = (struct s_1441a0370_35 *)v8->f0x30_64;
    v9->f0xf_8 = 1;
    v9->f0x0_32 = *(uint32_u *)(a1->f0x10_64 + 8);
    if (__builtin_expect(!!(((a3 < 1) | (v5 != v6) | (v7 != a2)) != 1), 0)) {
        return;
    }
    if (v5 == v6) {
        if (v7 == a2) {
            sub_14419fec0(a1); return;
        }
        sub_14080a690(a1);
    } else {
        sub_1441a0470(a1, v8);
    }
    sub_14419fec0(a1); return;
}

void sub_1441a0470(struct s_1441a0470_0 *a1, struct s_1441a0470_1 *a2)
{
    uint32_t v1, v8;
    struct s_1441a0470_32 *v2;
    uint64_t v3;
    struct s_1441a0470_34 *v4;
    uint32_t v5;
    struct s_1441a0470_35 *v6, *v7, *v9, *v10;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_1441a0470_32 *)a1->f0x60_64;
        v3 = sub_140809450(((void *)(v2->f0xa0_64)), v2->f0xa8_16, *(uint32_u *)(a1->f0x10_64 + 8));
        v4 = (struct s_1441a0470_34 *)a1->f0x38_64;
        v5 = v4->f0xd0_32;
        if (v5 >= 0 && (int32_t)v3 >= v5) {
            return;
        }
        v6 = (struct s_1441a0470_35 *)a1->f0x18_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v7 = (struct s_1441a0470_35 *)a1->f0x18_64;
            if (v7 != NULL) {
                sub_1452dfd90(v7, ((char *)((void *)a1)) + 24);
            }
            a1->f0x18_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_1441a0470_34 *)a1->f0x38_64;
            v8 = a2->f0xc_32;
        } else {
            v8 = v1;
        }
        sub_14419ffd0(a1, v4->f0xc_32, v8);
        v9 = (struct s_1441a0470_35 *)a1->f0x18_64;
        if (v9 == NULL) {
            sub_14546b690(((char *)((void *)a1)) + 24, v6); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 36))(v9)   != 0) {
            sub_14321cba0(((struct s_140808f30_32 *)(a1->f0x60_64)), a2);
        }
        v10 = (struct s_1441a0470_35 *)a1->f0x18_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 1);
        }
        sub_14546b690(((char *)((void *)a1)) + 24, v6); return;
    }
    if ((uint8_t)sub_141b10bc0(a2->f0x10_32, a2->f0x14_32) != 0 || a2->f0x24_8 != 0) {
        sub_14321cba0(((struct s_140808f30_32 *)(a1->f0x60_64)), a2); return;
    }
    return;
}
