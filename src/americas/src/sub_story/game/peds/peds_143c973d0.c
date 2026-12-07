#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c973d0.h"

int8_t sub_143c973d0(struct s_143c973d0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x58_32 != a2) {
        if (a1->f0x5c_32 != a2) {
            if (a1->f0x60_32 != a2) {
                if (a1->f0x64_32 != a2) {
                    if (a1->f0x68_32 != a2) {
                        if (a1->f0x6c_32 != a2) {
                            if (a1->f0x70_32 != a2) {
                                if (a1->f0x74_32 != a2) {
                                    return 0;
                                }
                                v1 = (void *)a1 + 116;
                            } else {
                                v1 = (void *)a1 + 112;
                            }
                        } else {
                            v1 = (void *)a1 + 108;
                        }
                    } else {
                        v1 = (void *)a1 + 104;
                    }
                } else {
                    v1 = (void *)a1 + 100;
                }
            } else {
                v1 = (void *)a1 + 96;
            }
        } else {
            v1 = (void *)a1 + 92;
        }
    } else {
        v1 = (void *)a1 + 88;
    }
    *(uint32_u *)v1 = 0;
    return 1;
}
