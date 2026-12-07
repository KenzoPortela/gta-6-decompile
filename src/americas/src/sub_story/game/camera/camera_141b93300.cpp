#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b93300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/text/text_1418ab5f0.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1458bb4d0.h"

void sub_141b93300(struct s_141b93300_0 *a1)
{
    struct s_141b93300_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    void *v4, *v8, *v10;
    struct s_141b93300_33 *v5;
    struct s_141b93300_34 *v7;
    struct s_141b93300_35 *v9;
    uint8_t v11;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_141b93300_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_145049640(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 19);
    if ((*(uint8_t *)v4 & 4) != 0) {
        return;
    }
    v5 = (struct s_141b93300_33 *)a1->f0x8_64;
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if ((uint8_t)sub_144e72530(v2) == 0) {
            if ((uint8_t)sub_144e71090(v2) != 0 && (a1->f0x14_8 & 2) != 0) {
                v6 = a1->f0x1c_32;
                v7 = (struct s_141b93300_34 *)sub_1452f7180(v6);
                if (v7 != NULL) {
                    v8 = (void *)v7->f0x10_64;
                    if ((*(uint8_t *)(((char *)(v8)) + 845) & 0x20) != 0 || *(int8_t *)(((char *)(v8)) + 849) < 0) goto L_141b933c3;
                }
                v9 = (struct s_141b93300_35 *)sub_1452f7100(a1->f0x18_32, v6);
                if (v9 == NULL) goto L_141b9335d;
                if ((uint8_t)sub_1418ab6c0(*(uint32_u *)(v9->f0x10_64 + 28)) == 0) goto L_141b9335d;
            L_141b933c3:
                v10 = (void *)(v3 + 1174);
                v11 = *(uint8_t *)v10;
                if (v11 != 1) {
                    return;
                }
                local_40 = 0;
                local_48 = v11;
                sub_1458bb510(v5, v1, ((struct s_14003be70_32 *)(((char *)((void *)a1)) + 24)), ((uint64_t)(&local_48)));
                sub_1458bb5e0(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 24, ((uint64_t)(&local_40)), *(uint8_t *)v10);
                return;
            }
        }
    }
L_141b9335d:
    sub_141b93420(a1);
    *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    return;
}

void sub_141b93420(struct s_14332abe0_1 *a1)
{
    struct s_141b93420_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb3e0 *)((struct class_1463eb3e0 *)v10))->ctor(a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
