#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3b0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/network/network_1417cb130.h"
#include "americas/src/sub_story/game/network/network_141d11960.h"
#include "americas/src/sub_story/game/network/network_1441d4180.h"
#include "americas/src/sub_story/game/network/network_1441d4bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

uint64_t sub_1403013f0(struct s_1403013f0_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    struct s_141d11960_1 *v2;

    sub_141499910(a1, rdx);
    sub_1403014f0(a1->f0x1f98_64);
    sub_1403014c0((void *)a1 + 7992);
    sub_140301520((void *)a1 + 7960);
    sub_14110a560((void *)a1 + 7776);
    sub_1451c4210((void *)a1 + 7576);
    sub_1451c4210((void *)a1 + 7536);
    sub_1451c4210((void *)a1 + 128);
    sub_1451c4210((void *)a1 + 88);
    sub_1451c4230((void *)a1 + 48);
    v1 = a1->f0x18_64;
    if (v1 == 0) {
        return v1;
    }
    for (;;) {
        v2 = (struct s_141d11960_1 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_141d11960((void *)a1 + 8, v2);
            v1 = a1->f0x18_64;
        }
        if (v1 == 0) break;
    }
    return v1;
}

void sub_1403014a0(void *a1, uint8_t a2, uint64_t a3)
{
    if (a2 == 1) {
        sub_140093420(a1, a3); return;
    }
    if (a3 == 0) {
        return;
    }
    sub_144d9c130(a3); return;
}

void sub_1403014c0(struct s_1451c4240_0 *a1)
{
    sub_140cad3b0(a1);
    sub_1451c4210((void *)a1 + 40);
    sub_1451c4210(a1); return;
}

void sub_1403014f0(struct s_1441d4bb0_0 *a1)
{
    if (a1 != NULL) {
        sub_1441d4bb0(a1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 248); return;
    }
    return;
}

void sub_140301520(struct s_140301520_0 *a1)
{
    struct s_1417cb130_0 *v1;

    sub_141499b90(a1);
    v1 = (struct s_1417cb130_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1417cb130(v1);
        sub_1441d4180(a1->f0x0_64, a1->f0x8_64);
        a1->f0x8_64 = 0;
    }
    return;
}
