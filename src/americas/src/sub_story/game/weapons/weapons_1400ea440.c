#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea440.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/weapons/weapons_144223250.h"

uint64_t sub_1400ea440(struct s_144223250_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144223250(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 3)(v1);
}
