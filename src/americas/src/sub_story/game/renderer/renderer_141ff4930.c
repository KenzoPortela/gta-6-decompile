#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4930.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1402338e0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

void sub_141ff4930(struct class_1463c2af0 *a1)
{
    uint32_t v1;
    struct s_141ff4930_33 *v2;
    uint64_t v3, v11, v12;
    uint8_t v4, v5, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v22, v24;
    struct s_141ff4930_35 *v6;
    void *v13, *v23;
    struct s_141ff4930_34 *v21;

    if (a1->f0x42c_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141ff4930_33 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    v4 = a1->f0x434_8;
    v5 = v4;
    if (v4 == 1) {
        if ((a1->f0x421_8 & 0x10) != 0) {
            if (a1->f0x435_8 == 0) {
                if (a1->f0x42d_8 != 1) {
                    v6 = (struct s_141ff4930_35 *)a1->f0x290_64;
                    v7 = 1;
                    if (v6 == NULL) {
                        a1->f0x435_8 = v7;
                    } else {
                        v8 = v6->f0x1c0_8;
                        if (v8 > 5) {
                            a1->f0x435_8 = v7;
                        } else {
                            *(uint32_u *)((void *)v2 + ((uint64_t)v8 << 2) + 0x6104) = 0;
                            a1->f0x435_8 = v7;
                        }
                    }
                } else {
                    v2->f0x6100_32 = 0;
                    v9 = 1;
                    a1->f0x435_8 = v9;
                }
            }
        } else {
            v10 = 0;
            a1->f0x435_8 = v10;
        }
    }
    if (a1->f0x43e_8 == 1) {
        sub_1402338e0(a1->f0x2b4_32, a1->f0x2b8_64);
        sub_1402338e0(a1->f0x2e4_32, a1->f0x2e8_64);
        v5 = a1->f0x434_8;
    }
    if ((v5 & 1) == 0 || a1->f0x438_8 != 1) {
        return;
    }
    v11 = sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
    v12 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v13 = (void *)(v11 + v12);
    v14 = *(uint8_t *)(v13 + 24);
    if (v14 == 30) {
        v15 = *(uint8_t *)(v13 + 25);
        if (v15 != 30) {
            v16 = v15;
        } else {
            v17 = *(uint8_t *)(v13 + 26);
            if (v17 != 30) {
                v16 = v17;
            } else {
                v18 = *(uint8_t *)(v13 + 27);
                if (v18 != 30) {
                    v16 = v18;
                } else {
                    v19 = *(uint8_t *)(v13 + 28);
                    if (v19 != 30) {
                        v16 = v19;
                    } else {
                        v20 = *(uint8_t *)(v13 + 29);
                        if (v20 == 30) {
                            v21 = NULL;
                            goto L_b10;
                        }
                        v16 = v20;
                    }
                }
            }
        }
    } else {
        v16 = v14;
    }
    v21 = *(ptr_u *)(v11 + ((uint64_t)v16 << 3) + 160);
L_b10:
    v22 = v21->f0x119_8;
    if ((v22 & 0x10) != 0 || ((v21->f0x116_8 != 0 || (v21->f0x11a_8 & 8) == 0) && (v22 & 8) == 0)) {
        return;
    }
    if (a1->f0x42d_8 == 1) {
        if (a1->f0xd4_f32 > 0.0f) {
            v23 = (void *)v2 + 376;
            v24 = (uint8_t)sub_14042ebe0(a1->f0x290_64) ^ 1;
            sub_14042ec10(v23, a1->f0x10_64, v21->f0x10c_32, 0, v24);
        }
    }
    sub_145268740(sub_144e6e9f0(v3), (void *)a1 + 560); return;
}
