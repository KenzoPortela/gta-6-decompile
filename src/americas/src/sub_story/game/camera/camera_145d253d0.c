#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d253d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea6a0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_141c68280.h"
#include "americas/src/sub_story/game/physics/physics_141c682c0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896060.h"

void sub_145d253d0(struct class_1463b57f0 *a1, struct s_145d253d0_1 *a2)
{
    struct s_145d253d0_32 *v1;
    uint128_t v2, v4;
    uint64_t v3, v5;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_145d253d0_32 *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x3b4_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_1412ea4e0(a1->f0x10_32, a1->f0x2940_8) != 0) {
        if ((uint8_t)sub_141c68280(v1) != 0) {
            local_90 = (uint64_t)sub_142fbd9d0;
            sub_144dd57c0(local_88, a1, 0, &local_90, 8);
            *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
            v2 = *(uint128_u *)local_88;
            v3 = *(uint64_u *)&local_88[24];
            *(uint64_u *)&local_48[16] = *(uint64_u *)&local_88[16];
            *(uint64_u *)&local_48[24] = v3;
            *(uint128_u *)local_48 = v2;
            sub_140a53010(a2->f0x50_64, (void *)a1 + 0x2a88, 0x7d74fc54, local_48, 0);
        } else {
            local_90 = (uint64_t)sub_145896060;
            sub_144dd57c0(local_88, a1, 0, &local_90, 8);
            *(ptr_u *)&local_88[24] = (void *)sub_145896050;
            v4 = *(uint128_u *)local_88;
            v5 = *(uint64_u *)&local_88[24];
            *(uint64_u *)&local_68[16] = *(uint64_u *)&local_88[16];
            *(uint64_u *)&local_68[24] = v5;
            *(uint128_u *)local_68 = v4;
            sub_140a53050(a2->f0x50_64, (void *)a1 + 0x2a10, 0xe3c8bcc0, local_68, 0, 0);
        }
    }
    return;
}
