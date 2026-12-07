#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

uint64_t class_14666e750::vf30()
{
    struct s_140482540_0 *v1;
    struct s_140482540_0 *v2;

    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    v1 = (struct s_140482540_0 *)this->f0x158_64;
    if (v1 != NULL) {
        ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)this + 320)))->vf1(0);
        sub_140482540(v1);
    }
    v2 = (struct s_140482540_0 *)this->f0x130_64;
    if (v2 != NULL) {
        sub_1452dfc40(((char *)((void *)this)) + 304, 0);
        sub_140482540(v2);
    }
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
