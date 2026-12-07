#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a1150_0 s_1450a10d0_32
#define s_1450a1190_0 s_1450a10d0_32
#define s_1450a10d0_33 s_140014c20_0
#define s_1450a1190_32 s_14005d3e0_43

struct s_1450a10d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a10d0_0) == 24, "");
struct s_1450a10d0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a10d0_32) == 48, "");

struct s_1450a10d0_0;
struct s_1450a10d0_32;
struct s_1450a10d0_32;

void sub_1450a10d0(struct s_1450a10d0_0 *a1);
void sub_1450a1150(struct s_1450a1150_0 *a1);
void sub_1450a1190(struct s_1450a1190_0 *a1);

#ifdef __cplusplus
}
#endif
