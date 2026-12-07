#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bd840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"

struct class_14666aed0 *class_14666aed0::vf4()
{
    struct s_1446bd840_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v11, v12, v15, v16;
    void *v9;
    struct class_14666aed0 *v10;
    struct s_1446bd840_33 *v14;
    struct s_141bd6660_1 *v17;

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
            v10 = ((struct class_14666aed0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x128_32;
            v12 = this->f0x158_32;
            v13 = (uint64_t)v11 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    v17 = (struct s_141bd6660_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
                    ((struct class_14666aed0 *)(v10))->ctor(v17, v12);
                    return v10;
                }
            }
            v17 = NULL;
            ((struct class_14666aed0 *)(v10))->ctor(v17, v12);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
