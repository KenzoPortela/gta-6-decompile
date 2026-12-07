#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144390df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

void *sub_144390df0(struct s_144390e80_0 *a1)
{
    return (void *)((uint8_t)sub_144390e80(a1) != 0 ? (uint64_t)a1 + 16 : 0);
}

void *sub_144390e20(struct s_144390e50_0 *a1)
{
    return (void *)((uint8_t)sub_144390e50(a1) != 0 ? (uint64_t)a1 + 16 : 0);
}

int8_t sub_144390e50(struct s_144390e50_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 40;
    }
    return v2;
}

int8_t sub_144390e80(struct s_144390e80_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 28;
    }
    return v2;
}
