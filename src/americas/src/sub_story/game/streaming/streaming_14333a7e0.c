#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"

void *sub_14333a7e0(struct s_14333a7e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1 == NULL) {
        return (void *)a1;
    }
    if (a1->f0x0_32 == a2) {
        return (void *)a1;
    }
    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            a1 = (struct s_14333a7e0_0 *)sub_14333a7e0(*(uint64_u *)(v2 + v4), a2);
            if (a1 != NULL) {
                return (void *)a1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1 = NULL;
    return (void *)a1;
}
