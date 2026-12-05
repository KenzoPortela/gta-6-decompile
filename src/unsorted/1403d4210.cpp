#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d4210.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"

void class_1464c0ad0::vf162()
{
    struct s_1403d4210_32 *v1;
    struct s_1403d4210_34 *v2;
    uint8_t v3, v4, v5;
    struct s_1403d4210_33 *v6;
    struct s_1403d4210_35 *v7;

    this->f0x980_8 = this->f0x980_8 & 0xfe;
    v1 = (struct s_1403d4210_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe7298c29);
    if (v1 != NULL) {
        v2 = (struct s_1403d4210_34 *)v1->f0x1f0_64;
        v3 = this->f0x980_8;
        if (v2 == NULL) {
            v4 = v3;
        } else {
            v5 = (v3 & 0xfe) | ((v2->f0xc7c_8 >> 6) & 1);
            this->f0x980_8 = v5;
            v4 = v5;
        }
    } else {
        v4 = this->f0x980_8;
    }
    if ((v4 & 1) == 0) {
        v6 = (struct s_1403d4210_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1a3d21d8);
        if (v6 != NULL) {
            v7 = (struct s_1403d4210_35 *)v6->f0x1f0_64;
            if (v7 != NULL) {
                this->f0x980_8 = (this->f0x980_8 & 0xfe) | ((v7->f0xc7c_8 >> 6) & 1);
            }
        }
    }
    return;
}
