#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074aed0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"

void sub_14074aed0(struct s_14074aed0_0 *a1, struct s_14074aed0_1 *a2)
{
    struct s_14074aed0_32 *v1;
    struct s_14074aed0_33 *v2;
    struct s_14074aed0_34 *v3;
    struct s_14074aed0_35 *v4;

    v1 = (struct s_14074aed0_32 *)sub_14074b200(a2->f0x4_32);
    if (v1 == NULL) {
        v1 = (struct s_14074aed0_32 *)&g_147bdfc00;
    }
    a1->f0x0_32 = v1->f0x154_32;
    a1->f0x4_32 = v1->f0x158_32;
    a1->f0x8_32 = v1->f0x15c_32;
    a1->f0xc_32 = v1->f0x160_32;
    a1->f0x10_32 = v1->f0x164_32;
    a1->f0x14_32 = v1->f0x168_32;
    a1->f0x18_32 = v1->f0x16c_32;
    a1->f0x1c_32 = v1->f0x170_32;
    a1->f0x20_32 = v1->f0x174_32;
    a1->f0x24_32 = v1->f0x178_32;
    a1->f0x28_32 = v1->f0x17c_32;
    a1->f0x2c_32 = v1->f0x180_32;
    a1->f0x30_32 = v1->f0x184_32;
    a1->f0x34_32 = v1->f0x188_32;
    a1->f0x38_32 = v1->f0x18c_32;
    a1->f0x3c_32 = v1->f0x190_32;
    v2 = (struct s_14074aed0_33 *)sub_14074b200(a2->f0x8_32);
    if (v2 == NULL) {
        v2 = (struct s_14074aed0_33 *)&g_147bdfc00;
    }
    a1->f0x40_32 = v2->f0x154_32;
    a1->f0x44_32 = v2->f0x158_32;
    a1->f0x48_32 = v2->f0x15c_32;
    a1->f0x4c_32 = v2->f0x160_32;
    a1->f0x50_32 = v2->f0x164_32;
    a1->f0x54_32 = v2->f0x168_32;
    a1->f0x58_32 = v2->f0x16c_32;
    a1->f0x5c_32 = v2->f0x170_32;
    a1->f0x60_32 = v2->f0x174_32;
    a1->f0x64_32 = v2->f0x178_32;
    a1->f0x68_32 = v2->f0x17c_32;
    a1->f0x6c_32 = v2->f0x180_32;
    a1->f0x70_32 = v2->f0x184_32;
    a1->f0x74_32 = v2->f0x188_32;
    a1->f0x78_32 = v2->f0x18c_32;
    a1->f0x7c_32 = v2->f0x190_32;
    v3 = (struct s_14074aed0_34 *)sub_14074b200(a2->f0xc_32);
    if (v3 == NULL) {
        v3 = (struct s_14074aed0_34 *)&g_147bdfc00;
    }
    a1->f0x80_32 = v3->f0x154_32;
    a1->f0x84_32 = v3->f0x158_32;
    a1->f0x88_32 = v3->f0x15c_32;
    a1->f0x8c_32 = v3->f0x160_32;
    a1->f0x90_32 = v3->f0x164_32;
    a1->f0x94_32 = v3->f0x168_32;
    a1->f0x98_32 = v3->f0x16c_32;
    a1->f0x9c_32 = v3->f0x170_32;
    a1->f0xa0_32 = v3->f0x174_32;
    a1->f0xa4_32 = v3->f0x178_32;
    a1->f0xa8_32 = v3->f0x17c_32;
    a1->f0xac_32 = v3->f0x180_32;
    a1->f0xb0_32 = v3->f0x184_32;
    a1->f0xb4_32 = v3->f0x188_32;
    a1->f0xb8_32 = v3->f0x18c_32;
    a1->f0xbc_32 = v3->f0x190_32;
    v4 = (struct s_14074aed0_35 *)sub_14074b200(a2->f0x10_32);
    if (v4 == NULL) {
        v4 = (struct s_14074aed0_35 *)&g_147bdfc00;
    }
    a1->f0xc0_32 = v4->f0x154_32;
    a1->f0xc4_32 = v4->f0x158_32;
    a1->f0xc8_32 = v4->f0x15c_32;
    a1->f0xcc_32 = v4->f0x160_32;
    a1->f0xd0_32 = v4->f0x164_32;
    a1->f0xd4_32 = v4->f0x168_32;
    a1->f0xd8_32 = v4->f0x16c_32;
    a1->f0xdc_32 = v4->f0x170_32;
    a1->f0xe0_32 = v4->f0x174_32;
    a1->f0xe4_32 = v4->f0x178_32;
    a1->f0xe8_32 = v4->f0x17c_32;
    a1->f0xec_32 = v4->f0x180_32;
    a1->f0xf0_32 = v4->f0x184_32;
    a1->f0xf4_32 = v4->f0x188_32;
    a1->f0xf8_32 = v4->f0x18c_32;
    a1->f0xfc_32 = v4->f0x190_32;
    return;
}
