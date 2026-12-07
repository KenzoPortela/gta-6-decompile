#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"

uint64_t sub_144e58980(uint32_t a1)
{
    struct s_144e589b0_0 *v1;

    v1 = (struct s_144e589b0_0 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e589b0(v1);
}
