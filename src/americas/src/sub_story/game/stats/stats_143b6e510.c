#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6e510.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"

void sub_143b6e510(struct s_143b6e510_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 12;
    if ((uint8_t)sub_140369730(v1) != 0) {
        sub_140c3c670(v1);
    }
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    return;
}
