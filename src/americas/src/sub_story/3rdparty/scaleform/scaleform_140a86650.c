#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbaa0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t sub_140a86650(struct s_140a86650_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1409519a0_0 *v1;
    void *v2, *v3;
    struct s_1452cda60_0 *v4;
    struct s_1452cda60_1 *v5;
    uint64_t local_28;

    local_28 = a1->f0x90_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(&local_28);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_141acbaa0(a1, a2, 0, a3);
    v2 = (void *)sub_144da31b0((void *)a1 + 144);
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        VTCALL(v3, 3)(v2, 0xccb57927, v3);
    }
    v4 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    return sub_1452cda60(v4, v5, 1, 1);
}
