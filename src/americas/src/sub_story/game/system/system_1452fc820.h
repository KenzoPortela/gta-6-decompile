#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fc820_32 s_140001550_32
#define s_1452fc820_33 s_140003a10_33
#define s_1452fc820_35 s_140003730_35
#define s_1452fc820_36 s_140003a10_33
#define s_1452fc820_37 s_140003a10_33
#define s_1452fc820_38 s_140003a10_33
#define s_1452fc820_39 s_140003730_35

struct s_1452fc820_34 {
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
    uint32_t f0x618_32;
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[164];
    uint32_t f0x6c4_32;
    uint8_t _pad_0x6c8[3080];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fc820_34) == 4824, "");

void sub_1452fc820(void);

#ifdef __cplusplus
}
#endif
