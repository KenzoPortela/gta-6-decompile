#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf200.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145997590.h"

void sub_141dbf200(struct s_141dbf200_0 *a1)
{
    struct s_141dbf200_32 *v1;
    struct s_141dbf200_33 *v2;
    uint16_t v3;
    uint32_t v4;

    v1 = (struct s_141dbf200_32 *)a1->f0x1408_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141dbf200_33 *)v1->f0x2aa8_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x86_8 & 0x20) == 0) {
        v3 = a1->f0x15b0_16;
        if (((uint8_t)v3 & 4) == 0) {
            v4 = ((uint8_t)v3 & 1) == 0 ? (uint32_t)v3 : (uint32_t)v3 & 0xfffffffa;
            a1->f0x15b0_16 = (((uint8_t)v4 & 0x40) == 0 ? v4 : v4 & 0xffffffbb) | 4;
            a1->f0x1440_8 = 1;
            if (v1->f0x2b58_32 == 1) {
                sub_145997590(v1); return;
            }
        }
    }
    return;
}
