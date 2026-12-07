#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d244f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_141949c60.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc140.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

struct class_1463b5390 *class_1463b5390::ctor_3()
{
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor();
    this->vt = ((struct class_1463b5390_vtbl *)((void *)&g_1463b5390));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2940)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2958)));
    this->f0x2970_8 = 0;
    return this;
}
