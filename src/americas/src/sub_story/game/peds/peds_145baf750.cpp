#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145baf750.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/animation/animation_141db7500.h"
#include "americas/src/sub_story/game/text/text_14274b8e0.h"

void sub_145baf750(void)
{
    uint8_t local_250[64];
    uint8_t local_210[64];
    uint8_t local_1d0[64];
    uint8_t local_190[64];
    uint8_t local_150[64];
    uint8_t local_110[64];
    uint8_t local_d0[64];
    uint8_t local_90[64];
    uint8_t local_50[64];

    *(uint64_u *)&local_50[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b8e0) != 0) {
        *(ptr_u *)local_50 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_50[8] = (void *)sub_14274b8e0;
        *(ptr_u *)&local_50[56] = local_50;
    }
    ((struct class_1462e7bd0 *)(local_50))->sub_141db7500(0xa586c54b);
    *(uint64_u *)&local_90[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b910) != 0) {
        *(ptr_u *)local_90 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_90[8] = (void *)sub_14274b910;
        *(ptr_u *)&local_90[56] = local_90;
    }
    ((struct class_1462e7bd0 *)(local_90))->sub_141db7500(0x59859136);
    *(uint64_u *)&local_d0[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b940) != 0) {
        *(ptr_u *)local_d0 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_d0[8] = (void *)sub_14274b940;
        *(ptr_u *)&local_d0[56] = local_d0;
    }
    ((struct class_1462e7bd0 *)(local_d0))->sub_141db7500(0xf66d3b99);
    *(uint64_u *)&local_110[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b970) != 0) {
        *(ptr_u *)local_110 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_110[8] = (void *)sub_14274b970;
        *(ptr_u *)&local_110[56] = local_110;
    }
    ((struct class_1462e7bd0 *)(local_110))->sub_141db7500(0xb4b8f414);
    *(uint64_u *)&local_150[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b990) != 0) {
        *(ptr_u *)local_150 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_150[8] = (void *)sub_14274b990;
        *(ptr_u *)&local_150[56] = local_150;
    }
    ((struct class_1462e7bd0 *)(local_150))->sub_141db7500(0xd5a1fa5);
    *(uint64_u *)&local_190[56] = 0;
    if ((uint8_t)sub_140299090(sub_140004810) != 0) {
        *(ptr_u *)local_190 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_190[8] = (void *)sub_140004810;
        *(ptr_u *)&local_190[56] = local_190;
    }
    ((struct class_1462e7bd0 *)(local_190))->sub_141db7500(0xc5dc5ebc);
    *(uint64_u *)&local_1d0[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b9a0) != 0) {
        *(ptr_u *)local_1d0 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_1d0[8] = (void *)sub_14274b9a0;
        *(ptr_u *)&local_1d0[56] = local_1d0;
    }
    ((struct class_1462e7bd0 *)(local_1d0))->sub_141db7500(0x2f64eb8b);
    *(uint64_u *)&local_210[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b990) != 0) {
        *(ptr_u *)local_210 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_210[8] = (void *)sub_14274b990;
        *(ptr_u *)&local_210[56] = local_210;
    }
    ((struct class_1462e7bd0 *)(local_210))->sub_141db7500(0xcc62cf9d);
    *(uint64_u *)&local_250[56] = 0;
    if ((uint8_t)sub_140299090(sub_14274b9e0) != 0) {
        *(ptr_u *)local_250 = (void *)&g_1462e7bd0;
        *(ptr_u *)&local_250[8] = (void *)sub_14274b9e0;
        *(ptr_u *)&local_250[56] = local_250;
    }
    ((struct class_1462e7bd0 *)(local_250))->sub_141db7500(0xe7a8cdf1);
    return;
}
