#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d94920.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_145d94920(uint32_t a1, uint8_t a2)
{
    struct s_145d94920_32 *v1;
    uint32_t v2;

    v1 = (struct s_145d94920_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v2 = v1->f0x638_32 & rol32(0xfffffffe, a2 & 0x1f);
        v1->f0x638_32 = v2;
        if (v2 == 0) {
            sub_140a7c530(v1, 7, 0); return;
        }
    }
    return;
}
