#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145834a90_32 s_140150ab0_32
#define s_145834a90_33 s_140150ab0_32
#define s_145834a90_34 s_140014c60_34

struct s_145834a30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834a30_0) == 32, "");
struct s_145834a30_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834a30_1) == 40, "");
struct s_145834a90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834a90_0) == 24, "");
struct s_145834a90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834a90_1) == 32, "");
struct s_145834a90_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834a90_35) == 24, "");

struct s_145834a30_0;
struct s_145834a30_1;
struct s_145834a90_0;
struct s_145834a90_1;

void sub_145834a30(struct s_145834a30_0 *a1, struct s_145834a30_1 *a2);
uint64_t sub_145834a90(struct s_145834a90_0 *a1, struct s_145834a90_1 *a2);

#ifdef __cplusplus
}
#endif
