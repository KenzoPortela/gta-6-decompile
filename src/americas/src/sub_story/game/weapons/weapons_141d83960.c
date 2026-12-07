#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83960.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/script/script_141ac7760.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/text/text_14582a8d0.h"

void sub_141d83960(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1498f828c;
    for (;;) {
        if (v1 <= 16) {
            switch ((uint64_t)v1) {
            case 0: case 10:
                goto continue_b16;
            case 1:
                sub_14582a8d0();
                goto continue_b16;
            case 2:
                sub_1421b7060();
                goto continue_b16;
            case 3:
                sub_1421b7070();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 4:
                sub_1421b71a0(__noarg, a2);
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 5:
                sub_1421b71e0();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 6:
                sub_1421b7200();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 7: case 8:
                sub_1421b7240();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 9:
                sub_1421b7300();
                goto continue_b16;
            case 11:
                sub_1421b7310();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 12:
                sub_1421b7430();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 13:
                sub_1421b7530();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 14:
                sub_1421b7620();
                a2 = __clobbered_rdx;
                goto continue_b16;
            case 15:
                break;
            case 16:
                sub_1421b7670();
                goto continue_b16;
            default:
                __unreachable();
            }
        }
        sub_141ac7760(0);
    continue_b16:
        v2 = *(uint32_u *)&g_1498f828c;
        if (v2 != v1) {
            v1 = v2;
        } else {
            break;
        }
    }
    return;
}
