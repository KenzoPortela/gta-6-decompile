#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145763630.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_145763630(struct s_145763630_0 *a1, struct s_145763630_1 *a2)
{
    struct s_145763630_0 *v1;
    bool v2;
    struct s_1456c99f0_0 *v3;
    struct s_145763630_32 *v4, *v8;
    struct s_145763630_33 *v5, *v6;
    struct s_145763630_34 *v7;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145763630_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) != (uint64_t)a1) {
        return;
    }
    v3 = (struct s_1456c99f0_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_1456c99f0(v3, &local_18);
    }
    v4 = (struct s_145763630_32 *)a1->f0x0_64;
    if ((void *)v4 != a2) {
        v5 = (struct s_145763630_33 *)a1->f0x8_64;
        if ((void *)v5 == a2) {
            a1->f0x8_64 = v5->f0x18_64;
            a2->f0x18_64 = 0;
            v6 = (struct s_145763630_33 *)a1->f0x8_64;
            if (v6 != NULL) {
                v6->f0x10_64 = 0;
            }
        } else {
            v7 = (struct s_145763630_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v7;
            v7->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    } else {
        a1->f0x0_64 = v4->f0x10_64;
        a2->f0x10_64 = 0;
        v8 = (struct s_145763630_32 *)a1->f0x0_64;
        if (v8 != NULL) {
            v8->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
