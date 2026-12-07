#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c0160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b30.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_14628ba60::vf55(struct s_140001440_32 *a2)
{
    struct s_1426c0160_32 *v1;
    struct s_1426c0160_33 *v2;

    if (a2 != NULL) {
        v1 = (struct s_1426c0160_32 *)sub_144efb210(a2->f0x9c_32);
        if (v1 != NULL) {
        L_b4:
            if (v1->f0x18c_32 != 7) {
                return 10;
            }
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    v2 = (struct s_1426c0160_33 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v2 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v1 = (struct s_1426c0160_32 *)sub_144efb210(v2->f0x9c_32);
    if (v1 != NULL) goto L_b4;
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
