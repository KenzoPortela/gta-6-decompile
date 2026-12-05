#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074ded0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14074dfa0.h"
#include "unsorted/142067420.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144e99140.h"
#include "unsorted/1455db8cc.h"

void class_146568420::vf1(uint64_t a2, uint64_t a3)
{
    struct s_14074ded0_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
        sub_144e99140(((uint64_t)(sub_142067420)), this, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14074dfa0(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)), local_1c, (uint32_t)a3);
            }
        }
    }
    return;
}
