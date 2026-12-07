#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429e7b50.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"

void sub_1429e7b50(void)
{
    uint8_t v1;
    uint8_t local_1b[3];
    uint8_t local_18[8];

    sub_140064dc0(local_1b);
    v1 = *(uint8_t *)local_1b;
    if (v1 == 1) {
        sub_140644b10(local_18, 0);
        do {
        } while ((uint8_t)sub_144046c20() != 0);
        sub_140644920(local_18);
    }
    if (*(uint8_t *)&local_1b[1] != 1) {
        if (*(uint8_t *)&local_1b[2] == 0) {
            if (v1 != 0) {
                sub_140064dc0(local_1b);
                return;
            }
            return;
        }
    } else {
        sub_140644b10(local_18, 1);
        do {
        } while ((uint8_t)sub_144046c20() != 0);
        sub_140644920(local_18);
        if (*(uint8_t *)&local_1b[2] != 1) {
            sub_140064dc0(local_1b);
            return;
        }
    }
    sub_140644b10(local_18, 2);
    do {
    } while ((uint8_t)sub_144046c20() != 0);
    sub_140644920(local_18);
    sub_140064dc0(local_1b);
    return;
}
