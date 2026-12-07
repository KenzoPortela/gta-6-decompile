#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcbdc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"

void *sub_142bcbdc0(struct class_14633aab0 *a1)
{
    void *v1;
    uint64_t local_10;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        local_10 = 0;
        sub_140b24830((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, 0xa604b7a1, &local_10);
        v1 = (void *)local_10;
    }
    return v1;
}
