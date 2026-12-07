#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2530.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/camera/camera_141489020.h"

uint64_t class_14631a590::vf7(struct s_1406ecac0_37 *a2)
{
    return sub_1413a2540(a2, this->f0x8_32);
}

uint64_t sub_1413a2540(struct s_1413a2540_0 *a1, uint32_t a2)
{
    struct s_1413a2540_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1404f8bc0_32 *)(*(ptr_u *)&g_14999abd0));
    v2 = ((uint64_t)(sub_141489020(v1->f0x640_32, ((void *)(v1->f0x648_64)), a2)));
    a1->f0x138_64 = v2;
    return v2;
}
