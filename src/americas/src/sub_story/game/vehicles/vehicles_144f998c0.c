#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_144f998c0(struct s_1450a7200_0 *a1, struct s_144f998c0_1 *a2, uint32_t a3)
{
    struct s_144f998c0_36 *v1;
    struct s_144f998c0_37 *v2;
    struct s_144f998c0_38 *v3;
    struct s_1450f0720_1 *v4;
    struct s_1450a7200_1 *v5;
    struct s_144f998c0_35 *v6;
    uint8_t v7;
    struct s_144f998c0_32 *v8;
    struct s_144f998c0_33 *v9, *v10;
    struct s_144f998c0_34 *v11, *v12;
    uint8_t local_40[24];

    if (a2 == NULL) {
        return;
    }
    sub_1400fc330(a1, a2);
    if ((a3 & 0x300) != 0) {
        if ((a3 >> 8) & 1) {
            v1 = (struct s_144f998c0_36 *)sub_144e258f0(a2);
            if (v1 != NULL) {
                v2 = (struct s_144f998c0_37 *)v1->f0x170_64;
                if (v2 != NULL) {
                    v3 = (struct s_144f998c0_38 *)v2->f0x450_64;
                    while (v3 != NULL) {
                        sub_1450a7200(a1, v3->f0x100_64);
                        v3 = (struct s_144f998c0_38 *)v3->f0x438_64;
                    }
                }
            }
        }
        if ((a3 >> 9) & 1) {
            v4 = (struct s_1450f0720_1 *)a2->f0x38_64;
            if (v4 != NULL) {
                sub_1450f0720(local_40, v4);
                v5 = *(ptr_u *)&local_40[8];
                v6 = *(ptr_u *)&local_40[16];
                while (v5 != NULL) {
                    sub_1450a7200(a1, v5);
                    if (v6 == NULL) break;
                    v6 = (struct s_144f998c0_35 *)v6->f0xa0_64;
                    if (v6 == NULL) break;
                    v5 = (struct s_1450a7200_1 *)v6->f0x80_64;
                }
                sub_140735f40(local_40);
            }
        }
    }
    v7 = a2->f0x30_8;
    if (v7 != 3) {
        if (v7 != 2) {
            return;
        }
        if (((uint8_t)a3 & 0x20) == 0) {
            sub_144f99de0(a1, a2->f0x9c_32, 0, a3);
        }
        if (((uint8_t)a3 & 0x40) == 0) {
            sub_144f99f30(a1, a2->f0x9c_32);
        }
        if ((int8_t)a3 >= 0) {
            sub_144f9a020(a1, a2->f0x9c_32);
        }
    } else {
        if (((uint8_t)a3 & 0x18) != 0) {
            if (((uint8_t)a3 & 8) == 0) {
                sub_144f99bc0(a1, a2->f0x9c_32);
            }
            if (((uint8_t)a3 & 0x10) == 0) {
                sub_144f99c60(a1, a2->f0x9c_32);
            }
            v8 = (struct s_144f998c0_32 *)sub_144dd7540(a2->f0x9c_32);
            if (v8 == NULL) goto L_b7;
            v9 = (struct s_144f998c0_33 *)v8->f0x898_64;
            if (((v9 != NULL) & (v8->f0x10_8 >> 5)) == 1) {
                if (((uint8_t)a3 & 1) == 0) {
                    sub_1400fc330(a1, v9);
                }
                if (((uint8_t)a3 & 0x20) == 0) {
                    sub_144f99de0(a1, v9->f0x9c_32, a2, a3);
                }
            }
        } else {
            sub_144f99bc0(a1, a2->f0x9c_32);
            sub_144f99c60(a1, a2->f0x9c_32);
            v8 = (struct s_144f998c0_32 *)sub_144dd7540(a2->f0x9c_32);
            if (v8 == NULL) goto L_b7;
            v10 = (struct s_144f998c0_33 *)v8->f0x898_64;
            if (((v10 != NULL) & (v8->f0x10_8 >> 5)) == 1) {
                if (((uint8_t)a3 & 1) == 0) {
                    sub_1400fc330(a1, v10);
                }
                if (((uint8_t)a3 & 0x20) == 0) {
                    sub_144f99de0(a1, v10->f0x9c_32, a2, a3);
                }
            }
        }
        v11 = (struct s_144f998c0_34 *)v8->f0x8e8_64;
        if (((v11 != NULL) & (v8->f0x11_8 >> 3)) == 1) {
            if (((uint8_t)a3 & 1) == 0) {
                sub_1400fc330(a1, v11);
            }
            if (((uint8_t)a3 & 0x20) == 0) {
                if ((v8->f0x10_32 >> 11) & 1) {
                    v12 = (struct s_144f998c0_34 *)v8->f0x8e8_64;
                } else {
                    v12 = NULL;
                }
                sub_144f99de0(a1, v12->f0x9c_32, a2, a3);
            }
        }
    L_b7:
        if (((uint8_t)a3 & 0x20) == 0) {
            sub_144f99de0(a1, a2->f0x9c_32, 0, a3);
        }
    }
    return;
}

void sub_144f99bc0(struct s_1450a7200_0 *a1, uint32_t a2)
{
    struct s_144f99bc0_32 *v1;
    struct s_144f99bc0_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v9;
    struct s_144f99bc0_34 *v4;
    bool v10;
    uint8_t v11;
    void *v12, *v13;

    v1 = (struct s_144f99bc0_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f99bc0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0xfffe0000;
    v6 = v3 & 0x1ffff;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
    v8 = ~v7 & v4->f0x30_32;
    v9 = v7 & 0x7fe0000;
    v10 = v9 == v5;
    v11 = v8 == 0;
    if (v8 != 0 || v9 != v5) {
        if ((v11 & v10) != 1) {
            return;
        }
    }
    v12 = (void *)v4->f0x0_64;
    if (v12 != NULL) {
        v13 = v12 + v6 * v4->f0x8_32;
        if (*(uint64_u *)(v13 + 56) != 0) {
            sub_1400fc330(a1, v13); return;
        }
    }
    return;
}

void sub_144f99c60(struct s_1450a7200_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v11, v12, v17;
    uint32_t v3, v7, v10, v13, v16, v18;
    int32_t v6, v14, v19;
    bool v8;
    struct s_144f99c60_32 *v9;
    struct s_144f99c60_33 *v15;
    uint8_t local_118[56];

    v1 = sub_144f99da0(a2);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = v1;
    v2 = 1;
    v3 = 0;
    v4 = 1;
    do {
        v5 = (uint32_t)(v2 - 1);
        v6 = v3 + 1;
        v7 = v4 + 1;
        v8 = v3 == 19;
        if (!v8) {
            if (v7 != 20) {
                v9 = *(ptr_u *)(local_118 + ((int64_t)v6 << 3) + 40);
                sub_1400fc330(a1, v9);
                v10 = v9->f0x9c_32;
                v11 = sub_144f99da0(v10);
                v12 = sub_144f99dc0(v10);
                if ((int32_t)v2 > 20) {
                    v3 = v6;
                    goto L_b7;
                }
                if (v11 != 0) {
                    v13 = v7;
                    v3 = v6;
                    *(uint64_u *)(local_118 + ((int64_t)(int32_t)v13 << 3) + 40) = v11;
                    v5 = v2;
                    v4 = v13;
                    goto L_b7;
                }
                v3 = v6;
                goto L_b7;
            }
        }
        v14 = v8 ? 0 : v6;
        v15 = *(ptr_u *)(local_118 + ((int64_t)v14 << 3) + 40);
        sub_1400fc330(a1, v15);
        v16 = v15->f0x9c_32;
        v17 = sub_144f99da0(v16);
        v12 = sub_144f99dc0(v16);
        if ((int32_t)v2 > 20) {
            v3 = v14;
        } else if (v17 == 0) {
            v3 = v14;
        } else {
            v18 = v7 == 20 ? 0 : v7;
            v3 = v14;
            *(uint64_u *)(local_118 + ((int64_t)(int32_t)v18 << 3) + 40) = v17;
            v5 = v2;
            v4 = v18;
        }
    L_b7:
        if (v12 == 0) {
            v2 = v5;
            continue;
        }
        if ((int32_t)v5 > 19) {
            v2 = v5;
        } else {
            v19 = (uint32_t)v4 == 19 ? 0 : (uint32_t)v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v19 << 3) + 40) = v12;
            v2 = (uint32_t)v5 + 1;
            v4 = (uint32_t)v19;
        }
    } while ((uint32_t)v2 != 0);
    return;
}

void *sub_144f99da0(uint32_t a1)
{
    struct s_144f99da0_32 *v1;
    void *v2;

    v1 = (struct s_144f99da0_32 *)sub_144de6250(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}

void *sub_144f99dc0(uint32_t a1)
{
    struct s_144f99dc0_32 *v1;
    void *v2;

    v1 = (struct s_144f99dc0_32 *)sub_144de6250(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    return v2;
}

void sub_144f99de0(struct s_1450a7200_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_144f99de0_32 *v1;
    void *v2;
    uint32_t v3, v5, v7;
    struct s_144f99de0_33 *v4;
    struct s_1400fc330_1 *v6;
    struct s_144f99de0_34 *v8;

    v1 = (struct s_144f99de0_32 *)sub_144eb3780(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 64;
    if (((uint8_t)a4 & 8) == 0) {
        v3 = 0;
        for (;;) {
            if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) {
                return;
            }
            v4 = (struct s_144f99de0_33 *)sub_144db6390(v2, v3);
            if (((v4 == a3) | (v4 == NULL)) != 0) goto continue_b4;
            sub_1400fc330(a1, v4);
            sub_144f99bc0(a1, v4->f0x9c_32);
            if (((uint8_t)a4 & 0x10) == 0) {
                sub_144f99c60(a1, v4->f0x9c_32);
            }
        continue_b4:
            v3 = v3 + 1;
        }
    }
    if (((uint8_t)a4 & 0x10) != 0) {
        v5 = 0;
        for (;;) {
            if (v5 >= (uint32_t)sub_144db6280(v1->f0x8_64)) {
                return;
            }
            v6 = (struct s_1400fc330_1 *)sub_144db6390(v2, v5);
            if (((v6 == a3) | (v6 == NULL)) == 0) {
                sub_1400fc330(a1, v6);
            }
            v5 = v5 + 1;
        }
    }
    v7 = 0;
    for (;;) {
        if (v7 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v8 = (struct s_144f99de0_34 *)sub_144db6390(v2, v7);
        if (((v8 == a3) | (v8 == NULL)) == 0) {
            sub_1400fc330(a1, v8);
            sub_144f99c60(a1, v8->f0x9c_32);
        }
        v7 = v7 + 1;
    }
    return;
}

void sub_144f99f30(struct s_1450a7200_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10;
    uint32_t v2, v4, v7, v8;
    int32_t v5, v11, v12;
    struct s_144f99f30_32 *v6;
    uint8_t local_118[56];

    v1 = sub_144f99da0(a2);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = v1;
    v2 = 0;
    v3 = 1;
    v4 = 1;
    do {
        v5 = v2 == 19 ? 0 : v2 + 1;
        v6 = *(ptr_u *)(local_118 + ((int64_t)v5 << 3) + 40);
        if (v6->f0x30_8 != 3) {
            sub_1400fc330(a1, v6);
        }
        v7 = v6->f0x9c_32;
        v8 = v3 - 1;
        v9 = sub_144f99da0(v7);
        v10 = sub_144f99dc0(v7);
        if ((int32_t)v3 > 20 || v9 == 0) {
            v3 = v8;
        } else {
            v11 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v11 << 3) + 40) = v9;
            v4 = v11;
        }
        if ((((int32_t)v3 < 20) & (v10 != 0)) == 1) {
            v12 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v12 << 3) + 40) = v10;
            v3 = (uint32_t)v3 + 1;
            v4 = v12;
        }
        v2 = v5;
    } while ((uint32_t)v3 != 0);
    return;
}

void sub_144f9a020(struct s_1450a7200_0 *a1, uint32_t a2)
{
    struct s_144f9a020_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v12, v15, v16;
    void *v4;
    uint64_t v7, v11;
    struct s_144f9a020_33 *v8;
    struct s_144f9a020_35 *v13;
    struct s_1400fc330_1 *v14;

    v1 = (struct s_144f9a020_32 *)sub_1450da530(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = (void *)v1->f0x78_64;
    v5 = 0;
    v6 = v2;
    do {
        v7 = (uint64_t)v3 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        v9 = v8->f0x2c_32;
        if (v5 >= v9) break;
        v10 = *(uint32_u *)(v8->f0x30_64 + ((uint64_t)v5 << 3));
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
            v12 = v9;
            goto continue_b9;
        }
        v13 = *(ptr_u *)v11;
        if (v13 == NULL || (v13->f0x154_8 & 1) == 0) {
            v12 = v9;
            goto continue_b9;
        }
        v14 = (struct s_1400fc330_1 *)v13->f0x48_64;
        if (v14 == NULL) {
            v12 = v9;
        } else {
            sub_1400fc330(a1, v14);
            v4 = (void *)v1->f0x78_64;
            v12 = *(uint32_u *)(*(uint64_u *)(v4 + v7) + 44);
            v6 = v1->f0x74_32;
        }
    continue_b9:
        v15 = v5 + 1;
        v16 = v3 + 1 - (v15 < v12);
        v3 = v16;
        v5 = v15 >= v12 ? 0 : v15;
    } while (v3 < v6);
    return;
}
