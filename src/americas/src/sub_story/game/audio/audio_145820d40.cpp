#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141a989b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_145820d40(uint64_t a1, uint8_t a2)
{
    void *v1;
    uint8_t local_e;
    uint8_t local_d;
    uint32_t local_c;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((((v1 == NULL) | a2) & 1) == 0) {
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
            local_d = 0;
            local_c = 4;
            local_e = 0;
            sub_145820d90(((struct s_140001440_32 *)(v1)), &local_e, &local_c, &local_d);
        }
    }
    return;
}

void sub_145820d90(struct s_145820d90_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_146217320 *v1;
    uint64_t v2;

    v1 = (struct class_146217320 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146217320 *)(v1))->ctor(*(uint8_t *)a2, *(uint32_u *)a3, *(uint8_t *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
