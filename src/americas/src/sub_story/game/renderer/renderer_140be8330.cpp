#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_14651fba0::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_14651fba0_vtbl *)((void *)&g_14651fba0));
    sub_140be7bd0(this);
    v1 = (struct s_1452e2b10_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x70_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x68_16);
    }
    this->f0x70_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x60_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x58_16);
    }
    this->f0x60_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x50_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x48_16);
    }
    this->f0x50_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    return;
}
