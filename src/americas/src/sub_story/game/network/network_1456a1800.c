#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1800.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"

uint64_t sub_1456a1800(struct s_1456a1800_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13;
    bool v2, v4, v6, v8, v10, v12;

    v1 = a1->f0x28_64;
    v2 = v1 == 0;
    if (v2) {
        v3 = a1->f0x20_64;
        v4 = v3 == 0;
        if (v4) {
            v5 = a1->f0x18_64;
            v6 = v5 == 0;
            if (v6) {
                v7 = a1->f0x10_64;
                v8 = v7 == 0;
                if (v8) {
                    v9 = a1->f0x8_64;
                    v10 = v9 == 0;
                    if (v10) {
                        v11 = a1->f0x0_64;
                        v12 = v11 == 0;
                        if (v12) {
                            v13 = 0;
                        } else {
                            v13 = (v12 ? 0xffffffffffffffff : 63 - clz64(v11)) + 1;
                        }
                    } else {
                        v13 = (v10 ? 0xffffffffffffffff : 63 - clz64(v9)) + 65;
                    }
                } else {
                    v13 = (v8 ? 0xffffffffffffffff : 63 - clz64(v7)) + 129;
                }
            } else {
                v13 = (v6 ? 0xffffffffffffffff : 63 - clz64(v5)) + 193;
            }
        } else {
            v13 = (v4 ? 0xffffffffffffffff : 63 - clz64(v3)) + 257;
        }
    } else {
        v13 = (v2 ? 0xffffffffffffffff : 63 - clz64(v1)) + 321;
    }
    return v13;
}
