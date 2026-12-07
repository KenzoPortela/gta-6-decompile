#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583c730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_14583c730(struct s_14583c730_0 *a1)
{
    struct s_140864150_0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140864150_0 *)sub_144e726b0(a1->f0x9c_32);
    sub_14583c770(v1);
    sub_14583c7b0(v1); return;
}

void sub_14583c770(struct s_140864150_0 *a1)
{
    sub_14583c790(a1);
    sub_14583c7a0(a1); return;
}

void sub_14583c790(struct s_1408641f0_0 *a1)
{
    sub_1408641f0(a1, 0); return;
}

void sub_14583c7a0(struct s_140864150_0 *a1)
{
    sub_140864150(a1, 0); return;
}

void sub_14583c7b0(struct s_14583c7b0_0 *a1)
{
    a1->f0x154_64 = 0;
    a1->f0x15c_32 = 0;
    a1->f0x20c_64 = 0;
    a1->f0x214_32 = 0;
    return;
}
