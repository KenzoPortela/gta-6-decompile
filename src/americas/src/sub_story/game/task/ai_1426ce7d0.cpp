#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426ce7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/scene/scene_1426b8970.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

int32_t class_146283d50::vf55(struct s_140001440_32 *a2)
{
    struct s_144ef62d0_0 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v1, 0) == 0) {
        v2 = ((uint64_t)(sub_144ef6110(a2->f0x9c_32)));
        if (v2 == 0) {
            return 63;
        }
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v2))))) + 9) & 8) != 0) {
            return 71;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
