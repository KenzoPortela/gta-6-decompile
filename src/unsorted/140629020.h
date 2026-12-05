#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140629020_32 s_140001440_32
#define s_140629020_35 s_140003340_34
#define s_140629020_36 s_140003340_34

struct s_140629020_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629020_33) == 4256, "");
struct s_140629020_34 {
    uint8_t _pad_0x0[1488];
    uint32_t f0x5d0_32;
    uint32_t f0x5d4_32;
    uint32_t f0x5d8_32;
    uint32_t f0x5dc_32;
    uint8_t _pad_0x5e0[12];
    uint8_t f0x5ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629020_34) == 1517, "");

int32_t sub_140629020(void);

#ifdef __cplusplus
}
#endif
