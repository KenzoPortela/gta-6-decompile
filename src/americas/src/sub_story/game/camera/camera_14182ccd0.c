#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14182ccd0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_14182ccd0(struct s_14182ccd0_0 *a1, uint64_t a2, struct s_14182d400_1 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v15, *v19;
    struct s_1412eaae0_0 *v2;
    uint64_t v3, v4, v8, v9, v10, v11, v13, v16;
    uint8_t v5, v6, v12, v20;
    uint32_t v14, v18;
    struct s_14182ccd0_32 *v17;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[144];

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = (struct s_1412eaae0_0 *)a1->f0x80_64;
    v3 = sub_1412eaae0(v2);
    if (v3 == 0 || (*(uint8_t *)(v3 + 313) & 2) == 0) {
        if ((a1->f0x10_8 & 1) == 0) {
            v4 = sub_14134d000(a1);
            v3 = v4;
        } else {
            v4 = a1->f0x28_64;
        }
        if (v4 == 0) {
            v5 = __clobbered_rcx;
        } else {
            v6 = *(uint8_t *)(v4 + 48);
            local_e8 = a2;
            local_f0 = (uint64_t)a4;
            if (v6 != 3) {
                v7 = (void *)__clobbered_rcx;
                v5 = 1;
                return (v4 != 0) & v5;
            }
            *(ptr_u *)&local_e0[8] = local_d0;
            *(uint64_u *)local_e0 = 18;
            v8 = sub_14182ceb0(a1->f0x28_64, v2);
            v9 = VCALL(a1, 10)(a1);
            v10 = VCALL(a1, 83)(a1);
            v11 = VCALL(a1, 82)(a1, a3);
            v12 = (uint8_t)a1->f0x10_32 & 1;
            if (v12 == 0) {
                v13 = a1->f0x28_64;
            } else {
                v13 = sub_14134d000(a1);
            }
            sub_14182d400(local_e8, a3, v4, v13, v12, (uint8_t)v11, (uint8_t)v10, local_e0, v9, &g_14abb6900, v8);
            v14 = *(uint32_u *)&local_e0[4];
            v7 = *(ptr_u *)&local_e0[8];
            if (v14 != 0) {
                v15 = (void *)local_f0;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v7 + (v16 << 3));
                    if (v17 == NULL) goto continue_b13;
                    v18 = v17->f0x50_32;
                    if (v18 != 0) {
                        if (v18 != 10 && v18 != 1) goto continue_b13;
                        v19 = (void *)a5;
                    } else {
                        v19 = v15;
                    }
                    *(uint8_t *)v19 = 1;
                continue_b13:
                    v16 = v16 + 1;
                } while (v14 != v16);
                *(uint32_u *)&local_e0[4] = 0;
                if ((void *)local_d0 != v7) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v3);
                } else {
                    v3 = (uint64_t)local_d0;
                }
                v5 = 0;
                return (v4 != 0) & v5;
            }
            if ((void *)local_d0 != v7 && v7 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v3);
                v7 = (void *)__clobbered_rcx;
            } else {
                v3 = (uint64_t)local_d0;
            }
            v5 = 1;
        }
        v20 = (v4 != 0) & v5;
    } else {
        v20 = 1;
    }
    return v20;
}
