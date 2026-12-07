#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d780.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402252c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14588d870.h"

int32_t sub_14588d780(uint32_t a1)
{
    return sub_14588d790(a1);
}

int32_t sub_14588d790(uint32_t a1)
{
    uint64_t rdi;
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    sub_140004b40(&g_1498f8968);
    if ((uint8_t)sub_14588d810(a1) != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v1 = *(uint16_u *)&g_1498f9bd8;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1498f9bd0;
            v3 = (uint64_t)v1 * 720 - 720;
            v4 = 0;
            for (;;) {
                v5 = *(uint32_u *)(v2 + v4) == a1;
                rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v5;
                if (v5) {
                    sub_144d9dab0(&g_1498f8968);
                    return rdi;
                }
                if (v3 == v4) {
                    sub_144d9dab0(&g_1498f8968);
                    return rdi;
                }
                v4 = v4 + 720;
            }
        }
        rdi = 0;
    }
    sub_144d9dab0(&g_1498f8968);
    return rdi;
}

int32_t sub_14588d810(uint32_t a1)
{
    struct s_14588d810_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_1498f8968);
    v1 = (struct s_14588d810_32 *)sub_14588d870(*(uint64_u *)&g_1498f9be0, *(uint16_u *)&g_1498f9be8, a1);
    if (v1 != NULL) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (v1->f0x9b_8 ^ 1);
    } else {
        v2 = 0;
    }
    sub_144d9dab0(&g_1498f8968);
    return v2;
}
