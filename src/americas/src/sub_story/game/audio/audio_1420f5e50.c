#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f5e50.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"

struct s_1420f5e50_16 *sub_1420f5e50(uint16_t a1, uint16_t a2, uint128_t a3)
{
    struct s_1420f5e50_16 *v1;

    v1 = (struct s_1420f5e50_16 *)sub_1451d3c50(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_140c40d90(v1->f0x45e_16, a2, a3);
}
