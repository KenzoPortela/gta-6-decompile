#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9510.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/camera/camera_14093cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"

uint64_t class_1463ded60::vf13()
{
    struct s_144ff03c0_16 *v1;

    v1 = (struct s_144ff03c0_16 *)sub_1403c9550();
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 37, ((uint64_t)(sub_14093cd10)), 0, 0);
    }
    return (uint64_t)v1;
}
