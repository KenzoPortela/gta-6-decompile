#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3c50.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *class_1464d2a30__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436a3c50_33 *v1;
    uint32_t v2;
    struct s_1436a3c50_34 *v3;

    v1 = (struct s_1436a3c50_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        v2 = 0x4db0ee52;
    } else {
        v3 = (struct s_1436a3c50_34 *)v1->f0x10a8_64;
        if (v3 == NULL) {
            v2 = 0x4db0ee52;
        } else {
            v2 = (v3->f0xcb0_8 & 8) == 0 ? (uint32_t)0x4db0ee52 : 0x86a7bd36;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
