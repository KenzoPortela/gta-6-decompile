#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210bb00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

uint64_t class_14666b350::vf32(uint64_t a2, struct s_140003340_34 *a3)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint32_t)a2 != 1 || (a3 != NULL && a3->f0x10_32 == 72)), 0)) {
        v2 = this->f0x68_32 == 0;
        v1 = (void *)this->f0x20_64;
        if (((v1 == NULL) | v2) == 0) {
            return VCALL(v1, 6)(v1, a2, a3);
        }
        rax = (rax & 0xffffffffffffff00) | v2;
    }
    return (rax & 0xffffffffffffff00) | 1;
}
