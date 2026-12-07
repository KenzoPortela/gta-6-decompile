#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379a280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int32_t class_14650ba40__vf5(uint64_t a1, struct s_14379a280_1 *a2)
{
    uint32_t v1;

    v1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_14379a2b0(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8)));
    return v1;
}

int32_t sub_14379a2b0(struct s_14379a2b0_0 *a1)
{
    struct s_14379a2b0_32 *v1, *v2;

    v1 = (struct s_14379a2b0_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14379a2b0_32 *)sub_1406d56e0(a1, v1->f0x9c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
