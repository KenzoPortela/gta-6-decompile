#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eff190.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int8_t sub_145eff190(struct class_1466246a0 *a1, struct s_145eff190_1 *a2)
{
    bool v1;
    void *v2, *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16) == 0x9d558bedbaf47087;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x10_32 = a2->f0x8_32;
        v2 = (void *)a1 + 24;
        a1->f0x14_8 = 1;
        a1->f0x8_64 = a2->f0xc_64;
        v3 = (void *)a2 + 20;
        sub_1410ff7b0(v3, v2);
        sub_1410ff7b0((void *)a2 + 36, (void *)a1 + 40);
        a1->f0x44_32 = a2->f0x34_32;
        a1->f0x38_64 = a2->f0x38_64;
        a1->f0x10_32 = 0xdfadcfb3;
    }
    return v1;
}
