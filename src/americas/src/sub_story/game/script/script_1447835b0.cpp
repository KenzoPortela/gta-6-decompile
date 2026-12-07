#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1447835b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/camera/camera_140138e80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

uint64_t sub_1447835b0(struct s_144dc9cb0_0 *a1, struct class_14668baa0 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_14);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((struct class_14668baa0 *)(a2))->vf23(a4, local_14);
}
