#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void *sub_1406d6e40(uint32_t a1)
{
    struct s_1406d6e40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1406d6e40_33 *v6;

    v1 = *(ptr_u *)&g_14929b300;
    if (((a1 != 0) & (v1 != NULL)) != 1) {
        return NULL;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL && v6->f0x8_32 == a1) {
            return (void *)v6;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return NULL;
}
