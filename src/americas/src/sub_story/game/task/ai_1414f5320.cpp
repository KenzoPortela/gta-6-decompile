#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f5320.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

void sub_1414f5320(struct s_1414f5320_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v10, *v11;
    uint64_t v2, v5, v9, v12;
    struct s_1414f5320_32 *v8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    *(ptr_u *)local_68 = (void *)&g_14665a420;
    *(ptr_u *)&local_68[8] = local_e8;
    *(uint64_u *)&local_e8[56] = 0;
    *(ptr_u *)&local_68[56] = local_68;
    ((struct class_14665a420 *)((struct class_14665a420 *)local_68))->sub_1414f54b0(((struct class_14665a420 *)(local_a8)));
    *(ptr_u *)&local_a8[56] = local_a8;
    sub_1414f54a0(((struct class_14665a420 *)(local_68)), 0);
    v1 = *(ptr_u *)&local_e8[56];
    *(uint64_u *)&local_68[56] = 0;
    if (v1 != NULL) {
        if ((void *)v1 != local_e8) {
            *(ptr_u *)&local_68[56] = v1;
            *(uint64_u *)&local_e8[56] = 0;
        } else {
            v2 = VCALL(v1, 1)(v1, local_68);
            v3 = *(ptr_u *)&local_e8[56];
            *(uint64_u *)&local_68[56] = v2;
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, (void *)v3 != local_e8);
                *(uint64_u *)&local_e8[56] = 0;
            }
        }
    }
    v4 = *(ptr_u *)&local_a8[56];
    if (v4 != NULL) {
        if ((void *)v4 != local_a8) {
            *(ptr_u *)&local_e8[56] = v4;
        } else {
            v5 = VCALL(v4, 1)(v4, local_e8);
            v6 = *(ptr_u *)&local_a8[56];
            *(uint64_u *)&local_e8[56] = v5;
            if (v6 != NULL) {
                VCALL(v6, 4)(v6, (void *)v6 != local_a8);
            }
        }
    }
    for (;;) {
        v7 = *(ptr_u *)&local_68[56];
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != local_68);
        }
        v8 = (struct s_1414f5320_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint64_u *)(v8->f0x668_64 + 32);
        }
        v10 = *(ptr_u *)&local_e8[56];
        *(uint64_u *)local_a8 = v9;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10, local_a8);
            v11 = *(ptr_u *)&local_e8[56];
            if (v11 != NULL) {
                VCALL(v11, 4)(v11, (void *)v11 != local_e8);
            }
            return;
        }
        std__Xbad_function_call(v10);
        v12 = __clobbered_rcx;
        *(uint64_u *)&local_e8[56] = v12;
    }
}

void sub_1414f54a0(struct class_14665a420 *a1, uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
}

struct class_14665a420 *class_14665a420::sub_1414f54b0(struct class_14665a420 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14665a420_vtbl *)((void *)&g_14665a420));
        a2->f0x8_64 = this->f0x8_64;
    }
    return a2;
}
