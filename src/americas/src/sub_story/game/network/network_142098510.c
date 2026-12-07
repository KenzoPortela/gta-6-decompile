#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142098510.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145118220.h"

void *sub_142098510(void *a1)
{
    struct s_142098510_32 *v1;
    struct s_142098510_33 *v2;
    struct s_142098510_34 *v3;
    struct s_142098510_35 *v4;
    uint32_t v5;

    v1 = (struct s_142098510_32 *)sub_145118220(&g_149848c70);
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v1->f0x280_32) == 0), 0)) {
        v2 = (struct s_142098510_33 *)sub_145118220(&g_14984a048);
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2->f0x280_32) == 0), 0)) {
            v3 = (struct s_142098510_34 *)sub_145118220(&g_14984b420);
            if ((uint8_t)sub_1450903f0(v3->f0x280_32) == 0) {
                v4 = (struct s_142098510_35 *)sub_145118220(&g_14984c7f8);
                if ((uint8_t)sub_1450903f0(v4->f0x280_32) == 0) {
                    v5 = 0xffffffff;
                } else {
                    v5 = 3;
                    v1 = (struct s_142098510_32 *)v4;
                }
            } else {
                v5 = 2;
                v1 = (struct s_142098510_32 *)v3;
            }
        } else {
            v5 = 1;
            v1 = (struct s_142098510_32 *)v2;
        }
    } else {
        v5 = 0;
    }
    if (a1 != NULL) {
        *(uint32_u *)a1 = v5;
    }
    return (void *)v1;
}
