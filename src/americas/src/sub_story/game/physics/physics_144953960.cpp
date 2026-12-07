#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144953960.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void *class_146696ce0::vf53(void *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_140a9e210_0 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(uint8_t *)(((char *)(a3)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v1 != 255) {
        v2 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            v3 = (uint32_t)a4;
            if ((uint8_t)sub_14019bff0(v2, (uint32_t)a4) != 0) {
                *(uint64_u *)a2 = v3 | 0x7fffffff00000000;
                return a2;
            }
            a4 = v3;
        }
    }
    v4 = *(uint64_u *)(((char *)(a3)) + 176);
    if (v4 == 0) {
        v5 = 0xffffffff00000000;
    } else {
        this->vt->vf54(this, &local_30, v4, a4);
        sub_1451e9320(local_30, &local_28);
        v5 = local_28;
    }
    sub_1451e9550(a2, v5);
    return a2;
}
