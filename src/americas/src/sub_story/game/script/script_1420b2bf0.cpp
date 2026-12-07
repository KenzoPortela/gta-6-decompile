#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420b2bf0.h"
#include "americas/src/sub_story/game/task/ai_1420b2bd0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_1465ab680::vf7()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + ((int64_t)(int32_t)this->f0x30_32 << 3) + 692)));
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 247) & 4) == 0) {
                v3 = (*(uint8_t *)(v2 + 254) & 3) == 2;
            } else {
                v3 = 1;
            }
            return v3;
        }
    }
    return 0;
}
