#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380b330.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/task/ai_1413c4e20.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_14380b330(uint32_t a1, uint8_t a2)
{
    struct s_14380b330_32 *v1;
    uint64_t v2;

    v1 = (struct s_14380b330_32 *)sub_144eb3780(a1);
    if (((v1 == NULL) | (a2 != 10)) == 0 && (v1->f0x11_8 & 0x10) != 0) {
        v2 = sub_143856ee0(a1);
        sub_144db6390((void *)v1 + 64, (uint32_t)v2);
        v1 = (struct s_14380b330_32 *)g_1461647c8;
    }
    return (uint64_t)v1;
}
