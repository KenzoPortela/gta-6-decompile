#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b640.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/network/network_14195aaf0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_145d9b640(struct s_145d9b640_0 *a1)
{
    struct s_145d9b640_32 *v1;
    struct s_145d9b640_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145d9b640_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x14c_8 != 0) {
        v2 = (struct s_145d9b640_33 *)v1->f0x10_64;
        if (v2 == NULL) break;
        if (v2->f0x30_8 == 2 && (uint8_t)(v2->f0xfa_8 - 12) < 3) {
            return 1;
        }
        v1 = (struct s_145d9b640_32 *)sub_1450ed6c0(v2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    return 0;
}
