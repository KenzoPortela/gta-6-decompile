#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140487730.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

uint64_t sub_140487730(struct s_140487730_0 *a1, struct s_140094360_1 *a2, uint64_t a3)
{
    struct s_140487730_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140487730_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    sub_140094360(v1, a2, a3);
    v2 = (void *)v1->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144f25d00(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    return sub_1456a4940(v1, __noarg, __noarg);
}
