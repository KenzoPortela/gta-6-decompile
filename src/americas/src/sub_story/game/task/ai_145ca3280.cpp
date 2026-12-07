#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca3280.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_145a94840.h"

void class_1461bcce0::vf16(void *a2)
{
    uint16_t v1;

    if ((uint64_t)this + 392 != (uint64_t)a2) {
        return;
    }
    if (this->f0x18d_8 == 0) {
        v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 328);
        if ((uint8_t)sub_144f82050(v1) != 0) {
            if ((uint8_t)sub_14530e200(v1) != 0) {
                this->sub_145a94840(); return;
            }
        }
        this->f0x18e_8 = 1;
        return;
    }
    this->sub_145a94840(); return;
}
