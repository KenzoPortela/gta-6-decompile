#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109c820.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140cea900.h"
#include "unsorted/141ca7430.h"
#include "unsorted/14302eff0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int8_t sub_14109c820(struct s_14109c820_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_14109c820_32 *v3;
    uint64_t v4, v6;
    struct s_140cebb50_0 *v5;

    v1 = a5;
    if (a1 == NULL || a1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = (struct s_14109c820_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_140cebb50_0 *)sub_144f3ea40(v3->f0x668_64, 298);
            if (v5 == NULL) {
                v4 = 0;
                a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
            } else {
                if (a2 == NULL) {
                    v6 = sub_14302f380(sub_140cebb50(v5, 0), a3, a4, v1);
                    a2 = (void *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v6 == 0) {
                        v6 = sub_14302f380(sub_140cebb50(v5, 1), a3, a4, v1);
                        if ((uint8_t)v6 == 0) {
                            v6 = sub_14302f380(sub_140cebb50(v5, 2), a3, a4, v1);
                            if ((uint8_t)v6 == 0) {
                                v4 = sub_14302f380(sub_140cebb50(v5, 3), a3, a4, v1);
                                return (uint8_t)v4 & (uint8_t)(uint64_t)a2;
                            }
                        }
                    }
                } else {
                    v6 = sub_14302f380(sub_141ca7430(v5, a2), a3, a4, v1);
                    a2 = (void *)(uint64_t)(uint32_t)v6;
                }
                v4 = (v6 & 0xffffffffffffff00) | 1;
            }
        }
        v2 = (uint8_t)v4 & (uint8_t)(uint64_t)a2;
    }
    return v2;
}
