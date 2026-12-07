#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a9170.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"

uint64_t sub_1438a9170(void *a1)
{
    struct s_1438a9170_32 *v1;
    uint32_t v2;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    v2 = v1->f0xe8_32 & 0x3c0000;
    if (v2 != 0x140000) {
        return v2;
    }
    return ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf98(3);
}
