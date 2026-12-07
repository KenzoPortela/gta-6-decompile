#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faea00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t class_1462f7170::vf80(uint64_t a2)
{
    struct s_141faea00_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_141faea00_32 *)sub_1450f21c0(this->f0x9c_32);
    v2 = ((uint64_t)(this->vf31()));
    if (v2 != a2) {
        if (v1 == NULL) {
            v3 = 0;
        } else {
            v3 = v1->f0x28_64 == a2;
        }
    } else {
        v3 = 1;
    }
    return v3;
}
