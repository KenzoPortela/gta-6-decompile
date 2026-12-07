#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14016cf00.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14016cf00(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(*(uint64_u *)a1) == 0) {
        return 0;
    }
    return sub_14437ef90(*(uint64_u *)(*(uint64_u *)a1 + 416), a2);
}
