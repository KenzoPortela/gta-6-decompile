#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140329780.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/animation/animation_140682130.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e72150.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18a0.h"
#include "americas/src/sub_story/game/task/ai_145243810.h"
#include "americas/src/sub_story/game/audio/audio_1455cb9c0.h"

struct s_140329780_16 *sub_140329780(uint32_t a1, void *a2, struct s_140329780_2 *a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    struct s_140329780_16 *v1;
    uint32_t v2;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_140329780_16 *)sub_144e72150(a1, a2, a3->f0x0_64, a3->f0x20_32);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (rbp & 0xffffffffffffff00) | a5;
    sub_1455cb9c0(v1);
    sub_145243810(v1, a3);
    if ((uint8_t)sub_140682130(v1, v2) == 0) {
        sub_144e7cb80(v1, 1);
        return v1;
    }
    sub_144fd18a0(v1->f0x249_8, &local_29);
    sub_144fd18a0(v1->f0x248_8, &local_2a);
    if ((uint8_t)sub_144deba10(*(uint8_t *)a4, local_2a, local_29) != 0) {
        sub_144e7cb80(v1, 0);
        if (v1->f0x1c_32 != 2) {
            return v1;
        }
        if ((uint8_t)sub_1401b4dc0(2, v1->f0x3f_8) != 0) {
            return v1;
        }
        sub_1403ca850(v1, 0);
        return v1;
    }
    sub_144e7cb80(v1, 1);
    return v1;
}
