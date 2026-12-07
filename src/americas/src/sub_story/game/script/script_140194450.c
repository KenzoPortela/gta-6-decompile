#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_1411c2330.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"

int8_t sub_140194450(struct s_144e7e150_0 *a1, uint32_t a2, struct s_140194450_2 *a3)
{
    uint64_t v1;

    v1 = sub_1411c2330(a1, a2);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}
