#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a6b890.h"
#include "unsorted/140001000.h"
#include "unsorted/140051f40.h"
#include "unsorted/14010a790.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/145455000.h"

void class_14633c140::vf38()
{
    struct s_140a6b890_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_140a6b890_33 *v12;

    v1 = (struct s_140a6b890_32 *)sub_144dd0bd0(this->f0x28_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v4 = ((char *)(v2)) + v3;
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_140a6b890_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v7 << 3) + 160)));
    if (v12 != NULL) {
        if ((uint8_t)sub_145455000(*(uint64_u *)(v12->f0x18_64 + 184), v12->f0x98_64) != 0) {
            sub_14095f180(v2, 1, 1); return;
        }
    }
    return;
}
