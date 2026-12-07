#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cefd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1459cefd0(struct s_1459cefd0_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_1459cefd0_33 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    struct s_1459cefd0_32 *v8;

    sub_140004b40(&g_14984dbe8);
    if (a2 != 1) {
        if (a1 == NULL) {
            sub_144d9dab0(&g_14984dbe8); return;
        }
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_14984dc18);
        if (-v1 != 0) {
            sub_144d9dab0(&g_14984dbe8); return;
        }
        v2 = *(ptr_u *)&g_14984dc20;
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_14984dc20;
            *(ptr_u *)&g_14984dc20 = a1;
            if (*(uint64_u *)&g_14984dc18 != 0) {
                v3 = (void *)&g_14984dc28;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
                sub_144d9dab0(&g_14984dbe8); return;
            }
            v4 = (void *)&g_14984dc18;
            v3 = (void *)&g_14984dc28;
            *(ptr_u *)v4 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_14984dbe8); return;
        }
        v5 = (void *)&g_14984dc20;
        v6 = (void *)&g_14984dc18;
        v3 = (void *)&g_14984dc28;
        *(ptr_u *)v5 = a1;
    } else {
        if (a1 == NULL) {
            sub_144d9dab0(&g_14984dbe8); return;
        }
        v7 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_14984dc38);
        if (-v7 != 0) {
            sub_144d9dab0(&g_14984dbe8); return;
        }
        v8 = *(ptr_u *)&g_14984dc40;
        if (v8 != NULL) {
            v8->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_14984dc40;
            *(ptr_u *)&g_14984dc40 = a1;
            if (*(uint64_u *)&g_14984dc38 != 0) {
                v3 = (void *)&g_14984dc48;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
                sub_144d9dab0(&g_14984dbe8); return;
            }
            v9 = (void *)&g_14984dc38;
            v3 = (void *)&g_14984dc48;
            *(ptr_u *)v9 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_14984dbe8); return;
        }
        v10 = (void *)&g_14984dc40;
        v6 = (void *)&g_14984dc38;
        v3 = (void *)&g_14984dc48;
        *(ptr_u *)v10 = a1;
    }
    *(ptr_u *)v6 = a1;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
    sub_144d9dab0(&g_14984dbe8); return;
}
