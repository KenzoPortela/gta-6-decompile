#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1466d9ae0::vf31()
{
    struct s_140a8f370_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140a8f370_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x170_8 = v1->f0x170_8 | 0x10;
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}
