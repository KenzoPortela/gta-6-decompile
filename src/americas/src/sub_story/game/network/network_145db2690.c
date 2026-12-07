#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2690.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_145118220.h"

void *sub_145db2690(void)
{
    struct s_145db2690_32 *v1;
    struct s_145db2690_33 *v2;
    struct s_145db2690_35 *v3;

    v1 = (struct s_145db2690_32 *)sub_145118220(&g_149848c70);
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v1->f0x280_32) != 0), 1)) {
        return (void *)v1;
    }
    v2 = (struct s_145db2690_33 *)sub_145118220(&g_14984a048);
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2->f0x280_32) == 0), 0)) {
        v2 = (struct s_145db2690_33 *)sub_145118220(&g_14984b420);
        if ((uint8_t)sub_1450903f0(v2->f0x280_32) == 0) {
            v3 = (struct s_145db2690_35 *)sub_145118220(&g_14984c7f8);
            v1 = (uint8_t)sub_1450903f0(v3->f0x280_32) != 0 ? (struct s_145db2690_32 *)v3 : v1;
            return (void *)v1;
        }
    }
    return (void *)v2;
}
