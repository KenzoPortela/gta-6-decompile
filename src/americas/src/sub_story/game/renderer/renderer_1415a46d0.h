#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a4700_32 s_1400c7c90_32
#define s_1415a4700_0 s_1400c82f0_0
#define s_1415a4700_16 s_1400c9200_32

struct s_1415a46d0_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[16];
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[32];
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a46d0_1) == 213, "");
struct s_1415a4700_1 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[48];
    uint64_t f0xcc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4700_1) == 212, "");
struct s_1415a4700_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[160];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4700_33) == 344, "");

struct s_1415a46d0_1;
struct s_1400c82f0_0;
struct s_1415a4700_1;

void sub_1415a46d0(struct s_1415a4700_0 *a1, struct s_1415a46d0_1 *a2);
void sub_1415a4700(struct s_1415a4700_0 *a1, struct s_1415a4700_1 *a2);

#ifdef __cplusplus
}
#endif
