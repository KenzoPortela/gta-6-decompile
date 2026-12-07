#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142146990.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_142146990(void)
{
    uint32_t local_c;

    sub_144f61e80(&local_c);
    *(uint8_t *)(sub_144f61f30(local_c) + 921) = 1;
    sub_140a54d90(); return;
}
