#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456aaab0_1 s_14019e410_1
#define s_1456aaab0_0 s_140001140_32
#define s_14505cac0_0 s_14175bdf0_37
#define s_14019e410_1 s_1400095e0_32

struct s_1456aaab0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456aaab0_32) == 48, "");

struct s_14175bdf0_37;
struct s_140001140_32;
struct s_1400095e0_32;

__regs_t sub_1456aaab0(struct s_1456aaab0_0 *a1, struct s_1456aaab0_1 *a2, void *a3, void *a4);
void sub_1456aab90(struct s_14505cac0_0 *a1, uint16_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
