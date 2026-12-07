#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_1455d4510.h"

void *sub_140ef6950(uint64_t a1)
{
    struct s_140ef6950_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14a9b1b48;
    if (v1 != NULL) {
        if ((uint32_t)sub_1455d4510(v1->f0x90_32) > a1) {
            v2 = (void *)sub_144e7d5f0((void *)v1 + 112, (uint32_t)a1);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return sub_144fac3c0(sub_144fc99c0(0, 0), a1, 16);
}
