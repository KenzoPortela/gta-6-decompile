#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_145e6ab00(struct s_145e6ab00_0 *a1, uint32_t a2, struct s_145e6ab00_2 *a3)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_145e6ab00_32 *v3;

    v1 = sub_1413a8340(a1->f0x220_32, a1->f0x270_8);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != (uint64_t)a3) {
        return v2;
    }
    if ((uint8_t)sub_14197fac0(a1) != 0) {
        return 0;
    }
    v3 = (struct s_145e6ab00_32 *)sub_144eda700(a2);
    if (v3 != NULL) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)((v3->f0x10da8_8 & 0x20) == 0);
    }
    v4 = sub_144ef6280(a3->f0x9c_32);
    if (v4 == 0) {
        return v2;
    }
    if ((*(uint8_t *)(v4 + 146) & 4) == 0 && (*(uint8_t *)(v4 + 286) & 4) == 0) {
        return v2;
    }
    return 0;
}
