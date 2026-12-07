#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca440.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/physics/physics_14032c090.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

int32_t sub_1420ca440(void *a1, struct s_1451e8ce0_0 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;

    v1 = sub_1451e8ce0(a2);
    if ((uint16_t)v1 != 0) {
        v1 = sub_14032c0d0(a2);
        v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
        v3 = a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
        v4 = v3 + 40;
        *(uint32_u *)v4 = (-(uint32_t)a3 & v2) | (*(uint32_u *)v4 & ~((uint32_t)1 << ((uint32_t)v1 & 0x1f)));
        v5 = v3 + 44;
        *(uint32_u *)v5 = *(uint32_u *)v5 | v2;
    }
    return v1;
}
