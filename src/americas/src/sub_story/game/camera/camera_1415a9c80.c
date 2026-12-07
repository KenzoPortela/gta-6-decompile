#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1415a9c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/camera/camera_141665590.h"
#include "americas/src/sub_story/game/camera/camera_144a5f740.h"
#include "americas/src/sub_story/game/camera/camera_144a5f770.h"
#include "americas/src/sub_story/game/camera/camera_144a5f790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1415a9c80(struct s_1415a9c80_0 *a1)
{
    uint16_t v1;
    void *v2, *v9, *v20, *v32;
    int32_t v3;
    uint64_t v4, v5, v7, v10, v11, v14, v16, v17, v18, v21, v22, v25, v27, v28, v31, v33;
    v256_t v6;
    uint32_t v8, v12, v19, v23, v29, v30;
    struct s_1415a9c80_32 *v13;
    struct class_1466cdba0 *v15;
    struct s_1415a9c80_33 *v24;
    struct class_1466cdbb0 *v26;
    uint8_t local_70[17];
    uint128_t local_58;

    v1 = a1->f0x0_16;
    local_58 = *(uint128_t *)((void *)a1 + 16);
    if ((uint8_t)sub_144a5f740(v1, &local_58) == 0) {
        v2 = NULL;
    } else {
        sub_140004b40(&g_14a031590);
        v3 = (uint32_t)sub_144a5f790();
        if (v3 < 0) {
            v2 = NULL;
        } else {
            v4 = (uint64_t)(uint32_t)v3 * 320;
            v2 = (void *)&g_14a02e380 + v4;
            sub_141665590(v2);
            v5 = v4 + (uint64_t)g_14a02e410;
            *(v256_u *)(g_14a02e3b0 + v4) = *(v256_u *)a1;
            *(uint32_u *)(g_14a02e3d0 + v4) = a1->f0x20_32;
            *(uint64_u *)(g_14a02e3d4 + v4) = a1->f0x24_64;
            *(uint32_u *)(g_14a02e3dc + v4) = a1->f0x2c_32;
            v6 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)(g_14a02e3e0 + v4) = *(v256_u *)((void *)a1 + 48);
            *(v256_u *)(g_14a02e3f0 + v4) = v6;
            if ((uint64_t)a1 + 96 != v5) {
                v7 = v4 + (uint64_t)g_14a02e414;
                v8 = *(uint32_u *)v7;
                if (v8 != 0) {
                    v9 = *(ptr_u *)(g_14a02e418 + v4);
                    v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                    for (;;) {
                        VCALL(v9, 0)(v9, 0);
                        v9 = v9 + 24;
                        v11 = v10 - 24;
                        if (v10 == 24) break;
                        v10 = v11;
                    }
                }
                *(uint32_u *)v7 = 0;
                v12 = a1->f0x64_32;
                if (v12 != 0) {
                    v13 = (struct s_1415a9c80_32 *)a1->f0x68_64;
                    v14 = v4 + (uint64_t)g_14a02e418;
                    v15 = *(ptr_u *)v14;
                    if (*(uint32_u *)v5 < v12) {
                        if (v15 != NULL) {
                            sub_144d9c130(v15);
                        }
                        *(uint64_u *)v14 = 0;
                        *(uint32_u *)v5 = 0;
                        v15 = (struct class_1466cdba0 *)sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
                        *(ptr_u *)v14 = v15;
                        if (v15 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v5 = v12;
                    }
                    v16 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                    do {
                        if (v15 == NULL) goto continue_b29;
                        v15->vt = (void *)&g_1466cdba0;
                        v15->f0x8_64 = 0;
                        if ((void *)v15 != v13) {
                            sub_140872980((void *)v15 + 8, v13->f0x8_64);
                        }
                        v15->f0x10_8 = v13->f0x10_8;
                        v15->f0x11_8 = v13->f0x11_8;
                        v15->vt = (void *)&g_1466cdba0;
                    continue_b29:
                        v15 = (void *)v15 + 24;
                        v13 = (void *)v13 + 24;
                        v16 = v16 - 24;
                    } while (v16 != 0);
                    *(uint32_u *)v7 = v12;
                }
            }
            v17 = v4 + (uint64_t)g_14a02e420;
            if ((uint64_t)a1 + 112 != v17) {
                v18 = v4 + (uint64_t)g_14a02e424;
                v19 = *(uint32_u *)v18;
                if (v19 != 0) {
                    v20 = *(ptr_u *)(g_14a02e428 + v4);
                    v21 = (uint64_t)v19 << 5;
                    for (;;) {
                        VCALL(v20, 0)(v20, 0);
                        v20 = v20 + 32;
                        v22 = v21 - 32;
                        if (v21 == 32) break;
                        v21 = v22;
                    }
                }
                *(uint32_u *)v18 = 0;
                v23 = a1->f0x74_32;
                if (v23 != 0) {
                    v24 = (struct s_1415a9c80_33 *)a1->f0x78_64;
                    v25 = v4 + (uint64_t)g_14a02e428;
                    v26 = *(ptr_u *)v25;
                    if (*(uint32_u *)v17 < v23) {
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        *(uint64_u *)v25 = 0;
                        *(uint32_u *)v17 = 0;
                        v26 = (struct class_1466cdbb0 *)sub_144d9c140(8, (uint64_t)v23 << 5);
                        *(ptr_u *)v25 = v26;
                        if (v26 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v17 = v23;
                    }
                    v27 = (uint64_t)v23 << 5;
                    do {
                        if (v26 == NULL) goto continue_b44;
                        v26->vt = (void *)&g_1466cdba0;
                        v26->f0x8_64 = 0;
                        if ((void *)v26 != v24) {
                            sub_140872980((void *)v26 + 8, v24->f0x8_64);
                        }
                        v26->f0x10_8 = v24->f0x10_8;
                        v26->f0x11_8 = v24->f0x11_8;
                        v26->vt = (void *)&g_1466cdbb0;
                        v26->f0x18_32 = v24->f0x18_32;
                        v26->f0x1c_32 = v24->f0x1c_32;
                    continue_b44:
                        v26 = (void *)v26 + 32;
                        v24 = (void *)v24 + 32;
                        v27 = v27 - 32;
                    } while (v27 != 0);
                    *(uint32_u *)v18 = v23;
                }
            }
            *(uint32_u *)(g_14a02e438 + v4) = a1->f0x88_32;
            *(uint64_u *)(g_14a02e430 + v4) = a1->f0x80_64;
            *(uint32_u *)(g_14a02e43c + v4) = a1->f0x8c_32;
            *(uint32_u *)(g_14a02e440 + v4) = a1->f0x90_32;
            *(uint64_u *)(g_14a02e444 + v4) = a1->f0x94_64;
            *(uint64_u *)(g_14a02e44c + v4) = a1->f0x9c_64;
            *(uint32_u *)(g_14a02e454 + v4) = a1->f0xa4_32;
            *(uint32_u *)(g_14a02e458 + v4) = a1->f0xa8_32;
            *(uint32_u *)(g_14a02e45c + v4) = a1->f0xac_32;
            *(uint32_u *)(g_14a02e460 + v4) = a1->f0xb0_32;
            v28 = a1->f0xbf_64;
            *(uint64_u *)(g_14a02e468 + v4) = a1->f0xb8_64;
            *(uint64_u *)(g_14a02e46f + v4) = v28;
            v29 = *(uint32_u *)&g_14a02e350 + 1;
            *(uint32_u *)&g_14a02e350 = v29;
            *(uint32_u *)(g_14a02e3a0 + v4) = v29;
            sub_140c42db0(&g_14a02e358, local_70, &g_14a02e350);
            v30 = *(uint32_u *)&local_70[12];
            if (*(uint8_t *)&local_70[16] == 0) {
                v31 = v30 >> 4;
                v32 = *(ptr_u *)local_70;
                v33 = v30 & 0xf;
            } else {
                v32 = *(ptr_u *)local_70;
                v33 = v30 & 0xf;
                v31 = v30 >> 4;
                *(uint32_u *)(v32 + v31 * 144 + (v33 << 3) + 16) = *(uint32_u *)&g_14a02e350;
            }
            *(uint32_u *)(v32 + v31 * 144 + (v33 << 3) + 20) = v3;
            sub_144a5f770(v2);
        }
        sub_144d9dab0(&g_14a031590);
    }
    return v2;
}
