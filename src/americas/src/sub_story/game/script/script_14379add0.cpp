#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14379add0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/script/script_14379ad00.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t class_14650b780::vf11(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1, v8;
    struct s_140a22d30_0 *v2;
    uint64_t v3;
    uint32_t v4, v5, v9;
    struct s_144ffa120_0 *v6;
    struct s_14379add0_33 *v7;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = ((uint64_t)(sub_140a22e50(v2, v1)));
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v6 = (struct s_144ffa120_0 *)sub_144f20050(v5);
    if (v6 == NULL) {
        return v4;
    }
    v7 = (struct s_14379add0_33 *)sub_144ffa120(v6, ((void *)(v3)));
    if (v7 == NULL) {
        return v4;
    }
    v8 = v7->f0x215_8 & 2;
    if (v8 == 0 || (int32_t)v7->f0x208_32 > 2) {
        if ((v7->f0x214_8 & 0x40) == 0) {
            return v4;
        }
        v9 = v7->f0x1a8_32;
        if (v9 - v7->f0x1ac_32 < this->f0x18_32 || ((*(uint32_u *)&g_14abbef40 - v9 <= this->f0x1c_32) | (v8 >> 1)) != 1) {
            return v4;
        }
    } else if (*(uint32_u *)&g_14abbef40 - v7->f0x1a8_32 < this->f0x18_32) {
        return v4;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
