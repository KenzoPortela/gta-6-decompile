#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145763630_32 s_140150ab0_32
#define s_145763630_33 s_140150ab0_32
#define s_145763630_34 s_140014c60_34

struct s_145763630_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145763630_0) == 32, "");
struct s_145763630_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145763630_1) == 40, "");
struct s_145763630_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145763630_35) == 24, "");

struct s_145763630_0;
struct s_145763630_1;

void sub_145763630(struct s_145763630_0 *a1, struct s_145763630_1 *a2);

#ifdef __cplusplus
}
#endif
