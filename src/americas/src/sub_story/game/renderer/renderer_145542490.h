#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145542490_38 s_141b62b40_1
#define s_145542490_40 s_141b62b40_1
#define s_145542490_32 s_140001550_32
#define s_145542490_33 s_140003a10_33
#define s_145542490_34 s_141a9d980_33
#define s_145542490_35 s_1401a3360_32
#define s_145542490_36 s_14000bb80_33
#define s_145542490_41 s_14001a900_38
#define s_145542490_42 s_14001a900_38

struct s_145542490_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5536];
    uint32_t f0x15b0_32;
    uint32_t f0x15b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145542490_0) == 5560, "");
struct s_145542490_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145542490_37) == 32, "");
struct s_145542490_39 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145542490_39) == 32, "");

struct s_145542490_0;

void sub_145542490(struct s_145542490_0 *a1);

#ifdef __cplusplus
}
#endif
