#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145588470.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_145588470(uint64_t a1)
{
    struct s_145588470_32 *v1;
    struct s_145588470_33 *v2;
    struct s_145588470_34 *v3;
    struct s_145588470_35 *v4;
    bool v5;
    uint8_t v6;

    v1 = (struct s_145588470_32 *)sub_144e258f0(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145588470_33 *)v1->f0x170_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145588470_34 *)v2->f0x450_64;
    if (v3 != NULL) {
        for (;;) {
            v4 = (struct s_145588470_35 *)v3->f0x100_64;
            v5 = v4->f0x156_8 == 1;
            v6 = v5;
            if (v5) {
                return v6;
            }
            v3 = (struct s_145588470_34 *)v3->f0x438_64;
            if (v3 == NULL) {
                return v6;
            }
        }
    }
    return 0;
}
