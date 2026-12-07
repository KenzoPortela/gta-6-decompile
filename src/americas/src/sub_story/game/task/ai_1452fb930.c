#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fb930.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"

void *sub_1452fb930(uint8_t a1, uint64_t a2, struct s_1452fb930_2 *a3)
{
    struct s_1452fb930_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        return NULL;
    }
    if (a3 == NULL) {
        return (void *)a2;
    }
    v1 = (struct s_1452fb930_32 *)a3->f0xa60_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x8_32 == 2), 0)) {
        return (void *)v1 + 3088;
    }
    v2 = a3->f0xa68_64;
    if (v2 != 0) {
        return (void *)v2;
    }
    return (void *)a2;
}
