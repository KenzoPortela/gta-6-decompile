#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145747a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"

void sub_145747a90(struct class_14640f810 *a1)
{
    sub_144ecf9d0(a1);
    sub_145747b70((void *)a1 + 1512);
    sub_1412624a0(a1, 1);
    sub_144ecf9b0(); return;
}

void *sub_145747ac0(uint32_t a1)
{
    struct s_145747ac0_32 *v1;
    void *v2;

    v1 = (struct s_145747ac0_32 *)sub_1452503a0(a1);
    if (v1 != NULL) {
        v2 = (v1->f0xd0_32 & 0x7ff) == 273 ? (void *)v1 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_145747b00(struct class_14640f810 *a1)
{
    sub_140ecd880(a1, 14); return;
}

void sub_145747b10(struct class_14640f810 *a1)
{
    sub_1412f71d0(a1->f0x10_64, 0xf3c789ec);
    sub_140881990(a1->f0x10_64, 0x665ff7b, 0, __noarg);
    sub_145436af0((void *)a1 + 1024);
    sub_141259c00(a1->f0x10_64);
    sub_1454640f0(a1, 3, 0); return;
}

void sub_145747b70(struct s_145747b70_0 *a1)
{
    struct s_140da9700_0 *v1;
    struct s_145747b70_32 *v2;
    struct s_14004d4a0_0 *v3;
    uint64_t v4;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_140da9700_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141262170(v1, 0, 0);
    a1->f0x1c_8 = 1;
    v2 = (struct s_145747b70_32 *)a1->f0x0_64;
    v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(v2);
    if (v3 != NULL) {
        local_19 = 0;
        sub_14004d4a0(v3, 0xe8f00109, &local_19);
        if (local_19 == 1) {
            a1->f0x20_8 = 0;
        } else {
            a1->f0x20_8 = 1;
            local_1a = 1;
            sub_140264ac0(v3, 0xe8f00109, &local_1a, 0x8000);
        }
        local_1b = 1;
        sub_140264ac0(v3, 0x3705fa00, &local_1b, 0x8000);
        v2 = (struct s_145747b70_32 *)a1->f0x0_64;
    }
    v4 = sub_144edb7b0(v2->f0x9c_32);
    if (v4 != 0) {
        sub_141023060(sub_145451dc0(v4), 0x7775954d, (void *)a1 + 20, 0, 5);
    }
    return;
}
