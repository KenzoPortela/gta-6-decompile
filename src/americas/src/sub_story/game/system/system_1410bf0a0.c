#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_1410bf0a0(struct s_1410bf0b0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        return sub_1410bf0b0(a1, a2);
    }
    return 0;
}

uint64_t sub_1410bf0b0(struct s_1410bf0b0_0 *a1, uint32_t a2)
{
    struct s_1410bf0b0_32 *v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1410bf0b0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x180_64;
    if (v2 != NULL && *(uint32_u *)v2 == a2) {
        return (uint64_t)v2;
    }
    v3 = v1->f0x188_64;
    if (v3 != 0) {
        return *(uint32_u *)v3 == a2 ? v3 : 0;
    }
    return 0;
}
