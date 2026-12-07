#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fd540.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t sub_1419fd540(struct s_1419fd540_0 *a1)
{
    struct s_1452cda60_0 *v1;
    struct s_1452cda60_1 *v2;

    a1->f0xb4_8 = 0;
    a1->f0x98_32 = 0xffffffff;
    v1 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v2 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    return sub_1452cda60(v1, v2, 0, 0);
}
