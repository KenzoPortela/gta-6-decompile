#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410947a0_0 s_1410946d0_0
#define s_1410946d0_33 s_140003fc0_36
#define s_1410946d0_34 s_140003fc0_36
#define s_1410947a0_33 s_140003fc0_36
#define s_1410947a0_34 s_140003fc0_36

struct s_1410946d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410946d0_0) == 32, "");
struct s_1410946d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410946d0_32) == 32, "");
struct s_1410947a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410947a0_32) == 32, "");

struct s_1410946d0_0;
struct s_1410946d0_0;

void sub_1410946d0(struct s_1410946d0_0 *a1, uint64_t a2);
void sub_1410947a0(struct s_1410947a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
