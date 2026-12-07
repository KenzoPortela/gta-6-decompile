#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eb450.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/user.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_145614c20.h"
#include "americas/src/sub_story/game/network/network_145615060.h"

void sub_1455eb450(uint64_t a1, void *a2)
{
    struct XblContext *v1;
    struct std__Ref_count_resource_alloc_T4f666289 *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v12, v13;
    struct std__Ref_count_resource_alloc_Tb9733200 *v5;
    struct std__Ref_count_resource_alloc_Tb9733200 *v8;
    struct std__Ref_count_resource_alloc_Tb9733200 *v11;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;
    uint8_t local_30[40];

    if (a1 != 0 && a2 != NULL) {
        sub_1455f6830(local_68);
        if (*(uint64_u *)local_68 != 0) {
            xbox__services__User__WrapHandle(&local_38, a1);
            if ((int32_t)local_38 > -1) {
                sub_1455fa3a0(local_58, local_30);
                v1 = *(ptr_u *)local_58;
                if ((int32_t)sub_1455fabd0(v1, sub_1455f6870(*(uint64_u *)local_68, local_48)) >= 0) {
                    sub_145614c20(*(uint64_u *)local_58);
                    *(uint64_u *)a2 = *(uint64_u *)local_58;
                }
                v2 = *(ptr_u *)&local_58[8];
                if (v2 != NULL) {
                    v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
                    if (v3 == 1) {
                        v2->vt->vf0(v2);
                        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                        if (v4 == 1) {
                            v2->vt->vf1(v2);
                        }
                    }
                }
                sub_145615060(local_30);
                v5 = *(ptr_u *)&local_68[8];
                if (v5 != NULL) {
                    v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                    if (v6 == 1) {
                        v5->vt->vf0(v5);
                        v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                        if (v7 == 1) {
                            v5->vt->vf1(v5);
                        }
                    }
                }
            } else {
                sub_145615060(local_30);
                v8 = *(ptr_u *)&local_68[8];
                if (v8 != NULL) {
                    v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                    if (v9 == 1) {
                        v8->vt->vf0(v8);
                        v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                        if (v10 == 1) {
                            v8->vt->vf1(v8);
                        }
                    }
                }
            }
        } else {
            v11 = *(ptr_u *)&local_68[8];
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    v11->vt->vf0(v11);
                    v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        v11->vt->vf1(v11);
                    }
                }
            }
        }
    }
    return;
}
