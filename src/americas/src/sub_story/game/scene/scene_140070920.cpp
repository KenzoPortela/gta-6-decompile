#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

uint64_t class_146646620::sub_140070920()
{
    struct s_140070920_32 *v1;

    v1 = (struct s_140070920_32 *)sub_144ea4d00();
    return sub_140070950(((void *)(v1->f0x80_64)), ((void *)(v1->f0xa0_64)), this->f0xa8_32);
}

uint64_t sub_140070950(void *a1, void *a2, uint32_t a3)
{
    return sub_140070960(a3, ((void *)(a2 == NULL ? (uint64_t)a1 : (uint64_t)a2)));
}

uint64_t sub_140070960(uint32_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    if (a1 != 4) {
        if (a1 > 6) {
            return 0;
        }
        switch ((uint64_t)a1) {
        case 0:
            break;
        case 1:
            a2 = ((char *)(a2)) + 8;
            break;
        case 2:
            a2 = ((char *)(a2)) + 16;
            break;
        case 3:
            a2 = ((char *)(a2)) + 24;
            break;
        case 4:
            return 0;
        case 5:
            a2 = ((char *)(a2)) + 40;
            break;
        case 6:
            a2 = ((char *)(a2)) + 48;
            break;
        default:
            __unreachable();
        }
    } else {
        a2 = ((char *)(a2)) + 32;
    }
    return *(uint64_u *)a2;
}
