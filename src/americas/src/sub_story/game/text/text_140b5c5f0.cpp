#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5c5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/text/text_14547bbd0.h"

struct class_146401200 *class_146401200::vf0(uint32_t a2)
{
    sub_140b5c650(((struct class_14633bb60 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14875f078)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_14875f078)), this);
        }
    }
    return this;
}

void sub_140b5c650(struct class_14633bb60 *a1)
{
    struct s_1450cb0e0_0 *v1, *v2;

    sub_14547bbd0(a1);
    sub_140278ae0(a1, 0);
    if (a1->f0x5a0_64 == 0) {
        a1->f0x5a0_64 = 0;
        ((struct class_14633bb60 *)(a1))->ctor_2(); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x5a0_64;
    if (v1 != NULL) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 1440);
    }
    a1->f0x5a0_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x5a0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1440);
    }
    a1->f0x5a0_64 = 0;
    ((struct class_14633bb60 *)(a1))->ctor_2(); return;
}

void class_14633bb60::ctor_2()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_14633bb60_vtbl *)((void *)&g_14633bb60));
    sub_1402770a0(this);
    if (this->f0x62_16 != 0) {
        v1 = this->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x22_16 != 0) {
        v5 = this->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
