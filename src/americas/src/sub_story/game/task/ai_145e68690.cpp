#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e68690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f790.h"
#include "americas/src/sub_story/game/weapons/weapons_1445fef90.h"

struct class_146648460 *class_146647ba0::class_146647f00__vf1_off1()
{
    struct class_146648460 *v1;

    v1 = (struct class_146648460 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(this);
        v1->vt = ((struct class_146648460_vtbl *)((void *)&g_146648460));
        ((struct class_1466c83b0 *)((struct class_1466c83b0 *)((uint64_t)v1 + 120)))->ctor(((struct s_140356ce0_32 *)(((char *)((void *)this)) + 136)));
    }
    return v1;
}
