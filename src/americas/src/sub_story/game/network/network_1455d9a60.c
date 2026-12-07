#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int8_t sub_1455d9a60(struct s_1455d9a60_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1455d9a60_32 *v2;
    void *v3;

    if (__builtin_expect(!!((a2 & 1) != 0 && (v1 = a1->f0x155_8, (((v1 & 0xfffffffe) != 2) & (v1 - 11 > 5)) == 0)), 0)) {
        v2 = (struct s_1455d9a60_32 *)a1->f0x170_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x180_64;
            if (*(uint16_u *)v3 == 0xffff) {
                return 1;
            }
        }
    }
    return 0;
}
