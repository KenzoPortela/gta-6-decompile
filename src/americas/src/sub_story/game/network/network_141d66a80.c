#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d66a80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/network/network_141d66e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/animation/animation_145b40630.h"
#include "americas/src/sub_story/game/animation/animation_145b40680.h"

void sub_141d66a80(struct s_141d66a80_0 *a1)
{
    struct s_141d66a80_32 *v1, *v10;
    uint16_t v2, v7, v11, v18, v19, v27;
    void *v3, *v9, *v16, *v20, *v21, *v22, *v23, *v32;
    uint64_t v4, v5, v8, v13, v24, v25, v35, v37, v38, v39;
    uint32_t v6, v28, v30, v33, v34;
    struct s_141d66a80_34 *v12;
    struct s_141d66a80_35 *v14;
    struct s_141d66a80_36 *v15;
    struct s_141d66a80_37 *v17;
    struct s_141d66a80_38 *v26, *v29;
    uint8_t v31, v36;

    v1 = (struct s_141d66a80_32 *)a1->f0x199c0_64;
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)(v3 + v5) + 52);
            v7 = a1->f0x19b50_16;
            if (v7 == a1->f0x19b52_16) {
                sub_141d66e30((void *)a1 + 0x19b48, (uint64_t)v7 + 16, v7);
                v8 = a1->f0x19b50_16;
            } else {
                v8 = v7;
            }
            v9 = (void *)a1->f0x19b48_64;
            v5 = v5 + 16;
            a1->f0x19b50_16 = v8 + 1;
            *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v8 << 2)) = v6;
        } while (v4 != v5);
        v10 = (struct s_141d66a80_32 *)a1->f0x199c0_64;
        v11 = v10->f0x18_16;
        a1->f0x19b60_16 = 0;
        v12 = *(ptr_u *)&g_147bc7e60;
        if (a1->f0x19b62_16 >= v11) {
            if (v11 == 0) {
                return;
            }
        } else {
            sub_145b40680((void *)a1 + 0x19b58, v11);
        }
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(v10->f0x10_64 + (v13 << 4) + 8);
            v15 = (struct s_141d66a80_36 *)sub_1411da0d0(v12->f0x30_64, v12->f0x38_16, *(uint32_u *)(a1->f0x19b48_64 + (v13 << 2)));
            if (v14 == NULL || v15 == NULL) goto continue_b21;
            v16 = (void *)v14->f0x20_64;
            v17 = (struct s_141d66a80_37 *)sub_1401ec990(v16);
            v18 = v17->f0x8_16;
            v19 = a1->f0x19b60_16;
            v20 = (void *)a1->f0x19b58_64;
            a1->f0x19b60_16 = v19 + 1;
            v21 = v20 + (uint64_t)v19 * 40;
            v22 = v21 + 8;
            *(uint32_u *)v21 = *(uint32_u *)v16;
            sub_145520620(v22, v18);
            if (*(uint16_u *)(v21 + 34) >= v18) {
                *(uint16_u *)(v21 + 32) = v18;
                if (v18 == 0) goto continue_b21;
            } else {
                v23 = v21 + 32;
                sub_141d66d90(v21 + 24, v18, *(uint16_u *)v23);
                *(uint16_u *)v23 = v18;
            }
            v24 = 0;
            v25 = __clobbered_r9;
            do {
                v26 = (struct s_141d66a80_38 *)v15->f0x8_64;
                v27 = v15->f0x10_16;
                v28 = *(uint32_u *)(v17->f0x0_64 + (v24 << 2));
                if (v27 == 0) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    v25 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 4);
                    while (v29->f0x0_32 != v28) {
                        if (v25 == 20) {
                            v30 = 0;
                            v31 = 1;
                            goto L_b24;
                        }
                        v29 = (void *)v29 + 20;
                        v25 = v25 - 20;
                    }
                }
                v32 = (void *)v26 + (uint64_t)v27 * 20;
                if (v29 != v32) {
                    v33 = 0xffffffff;
                    v34 = v28;
                    v35 = v29->f0x8_64;
                    v30 = v29->f0x4_32;
                    v36 = v29->f0x11_8;
                    v31 = v29->f0x12_8;
                    v25 = (v25 & 0xffffffffffffff00) | v29->f0x10_8;
                    goto continue_b20;
                }
                v30 = 0;
                v31 = 1;
            L_b24:
                v33 = 0;
                v34 = 0;
                v35 = 0x41c8000000000000;
                v36 = 0;
                v25 = 0;
            continue_b20:
                v37 = *(uint64_u *)v22 + ((uint64_t)((uint32_t)v24 >> 5) << 2);
                *(uint32_u *)v37 = (*(uint32_u *)v37 & ~((uint32_t)1 << ((uint32_t)v24 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v24 & 0x1f)) & v33);
                v38 = v24 + 1;
                v39 = *(uint64_u *)(v21 + 24) + (v24 << 5);
                *(uint32_u *)v39 = v34;
                *(uint32_u *)(v39 + 4) = 0;
                *(uint64_u *)(v39 + 8) = v35;
                *(uint32_u *)(v39 + 16) = v30;
                *(uint32_u *)(v39 + 20) = 0;
                *(uint8_t *)(v39 + 24) = 0;
                *(uint8_t *)(v39 + 25) = v36;
                *(uint8_t *)(v39 + 26) = v31;
                *(uint8_t *)(v39 + 27) = v25;
                *(uint8_t *)(v39 + 28) = 0;
                v24 = v38;
            } while (v24 != v18);
        continue_b21:
            v13 = v13 + 1;
            if (v13 == v11) {
                return;
            }
        }
    }
    a1->f0x19b60_16 = 0;
    return;
}

void sub_141d66d90(struct s_141d66d90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_141d66d90_32 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_145b40630(a2);
    v3 = (uint64_t)a3 << 5;
    memcpy(v2, v1, v3);
    if (a3 != a2) {
        v4 = v2 + v3;
        v5 = ((uint64_t)a2 << 5) - v3;
        do {
            if (v4 != NULL) {
                v4->f0x0_32 = 0;
                v4->f0x4_64 = 0;
                v4->f0xc_32 = 0x41c80000;
                v4->f0x10_64 = 0;
                v4->f0x18_32 = 0x10000;
                v4->f0x1c_8 = 0;
            }
            v4 = (void *)v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    sub_145507240(v1);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
