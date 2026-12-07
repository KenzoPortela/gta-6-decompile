#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/camera/camera_140d7fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void *sub_140d7faf0(void)
{
    if ((uint8_t)sub_140d7fb20() != 0) {
        return sub_144f4a070(1);
    }
    return *(ptr_u *)(sub_145073c10() + 2320);
}
