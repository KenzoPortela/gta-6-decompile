#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14072cdf0_32 s_140001550_32
#define s_14072cdf0_33 s_140003a10_33
#define s_14072cdf0_34 s_14063a3b0_34
#define s_14072cf00_0 s_140004ce0_1
#define s_14072cf00_33 s_14000b810_32

struct s_14072cdf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[82328];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072cdf0_0) == 82352, "");
struct s_14072cdf0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072cdf0_35) == 48, "");
struct s_14072cf00_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[5];
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072cf00_32) == 150, "");

struct class_1466228f0;
struct s_140004ce0_1;

void sub_14072ced0(struct s_14072cf00_0 *a1);
void sub_14072cee0(uint64_t a1);
void sub_14072cf00(struct s_14072cf00_0 *a1);

#ifdef __cplusplus
}
#endif
