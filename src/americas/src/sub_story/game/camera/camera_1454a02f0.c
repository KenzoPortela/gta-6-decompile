#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a02f0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/network/network_140c3ee50.h"
#include "americas/src/sub_story/game/text/text_140c3eef0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454a02f0(struct s_1454a02f0_0 *a1, uint64_t a2, struct s_1454a02f0_2 *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v10;
    uint32_t v2, v8;
    struct s_1454a02f0_33 *v3, *v5, *v6;
    uint64_t v4, v9;
    void *v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint8_t *)(a3->f0x0_64 + 8);
    if (v1 != 74) {
        v2 = (uint64_t)v1 - 75;
        if (v2 <= 4) {
            switch ((uint64_t)v2) {
            case 0:
                v3 = (struct s_1454a02f0_33 *)a1->f0x8_64;
                if (v3->f0x1d_8 == 10) {
                    *(uint32_u *)(a2 + v3->f0x10_64) = *(uint32_u *)a3->f0x10_64;
                    return;
                }
                v4 = sub_140c3ee50(a3);
                sub_140c3eef0(a1, a2, v4);
                return;
            case 1:
                break;
            case 2:
                v3 = (struct s_1454a02f0_33 *)a1->f0x8_64;
                if ((uint8_t)(v3->f0x1d_8 - 11) < 2) {
                    *(uint32_u *)(a2 + v3->f0x10_64) = *(uint32_u *)a3->f0x10_64;
                    return;
                }
                v4 = sub_140c3ee50(a3);
                sub_140c3eef0(a1, a2, v4);
                return;
            case 3:
                v5 = (struct s_1454a02f0_33 *)a1->f0x8_64;
                if (v5->f0x1d_8 != 13) {
                    v4 = sub_140c3ee50(a3);
                    sub_140c3eef0(a1, a2, v4);
                    return;
                }
                *(uint16_u *)(a2 + v5->f0x10_64) = *(uint16_u *)a3->f0x10_64;
                return;
            case 4:
                v6 = (struct s_1454a02f0_33 *)a1->f0x8_64;
                if ((v6->f0x1d_8 & 0xfe) != 14) {
                    v4 = sub_140c3ee50(a3);
                    sub_140c3eef0(a1, a2, v4);
                    return;
                }
                *(uint64_u *)(a2 + v6->f0x10_64) = *(uint64_u *)a3->f0x10_64;
                return;
            default:
                __unreachable();
            }
        }
        if ((uint8_t)(v1 - 69) >= 5) {
            v4 = sub_140c3ee50(a3);
            sub_140c3eef0(a1, a2, v4);
            return;
        }
        v7 = (void *)sub_14407cf80(a3);
        if (v7 == NULL) {
            v4 = 0;
            sub_140c3eef0(a1, a2, v4);
            return;
        }
        v8 = wcslen(v7) * 3 + 3;
        v9 = (uint64_t)((int64_t)(int32_t)v8 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)&local_28 - v9;
        sub_14221f710(v4, v7, v8);
        sub_140c3eef0(a1, a2, v4);
        return;
    }
    v3 = (struct s_1454a02f0_33 *)a1->f0x8_64;
    v10 = v3->f0x1d_8;
    if ((uint32_t)((uint64_t)v10 - 7) > 2) {
        if ((uint32_t)v10 - 11 >= 2) {
            v4 = sub_140c3ee50(a3);
            sub_140c3eef0(a1, a2, v4);
            return;
        }
    }
    *(uint32_u *)(a2 + v3->f0x10_64) = *(uint32_u *)a3->f0x10_64;
    return;
}
