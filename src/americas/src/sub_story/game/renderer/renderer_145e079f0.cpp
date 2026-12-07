#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e079f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145972620.h"

uint64_t class_1465cc220::vf4()
{
    struct class_1465cc220 *self = this;
    struct s_145e079f0_33 *v1;
    struct s_145e079f0_36 *v2;
    struct s_145e079f0_37 *v3;

    sub_140bdc940(self);
    v1 = (struct s_145e079f0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 != NULL) {
        VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0408, 0);
        sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa0438);
        v2 = (struct s_145e079f0_36 *)sub_144e63d10(v1->f0x9c_32);
        v2->f0x234_8 = v2->f0x234_8 & 0xdf;
        v2->f0x222_8 = v2->f0x222_8 | 0x40;
        v2->f0x9b0_32 = 0xc9742400;
        v3 = (struct s_145e079f0_37 *)self->f0x8_64;
        if (v3->f0x10_8 == 1) {
            self->f0x30_8 = self->f0x30_8 | 1;
            return ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf41(0, 0, 0)));
        }
        v1 = (struct s_145e079f0_33 *)v3;
    }
    return (uint64_t)v1;
}

uint64_t class_1465cc220::vf6()
{
    struct class_1465cc220 *self = this;
    struct s_145e07aa0_33 *v1;
    struct s_145e07aa0_36 *v2;
    uint8_t v3;

    v1 = (struct s_145e07aa0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0408, 0);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149aa0438);
    v2 = (struct s_145e07aa0_36 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x237_8 = v2->f0x237_8 & 0xef;
    }
    v3 = self->f0x30_8;
    if ((v3 & 1) != 0) {
        self->f0x30_8 = v3 & 0xfe;
        return ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0)));
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
}
