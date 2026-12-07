#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_142aa1640.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int8_t class_14631f4f0::vf8()
{
    struct s_142aa1780_32 *v1;
    void *v2;
    bool v3;
    struct s_1451dc740_0 *v4;
    struct s_140e81040_0 *v5;

    v1 = (struct s_142aa1780_32 *)sub_1416cf710(((struct s_140188290_32 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = (void *)sub_145009180(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1452ec100(v2, 1) != 0) {
                v3 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
                return v3;
            }
        }
    }
    v4 = (struct s_1451dc740_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v4 == NULL) {
        v3 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v3;
    }
    if ((uint8_t)sub_1451dc740(v4, 1) != 0) {
        v3 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
        return v3;
    }
    v5 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    sub_140e81040(v5);
    v3 = sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))) == 0;
    return v3;
}
