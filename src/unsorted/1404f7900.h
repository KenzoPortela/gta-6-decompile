#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404f79e0_0 s_1401eae70_32
#define s_1404f7900_32 s_140001440_34
#define s_1404f79e0_33 s_14003aff0_32
#define s_1404f79e0_34 s_1401ee830_0
#define s_1404f79e0_36 s_1401d85a0_34
#define s_1404f79e0_38 s_1401d85a0_34

struct s_1404f7900_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7900_1) == 53, "");
struct s_1404f79e0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f79e0_1) == 48, "");
struct s_1404f79e0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f79e0_32) == 192, "");
struct s_1404f79e0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f79e0_35) == 40, "");
struct s_1404f79e0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f79e0_37) == 40, "");

struct s_1404f7900_1;
struct s_1401eae70_32;
struct s_1404f79e0_1;

void sub_1404f7900(struct s_1404f79e0_0 *a1, struct s_1404f7900_1 *a2);
void sub_1404f79e0(struct s_1404f79e0_0 *a1, struct s_1404f79e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
