#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143338710_32 s_140001550_32
#define s_143338710_33 s_140003a10_33
#define s_143338710_34 s_140003fc0_33

struct s_1433386b0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433386b0_1) == 92, "");
struct s_143338710_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143338710_0) == 92, "");

struct s_1433386b0_1;
struct s_143338710_0;

struct s_143338710_0 *sub_143338670(void);
void sub_1433386a0(uint64_t a1, struct s_143338710_0 *a2);
void sub_1433386b0(uint64_t a1, struct s_1433386b0_1 *a2);
struct s_143338710_0 *sub_143338710(struct s_143338710_0 *a1);

#ifdef __cplusplus
}
#endif
