#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141949b50.h"
#include "americas/src/sub_story/game/camera/camera_141949c60.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/camera/camera_142f8e9e0.h"
#include "americas/src/sub_story/game/task/ai_145d244f0.h"

void *sub_1419ce000(uint32_t a1)
{
    struct s_1419ce000_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v21, v22, v23, v24, v27, v30, v31, v32, v33,
        v36;
    bool v6, v16, v25, v34;
    uint32_t v7, v17, v26, v35;
    void *v9, *v10, *v19, *v28, *v37;
    struct s_1419ce000_35 *v11;
    struct s_1419ce000_33 *v20;
    struct s_1419ce000_34 *v29;

    if (a1 <= 3) {
        switch ((uint64_t)a1) {
        case 0:
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 != v5) {
                    v2 = v6 ? v2 : v5;
                } else {
                    break;
                }
            }
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 != NULL) {
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1463b4f30 *)((struct class_1463b4f30 *)v10))->ctor();
                return v10;
            }
            break;
        case 1:
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) {
                    __trap("bp");
                }
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 != NULL) {
                v10 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v10);
                }
                ((struct class_1463b5390 *)((struct class_1463b5390 *)v10))->ctor_3();
                return v10;
            }
            break;
        case 2:
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v21 = v20->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == 0x1fffe) {
                    __trap("bp");
                }
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 != v24) {
                    v21 = v25 ? v21 : v24;
                } else {
                    break;
                }
            }
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 != NULL) {
                v10 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v10);
                }
                ((struct class_1463b57f0 *)((struct class_1463b57f0 *)v10))->ctor();
                return v10;
            }
            break;
        case 3:
            v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
            v30 = v29->f0x20_64;
            for (;;) {
                if ((uint32_t)v30 == 0x1fffe) {
                    __trap("bp");
                }
                v31 = (uint64_t)(uint32_t)v30 << 2;
                v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                v34 = v30 == v33;
                if (v30 != v33) {
                    v30 = v34 ? v30 : v33;
                } else {
                    break;
                }
            }
            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v36 = v29->f0x28_64 + v31;
            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
            v37 = (void *)v29->f0x0_64;
            if (v37 != NULL) {
                v10 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v10);
                }
                ((struct class_1463b5c60 *)((struct class_1463b5c60 *)v10))->ctor();
                return v10;
            }
            break;
        default:
            __unreachable();
        }
        __trap("bp");
    }
    return NULL;
}
