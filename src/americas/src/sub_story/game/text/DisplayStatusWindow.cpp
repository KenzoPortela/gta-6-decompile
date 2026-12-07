#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/DisplayStatusWindow.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"

void *sub_144d410d0(void *a1, struct s_144d410d0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146745ca0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_40(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146745ca0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146745ca0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 144, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_15(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_40(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146734768)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146745ca0 *class_146745ca0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734768)));
    this->vt = ((struct class_146745ca0_vtbl *)((void *)&g_146745ca0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_15(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"SetCurrentInputLanguage";
    this->f0x58_64 = (uint64_t)"SetSupportedLanguages";
    this->f0x60_64 = (uint64_t)"SetSupportedIMENames";
    this->f0x68_64 = (uint64_t)"SetIMEName";
    this->f0x70_64 = (uint64_t)"SetCurrentLanguage";
    this->f0x78_64 = (uint64_t)"RemoveStatusWindow";
    this->f0x80_64 = (uint64_t)"DisplayStatusWindow";
    this->f0x88_64 = (uint64_t)"SetConversionStatus";
    return this;
}
