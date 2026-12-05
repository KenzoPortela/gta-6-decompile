#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140762500.h"
#include "unsorted/140003c80.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140054710.h"
#include "unsorted/142277b50.h"
#include "unsorted/144f7b6a0.h"

int8_t sub_140762500(void)
{
    sub_140762510();
    return 1;
}

void sub_140762510(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            sub_142279310(*(uint64_u *)&g_14ab7f638); return;
        }
    }
    if ((uint8_t)sub_140054710(*(uint64_u *)&g_1493f3638) == 0) {
        return;
    }
    sub_142279310(*(uint64_u *)&g_14ab7f638); return;
}
