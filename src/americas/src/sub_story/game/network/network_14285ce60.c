#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14285ce60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

int8_t sub_14285ce60(uint32_t a1)
{
    struct s_14285ce60_32 *v1;
    struct s_14285ce60_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    struct s_14285ce60_34 *v7;

    v1 = (struct s_14285ce60_32 *)sub_144eb0080(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14285ce60_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (v7 == NULL) goto continue_14285cea1;
        v8 = sub_140d56bf0(v7->f0x70_32);
        if ((uint8_t)v8 == 0) {
            return 1;
        }
    continue_14285cea1:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}
