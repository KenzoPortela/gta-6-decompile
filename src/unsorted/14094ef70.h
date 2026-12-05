#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094ef70_1 s_1400016d0_33
#define s_14094ef70_33 s_1400016d0_32
#define s_14094ef70_34 s_140069d60_32
#define s_14255cb80_0 s_140164480_33

struct s_14094ef70_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[1398];
    uint16_t f0x2fbc_16;
    uint8_t f0x2fbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef70_32) == 12223, "");
struct s_14094ef70_35 {
    uint8_t _pad_0x0[1752];
    uint8_t f0x6d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ef70_35) == 1753, "");

struct s_1400016d0_33;
struct s_140164480_33;

void sub_14094ef70(struct s_14255cb80_0 *a1, struct s_14094ef70_1 *a2);

#ifdef __cplusplus
}
#endif
