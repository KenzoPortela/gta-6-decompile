#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140324700_32 s_140001550_32
#define s_140324700_33 s_140003a10_33
#define s_140324700_35 s_140007210_32
#define s_140324700_36 s_140003a10_33

struct s_140324700_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[22];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324700_0) == 121, "");
struct s_140324700_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324700_34) == 16, "");

struct s_140324700_0;

extern const uint8_t g_1465a1480[];

void sub_140324700(struct s_140324700_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
