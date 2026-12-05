#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140947c80_0 s_1400016d0_33
#define s_140947c80_33 s_1400e7bc0_33

struct s_140947c80_32 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[112];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947c80_32) == 672, "");
struct s_140947c80_34 {
    uint8_t _pad_0x0[4500];
    uint8_t f0x1194_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947c80_34) == 4501, "");

struct s_1400016d0_33;

void *sub_140947c80(struct s_140947c80_0 *a1, uint32_t a2, uint16_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
