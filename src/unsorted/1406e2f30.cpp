#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e2f30.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140055560.h"
#include "unsorted/1401773e0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140fcdb60.h"
#include "unsorted/140fce150.h"
#include "unsorted/14245c430.h"
#include "unsorted/145384240.h"
#include "unsorted/1456d1da0.h"
#include "unsorted/1456e4ba0.h"
#include "unsorted/1456e4bc0.h"
#include "unsorted/1457281e0.h"

void class_1461d94a0::vf15()
{
    void *v1;
    uint32_t v2, v3;
    struct s_1406e2f30_32 *v4;
    uint8_t local_48[12];
    uint8_t local_34[20];

    if ((uint8_t)class_1461d94a0__vf4(this) != 0) {
        v1 = *(ptr_u *)&g_14ab5cdf8;
        if (*(uint8_t *)(((char *)(v1)) + 4097) == 1 && *(uint8_t *)(((char *)(v1)) + 4100) == 0) {
            if ((uint8_t)sub_140fce0d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0) {
                if (this->f0x410_32 != -1) goto L_b2;
                v2 = *(uint32_u *)&g_149eddca0 + 1;
                *(uint32_u *)&g_149eddca0 = v2;
                this->f0x410_32 = v2;
                sub_1401773e0(((struct s_1401773e0_0 *)(local_48)), 2, v2, 8);
                sub_1456e4ba0(((struct s_1401773e0_0 *)(local_34)), 2, v2, 8);
                sub_140fce150(this, ((struct s_140003340_34 *)(local_48)), 0);
                sub_1456e4bc0(this, ((struct s_140003340_34 *)(local_34)), 0);
                goto L_b2;
            }
        }
    }
    v3 = this->f0x410_32;
    if (v3 != -1) {
        sub_1457281e0(((struct s_1457281e0_0 *)(this)), v3);
        sub_14245c430(((struct s_14019bd50_32 *)(this)), this->f0x410_32);
        this->f0x410_32 = 0xffffffff;
    }
L_b2:
    if ((uint8_t)class_1461d94a0__vf4(this) != 0 && this->f0x3de_8 == 0) {
        v4 = ((struct s_1406e2f30_32 *)(*(ptr_u *)&g_14ab5cdf8));
        sub_1456d1da0(v4->f0xf50_32, v4->f0xfc4_32, ((struct s_140307320_34 *)(local_48)));
        if (*(uint32_u *)&local_48[8] != -1) {
            sub_1457281e0(((struct s_1457281e0_0 *)(this)), v4->f0xf54_32);
            sub_140fce150(this, ((struct s_140003340_34 *)(local_48)), 0);
        }
    }
    return;
}
