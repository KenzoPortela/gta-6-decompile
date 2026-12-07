#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c91570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/camera/camera_1433d33e0.h"

uint64_t class_1463fc780::vf4()
{
    struct s_141c91570_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v17, v18;
    bool v6;
    uint32_t v7, v12, v14, v15, v16;
    void *v9, *v11;
    struct s_141c91570_33 *v10;
    struct s_141c91570_34 *v13;
    uint16_t v19;
    uint8_t v20, v21;

    if (this->f0x130_64 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct class_1463fc780 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                v11 = (void *)this->f0x130_64;
                ((struct class_1463fc780 *)((struct class_1463fc780 *)v10))->ctor(((struct class_1463ca1c0 *)(VCALL(v11, 4)(v11))));
                goto L_b8;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v12 = this->f0x138_32;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((v12 ^ v15) <= 0x1ffff) {
            v16 = v13->f0x30_32;
            if ((v15 & v16) == v16) {
                v17 = v13->f0x0_64;
                if (v17 != 0) {
                    v18 = v14 * v13->f0x8_32;
                    v10 = (struct s_141c91570_33 *)sub_14130ca10();
                    if (v10 == NULL) {
                        return 0;
                    }
                    ((struct class_1463fc780 *)((struct class_1463fc780 *)v10))->ctor_2(((void *)(v17 + v18)), this->f0x168_16);
                    goto L_b8;
                }
            }
        }
    }
    v10 = (struct s_141c91570_33 *)sub_14130ca10();
    ((struct class_1463fc780 *)((struct class_1463fc780 *)v10))->ctor_3();
    v10->f0x138_32 = this->f0x138_32;
    v19 = this->f0x168_16;
    if (v19 != v10->f0x168_16) {
        v10->f0x168_16 = v19;
    }
L_b8:
    v20 = this->f0x180_8;
    if (v10->f0x180_8 != v20) {
        v10->f0x180_8 = v20;
    }
    sub_140e027f0(v10, this->f0x198_8);
    v21 = this->f0x1b0_8;
    if (v10->f0x1b0_8 == v21) {
        return (uint64_t)v10;
    }
    v10->f0x1b0_8 = v21;
    return (uint64_t)v10;
}
