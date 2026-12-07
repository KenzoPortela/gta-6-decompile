#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/SslServices.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void sub_145db2440(struct s_145db2440_0 *a1, void *a2, void *a3)
{
    struct s_145db2440_32 *v1;
    struct s_145db2440_33 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_30;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_145db2440_32 *)sub_141966d80(a1->f0x48_64, "SslServices");
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145db2440_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (v2->f0x58_32 == 0) {
                v5 = 0;
            } else {
                v5 = v2->f0x50_64;
            }
            local_30 = v5;
            sub_144dac8f0(a2, &local_30, 256);
            v2 = (struct s_145db2440_33 *)v2->f0x30_64;
            v3 = v4 + 1;
            if (v2 == NULL) {
                *(uint32_u *)a3 = v3;
                return;
            }
            if (v4 < 31) {
                a2 = a2 + 256;
                v4 = v3;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)a3 = v3;
    return;
}
