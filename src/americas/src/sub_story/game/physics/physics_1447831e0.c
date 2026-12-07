#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447831e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

int8_t sub_1447831e0(struct s_144dc9cb0_0 *a1, struct s_1447831e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_c);
    if ((uint8_t)v1 != 0) {
        a2->f0x48_32 = local_c;
    }
    return v1;
}
