#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f219d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/scene/scene_142971920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_142f219d0(uint32_t a1, uint32_t a2)
{
    struct class_1466731d0 *v1, *v20;
    uint64_t v2, v3, v4, v5, v10, v11, v16, v18, v21;
    void *v6, *v7, *v8, *v9, *v12, *v13;
    struct s_1450caf90_0 *v14;
    struct s_1450caf90_0 *v15;
    struct s_142f219d0_32 *v17;
    uint16_t v19;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = ((struct class_1466731d0 *)(*(ptr_u *)&g_149e40850));
    local_7c = a1;
    local_70 = (uint64_t)v1;
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    local_80 = a2;
    local_78 = v5;
    if (a2 != 0) {
        v6 = (void *)(v4 + 64);
        v7 = (void *)(v4 + 8);
        v8 = (void *)(v4 + 16);
        v9 = ((char *)((void *)v1)) + 8;
        v10 = (v5 << 4) + (v5 << 6);
        v11 = 0;
        do {
            if (v4 + v11 == 0) goto continue_b8;
            v12 = ((char *)(v6)) + v11;
            *(ptr_u *)(((char *)(v12)) - 64) = (void *)&g_1466731d0;
            v13 = ((char *)(v9)) + v11;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            *(ptr_u *)(((char *)(v12)) - 56) = v14;
            if (v14 != NULL) {
                sub_1450caf90(v14, ((char *)(v7)) + v11);
            }
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v13)) + 8)));
            *(ptr_u *)(((char *)(v12)) - 48) = v15;
            if (v15 != NULL) {
                sub_1450caf90(v15, ((char *)(v8)) + v11);
            }
            *(uint8_t *)(((char *)(v12)) - 40) = *(uint8_t *)(((char *)(v13)) + 16);
            *(uint128_t *)(((char *)(v12)) - 32) = *(uint128_t *)(((char *)(v13)) + 24);
            *(uint128_t *)(((char *)(v12)) - 16) = *(uint128_t *)(((char *)(v13)) + 40);
            *(uint32_u *)v12 = *(uint32_u *)(((char *)(v13)) + 56);
        continue_b8:
            v11 = v11 + 80;
        } while (v10 != v11);
    }
    if (a2 != a1) {
        v16 = (v5 << 4) + (v5 << 6);
        v17 = (struct s_142f219d0_32 *)(v4 + v16);
        v18 = v3 - v16;
        do {
            if (v17 != NULL) {
                ((struct class_1466731d0 *)((struct class_1466731d0 *)v17))->ctor();
                *(uint64_u *)(((char *)((void *)v17)) + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v17)) + 40) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v17)) + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)v17)) + 56) = 0xff7fffffff7fffff;
                v17->f0x40_32 = 0;
            }
            v17 = ((struct s_1400df830_33 *)(((char *)((void *)v17)) + 80));
            v18 = v18 - 80;
        } while (v18 != 0);
    }
    v19 = *(uint16_u *)&g_149e4085a;
    if (v19 != 0) {
        v20 = v1;
        v21 = (uint64_t)((uint32_t)v19 << 4) * 5;
        do {
            ((struct class_1466731d0 *)(v20))->dtor();
            v20 = ((struct class_1466731d0 *)(((char *)((void *)v20)) + 80));
            v21 = v21 - 80;
        } while (v21 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4085a = a1;
    *(uint64_u *)&g_149e40850 = v4;
    return;
}
