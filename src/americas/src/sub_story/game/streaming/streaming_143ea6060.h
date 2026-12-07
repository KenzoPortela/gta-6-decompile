#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea6060_32 s_140001550_32
#define s_143ea6060_33 s_1405334e0_37
#define s_143ea6060_34 s_140003a10_33
#define s_143ea6060_36 s_1416f5f00_36
#define s_143ea6060_38 s_1400b3550_70
#define s_143ea6060_39 s_140003a10_33

struct s_143ea6060_35 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea6060_35) == 5248, "");
struct s_143ea6060_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea6060_37) == 16, "");

int8_t sub_143ea6060(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
