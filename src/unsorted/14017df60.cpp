#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14017df60.h"
#include "unsorted/140066ad0.h"
#include "unsorted/14007a940.h"
#include "unsorted/140094f60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104a00.h"
#include "unsorted/14010e720.h"
#include "unsorted/140112f90.h"
#include "unsorted/14017d8b0.h"
#include "unsorted/140834ba0.h"
#include "unsorted/142116f20.h"
#include "unsorted/142116f40.h"
#include "unsorted/142116f60.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/144eed1c0.h"
#include "unsorted/14559f970.h"

void sub_14017df60(void *a1, struct class_14667c1b0 *a2)
{
    struct class_14651c7e0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->vt->vf4(v1, ((uint64_t)a2->f0x5c_32 << 32) | a2->f0x4c_32);
    a2->f0x5c_32 = (uint32_t)(v2 >> 32);
    a2->f0x4c_32 = v2;
    v3 = a2->f0x10_8;
    if (v3 > 14) {
        if ((*(uint64_u *)&g_149e4ec78 | *(uint64_u *)&g_149e4ec68) == 0) {
            return;
        }
        ((fn_t)*(uint64_u *)&g_149e4ec80)(&g_149e4ec68, a2, a1); return;
    }
    switch ((uint64_t)v3) {
    case 0:
        ((struct class_14667b950 *)((struct class_14667b950 *)a2))->ctor_2(); return;
    case 1:
        ((struct class_14667b290 *)((struct class_14667b290 *)a2))->ctor_2(); return;
    case 2:
        ((struct class_14667bba0 *)((struct class_14667bba0 *)a2))->ctor_2(); return;
    case 3:
        ((struct class_14667b090 *)((struct class_14667b090 *)a2))->ctor_3(); return;
    case 4:
        ((struct class_14667b510 *)((struct class_14667b510 *)a2))->ctor_2(a1); return;
    case 5:
        ((struct class_14667b160 *)((struct class_14667b160 *)a2))->ctor(a1); return;
    case 6:
        ((struct class_14667b360 *)((struct class_14667b360 *)a2))->ctor_2(a1); return;
    case 7: case 12:
        break;
    case 8:
        ((struct class_14667b440 *)((struct class_14667b440 *)a2))->ctor(); return;
    case 9:
        ((struct class_14667af70 *)((struct class_14667af70 *)a2))->ctor();
        a2->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
        return;
    case 10:
        ((struct class_14667b780 *)((struct class_14667b780 *)a2))->ctor_2(); return;
    case 11:
        ((struct class_14667b6b0 *)((struct class_14667b6b0 *)a2))->ctor_2(a1); return;
    case 13:
        ((struct class_14667baa0 *)((struct class_14667baa0 *)a2))->ctor_2(); return;
    case 14:
        ((struct class_14667bc70 *)((struct class_14667bc70 *)a2))->ctor_2(); return;
    default:
        __unreachable();
    }
    if ((*(uint64_u *)&g_149e4ec78 | *(uint64_u *)&g_149e4ec68) == 0) {
        return;
    }
    ((fn_t)*(uint64_u *)&g_149e4ec80)(&g_149e4ec68, a2, a1); return;
}
