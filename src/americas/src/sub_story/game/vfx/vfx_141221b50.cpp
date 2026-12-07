#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141221b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/frontend/frontend_141221c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

uint64_t class_1463ba0c0::vf30()
{
    struct s_140482540_0 *v1;
    struct s_140482540_0 *v2;
    struct s_140482540_0 *v3;

    v1 = (struct s_140482540_0 *)this->f0x168_64;
    if (v1 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 360, 0);
        sub_140482540(v1);
    }
    v2 = (struct s_140482540_0 *)this->f0x170_64;
    if (v2 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 368, 0);
        sub_140482540(v2);
    }
    v3 = (struct s_140482540_0 *)this->f0x178_64;
    if (v3 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 376, 0);
        sub_140482540(v3);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1448)));
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 1488)));
    sub_141221c40(((struct s_140003910_0 *)(((char *)((void *)this)) + 1752)));
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 1896)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1960)));
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
