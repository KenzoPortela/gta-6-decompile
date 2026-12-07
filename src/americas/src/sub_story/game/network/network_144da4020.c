#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144da4020(struct s_144da4020_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3, v6;
    uint8_t v4;
    void *v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_28 = rax;
    v1 = a1->f0x698_32;
    if (a1->f0x694_8 == 0) {
        a1->f0x690_32 = v1;
    }
    if (v1 == 0) {
        return;
    }
    if ((int32_t)a1->f0x770_32 >= 0) {
        sub_144da40d0(a1, v1);
    }
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    v4 = a1->f0x76c_8;
    v5 = (void *)a1 + 104;
    v6 = 0;
    do {
        *(uint8_t *)(v5 - 85) = v4;
        *(ptr_u *)(v5 - 8) = a2;
        *(uint32_u *)v5 = 0;
        *(ptr_u *)(v3 + (v6 << 3)) = v5 - 96;
        v6 = v6 + 1;
        v5 = v5 + 104;
    } while (v1 != v6);
    sub_144da40e0(v3, v1);
    return;
}

void sub_144da40d0(struct s_144da40d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x770_32, a2);
    return;
}
