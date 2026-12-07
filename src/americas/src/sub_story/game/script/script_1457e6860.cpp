#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e6860.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738f0.h"
#include "americas/src/sub_story/game/task/ai_14235f370.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/system/system_1457e68b0.h"
#include "americas/src/sub_story/game/script/script_1457e68c0.h"

struct class_1461bff70 *class_1461bff70::ctor()
{
    ((struct class_1461bff60 *)((struct class_1461bff60 *)this))->ctor();
    this->vt = ((struct class_1461bff70_vtbl *)((void *)&g_1461bff70));
    sub_1457e68c0(((char *)((void *)this)) + 64);
    sub_1457e68b0(((struct s_140003c30_33 *)(((char *)((void *)this)) + 72)));
    this->f0x5c_32 = 0x140028;
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    return this;
}
