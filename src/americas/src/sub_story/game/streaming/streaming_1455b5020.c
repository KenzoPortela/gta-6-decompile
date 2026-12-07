#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5020.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"

void sub_1455b5020(struct class_14633bd60 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1455b5020_33 *v4;

    if (a1->f0x340_64 == 0) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 8);
        if (v4 != NULL) {
            v4->f0x108_8 = 1;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
