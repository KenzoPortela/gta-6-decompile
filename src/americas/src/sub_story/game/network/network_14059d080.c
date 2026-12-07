#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void *sub_14059d080(uint64_t a1)
{
    void *v1;

    if (a1 == 0) {
        v1 = (void *)&g_149e305c0;
    } else {
        v1 = (void *)(sub_145159620(a1) + 80);
    }
    return v1;
}
