#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a7ee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/text/text_141b12140.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_1441a7fd0.h"

void sub_1441a7ee0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_1441a7ee0_32 *v3;
    uint32_t local_3c;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        sub_140019da0(*(uint32_u *)v3->f0x0_64, &local_3c);
        if (local_3c == a3) break;
        v2 = v2 + 8;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return;
        }
    }
    sub_1441a7f60(v3->f0xc_32, v3->f0x10_64, a4); return;
}

void sub_1441a7f60(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t local_45;
    uint32_t local_44;
    uint8_t local_40[24];
    uint8_t local_28[32];

    *(ptr_u *)local_40 = &local_44;
    *(ptr_u *)&local_40[8] = &local_45;
    *(uint64_u *)&local_40[16] = a3;
    local_44 = 0x3ae2eb4c;
    local_45 = 0;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_1441a7fd0;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141b12140(a1, a2, local_28, 1);
    return;
}
