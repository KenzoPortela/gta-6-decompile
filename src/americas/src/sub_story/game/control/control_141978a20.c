#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141978a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141978a20(struct s_141978a20_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v10, *v13;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v14;
    struct s_1450caf90_0 *v8;
    uint16_t v12;
    struct s_1450cb0e0_0 *v15;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    local_44 = a2;
    v2 = (int64_t)a2 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 == NULL) goto continue_b5;
            v8 = *(ptr_u *)(v1 + v6);
            *(ptr_u *)v7 = v8;
            if (v8 != NULL) {
                sub_1450caf90(v8, v7);
            }
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (a3 != (uint32_t)a2) {
        v9 = v4 << 3;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 3;
        do {
            v15 = *(ptr_u *)v13;
            if (v15 != NULL) {
                sub_1450cb0e0(v15, v13);
            }
            *(uint64_u *)v13 = 0;
            v13 = v13 + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
