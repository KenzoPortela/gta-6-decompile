#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2c230.h"
#include "unsorted/140591240.h"
#include "unsorted/140591250.h"
#include "unsorted/140591410.h"
#include "unsorted/140f2c110.h"
#include "unsorted/140f2c320.h"
#include "unsorted/140f2c330.h"
#include "unsorted/141a34480.h"
#include "unsorted/1423228d0.h"
#include "unsorted/142a548f0.h"

void sub_140f2c230(struct s_140f2c230_0 *a1, struct s_140f2c230_1 *a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_140591240(&local_30);
    v1 = local_2c;
    if (v1 == local_30) {
        sub_142322a60(a1);
    } else {
        sub_140591250(&local_34);
        if (v1 == local_34) {
            sub_142322a20(a1);
        } else {
            sub_1405916d0(&local_38);
            if (v1 == local_38) {
                sub_141a34480(a1);
            } else {
                sub_140593940(&local_3c);
                if (v1 == local_3c) {
                    sub_141a34480(a1);
                } else {
                    if ((a1->f0x50_8 & 4) != 0) {
                        sub_1405916c0(&local_40);
                        if (v1 == local_40) {
                            sub_141a34480(a1);
                            sub_140f2c330(a1, a2);
                            return;
                        }
                    }
                    if (a1->f0x48_64 != 0) {
                        sub_142a548f0(&local_44);
                        if (v1 == local_44) {
                            sub_142322a20(a1);
                            sub_140f2c330(a1, a2);
                            return;
                        }
                    }
                    sub_140f2c320(&local_48);
                    if (v1 == local_48) {
                        sub_142322a60(a1);
                    }
                }
            }
        }
    }
    sub_140f2c330(a1, a2);
    return;
}
