#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df6ad0.h"
#include "americas/src/sub_story/game/system/system_141b7f9e0.h"
#include "americas/src/sub_story/game/task/ai_142ddd100.h"

void *class_14637d760::vf23(void *a2)
{
    uint32_t local_1c;

    sub_142ddd100(((struct class_14637bdf0 *)(this)), &local_1c);
    if (local_1c == 0) {
        *(uint32_u *)a2 = 0x4548e89;
    } else {
        sub_142ddd100(((struct class_14637bdf0 *)(this)), a2);
    }
    return a2;
}
