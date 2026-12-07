#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1408f35f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_1408f35f0(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v5;
    struct s_141154e20_0 *v2;
    struct s_1408f35f0_32 *v3, *v6;
    uint8_t v4;
    void *v7, *v8;
    uint64_t local_20;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_20 = 0;
    v1 = sub_1408a52a0(a1, &local_20);
    v2 = (struct s_141154e20_0 *)local_20;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = *(ptr_u *)a2;
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                v5 = sub_141154e20(v2, v3);
                break;
            case 1:
                v5 = ((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3);
                break;
            case 2:
                v5 = ((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3);
                break;
            case 3:
                v5 = sub_141157e30(v2, v3);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v5 != 0) {
                return;
            }
            v6 = *(ptr_u *)a2;
            if (v6 == NULL) {
                *(uint64_u *)a2 = 0;
                return;
            }
            v7 = (void *)v6->f0x0_64;
            ((fn_t)*(uint64_u *)v7)(v6, 1);
            *(uint64_u *)a2 = 0;
            return;
        }
        v8 = (void *)v3->f0x0_64;
    } else {
        v3 = *(ptr_u *)a2;
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
        v8 = (void *)v3->f0x0_64;
    }
    ((fn_t)*(uint64_u *)v8)(v3, 1);
    *(uint64_u *)a2 = 0;
    return;
}
