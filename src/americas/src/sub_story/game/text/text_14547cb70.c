#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/system/system_140b60f10.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/system/system_1452b0ec0.h"

int8_t sub_14547cb70(struct s_14547cb70_0 *a1, struct s_14547cb70_1 *a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14547cb70_32 *v1;
    void *v2, *v5, *v6;
    uint32_t v3, v4;
    struct s_14547cb70_33 *v7;
    uint32_t local_34;

    v1 = (struct s_14547cb70_32 *)a5;
    v2 = (void *)a2 + 8;
    sub_140b60f10(&local_34, a1, v1, v2, a2->f0x0_8, a3, a4, 0, a6);
    v3 = local_34;
    if (v3 == 0) {
        return v3 != 0;
    }
    if (a2->f0x28_8 == 1) {
        v1->f0x52_8 = 1;
    }
    v4 = a2->f0x24_32;
    if (v4 != 0) {
        v1->f0x4c_32 = v4;
    }
    if (a3 != 0) {
        if (a3 == 7) {
            v5 = (void *)a1->f0x38_64;
            if (v5 != NULL) {
                *(ptr_u *)v5 = v2;
            }
        }
    } else {
        v6 = (void *)a1->f0x40_64;
        if (v6 == NULL) {
            *(uint32_u *)((void *)v1 + ((int64_t)a3 << 3)) = v3;
            return v3 != 0;
        }
        v7 = (struct s_14547cb70_33 *)a2->f0x18_64;
        if (v7 != NULL && (v7->f0xc_32 != 0 || v7->f0x1c_32 != 0)) {
            *(ptr_u *)v6 = v7;
        }
    }
    *(uint32_u *)((void *)v1 + ((int64_t)a3 << 3)) = v3;
    return v3 != 0;
}
