#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcbc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412eb670.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1418ee060.h"

void sub_142fcbc90(struct class_1463b0070 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14177d580_2 *v3;
    void *v4;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    *(uint32_u *)a4 = 0xbf800000;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    v1 = sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != 0) {
        v2 = a1->f0x138_32 & 8;
        v3 = (struct s_14177d580_2 *)sub_1412eb280(a1->f0x158_64, a1->f0x3a4_32, (uint8_t)(v2 >> 3));
        v4 = *(ptr_u *)(v1 + ((uint64_t)(v2 == 0) << 3) + 752);
        sub_1412eb670(&local_44, v4, v3);
        *(uint32_u *)a2 = local_44;
        sub_14177d580(&local_48, v4, v3);
        *(uint32_u *)a3 = local_48;
        if ((uint8_t)sub_1418ee4b0(a1, a4, &local_4c, 0) != 0) {
            *(float_u *)a4 = *(float_u *)a4 + as_f32(local_4c);
        }
    }
    return;
}
