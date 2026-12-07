#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142039600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int8_t sub_142039600(struct s_142039600_0 *a1)
{
    uint64_t rax;
    struct s_142039600_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_142039600_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142039600_32 *)a1->f0x48_64;
    v2 = (a1->f0x154_8 & 1) == 0;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (((v1 == NULL) | v2) != 0 || v1->f0x30_8 != 4) {
        return 1;
    }
    if ((v1->f0x100_8 & 0x30) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f40600(v1->f0x9c_32) != 0 || (v1->f0xb0_8 & 0x20) != 0) {
        return 0;
    }
    v4 = (struct s_142039600_33 *)v1->f0x20_64;
    if (v4 != NULL && (v4->f0x53_8 & 0x10) != 0) {
        return 0;
    }
    v3 = sub_140ddcd00(v1);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}
