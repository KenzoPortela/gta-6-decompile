#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455679d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_1455679d0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1455679d0_32 *v1;
    bool v2;
    struct s_1455679d0_33 *v3;

    v1 = (struct s_1455679d0_32 *)sub_144de6230(a1);
    if (v1 != NULL) {
        for (;;) {
            v2 = v1->f0x30_8 == 3;
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v2;
            if (v2) {
                return rsi;
            }
            v3 = (struct s_1455679d0_33 *)sub_1450ed6c0(v1->f0x9c_32);
            if (v3 == NULL) {
                return rsi;
            }
            v1 = (struct s_1455679d0_32 *)v3->f0x10_64;
            if (v1 == NULL) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}
