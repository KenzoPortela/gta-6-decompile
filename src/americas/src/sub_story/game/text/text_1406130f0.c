#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_1406130f0(uint32_t a1, uint32_t a2)
{
    struct s_1406130f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1406130f0_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x638_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
