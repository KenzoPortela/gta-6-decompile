#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d561d0.h"
#include "americas/src/sub_story/game/network/network_1401945d0.h"

int8_t sub_140d561d0(struct s_140d561d0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a2 < 1644443377), 0)) {
        if (a2 < 269981481) {
            if (a2 > -533894484) {
                if (a2 == 258692382) {
                    return 8;
                }
                if (__builtin_expect(!!(a2 == -520243174), 1)) {
                    return 10;
                }
                if (a2 == -533894483) {
                    return 4;
                }
            } else {
                if (a2 == -1309608157) {
                    return 3;
                }
                rax = (rax & 0xffffffffffffff00) | 1;
                if (a2 == -812666729) {
                    return rax;
                }
                if (__builtin_expect(!!(a2 == -697592605), 1)) {
                    return 5;
                }
            }
        } else {
            if (a2 == 774609496) {
                return 2;
            }
            if (a2 == 269981481) {
                return 9;
            }
            if (a2 == 333978114) {
                return 7;
            }
        }
    } else {
        if (__builtin_expect(!!(a2 == 1855674356), 1)) {
            v1 = a1->f0x138_64;
            return sub_140d56290(v1, a1->f0x1c4_32);
        }
        if (__builtin_expect(!!(a2 == 1945843883), 0)) {
            return sub_1401945d0(a1->f0x368_64);
        }
        if (a2 == 1644443377) {
            return 6;
        }
    }
    rax = (rax & 0xffffffffffffff00) | 255;
    return rax;
}

int8_t sub_140d56290(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x27322cc3) & (*(uint64_u *)&g_1499faa20 == a1);
}
