#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f244b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/system/system_140f24540.h"
#include "americas/src/sub_story/game/system/system_140f24870.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t class_1465cf120::vf5()
{
    struct s_140f244b0_32 *v1, *v2;
    struct s_140f244b0_33 *v3;

    v1 = (struct s_140f244b0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_140f244b0_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        this->f0xcd_8 = 0;
        return v1 != NULL;
    }
    v3 = (struct s_140f244b0_33 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        this->f0xcd_8 = 0;
        return v1 != NULL;
    }
    if (v3->f0x487_8 != 0 || v3->f0x488_8 != 0 || v3->f0x489_8 != 0) {
        return v1 != NULL;
    }
    sub_140f24540(this, v1, ((struct s_1404ea0d0_0 *)(v3)), 0);
    sub_140f24870(this, ((struct s_14031ff90_0 *)(v3)), this->f0xcd_8, 1);
    this->f0xcd_8 = 0;
    return v1 != NULL;
}
