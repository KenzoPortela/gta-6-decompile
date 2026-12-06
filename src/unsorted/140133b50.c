#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140133b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"

uint64_t sub_140133b50(uint32_t a1)
{
    struct s_140133b50_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    struct s_140133b50_33 *v6;

    v1 = (struct s_140133b50_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1 + 64;
    v3 = (uint32_t)sub_144db6280(v1->f0x8_64);
    v4 = v3 + (v3 == 0);
    v5 = 1;
    for (;;) {
        if (v4 == v5) break;
        v6 = (struct s_140133b50_33 *)sub_144db6390(v2, v5);
        if (v6 == NULL) goto continue_140133b93;
        if ((uint8_t)sub_144da28f0(v6->f0x9c_32) != 0) {
            return (uint64_t)v6;
        }
    continue_140133b93:
        v5 = v5 + 1;
    }
    return 0;
}
