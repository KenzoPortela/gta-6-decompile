#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bee20.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/system/system_144dda310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_145583830.h"

uint64_t class_146514a70::sub_1400bee20(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v7, v12;
    struct s_1438a5ec0_3 *v2;
    uint8_t v3;
    int8_t v4;
    uint32_t v5, v6, v11;
    v256_t v8, v10;
    void *v9;
    uint8_t local_d8[64];
    uint8_t local_98[9];
    uint8_t local_88[64];

    v1 = a6;
    v2 = (struct s_1438a5ec0_3 *)this->vt->vf17__purecall(this, v1);
    v3 = this->f0x40_8;
    v4 = v3;
    *(ptr_u *)local_98 = v2;
    *(uint8_t *)&local_98[8] = v3;
    v5 = (uint32_t)sub_144dda310(this, ((struct s_140004550_1 *)(local_98)));
    if (v5 != 0) {
        v6 = v5;
    } else if ((a2->f0xb17_8 & 0x40) == 0) {
        v6 = v5;
    } else {
        sub_145583830(((struct s_140004550_1 *)(local_d8)), this, 1);
        v6 = 1;
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)local_d8));
        v4 = *(uint8_t *)&local_d8[8];
    }
    if (*(uint32_u *)&g_14908f6f0 != 0) {
        if ((uint8_t)sub_1438a4b50(a3->f0x0_32, ((struct s_1438a4b50_1 *)(a2))) != 0) {
            sub_145583830(((struct s_140004550_1 *)(local_d8)), this, v6 + *(uint32_u *)&g_14908f6f0);
            v2 = ((struct s_140004430_0 *)(*(ptr_u *)local_d8));
            v4 = *(uint8_t *)&local_d8[8];
        }
    }
    v7 = sub_144e51b80(((struct class_14646e7e0 *)(a2)));
    if (v2 != NULL) {
        v8 = *(v256_u *)a4;
        v9 = (void *)a5;
        *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(a4)) + 32);
        *(v256_u *)local_d8 = v8;
        v10 = *(v256_u *)v9;
        *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(v9)) + 32);
        *(v256_u *)local_88 = v10;
        if (v4 >= 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf35)(this, v1)   != 0) {
                this->vt->vf3__purecall(this, local_d8, local_88, v1);
                v11 = (uint32_t)sub_144e51980(a3->f0x18_32, (uint8_t)v7);
                v12 = sub_1438a5ec0(this, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 288)), a2, v2, ((uint64_t)(a3)), ((uint64_t)(local_d8)), ((uint64_t)(local_88)), (int32_t)v4, v11);
                return v12;
            }
        }
    }
    return 0;
}
