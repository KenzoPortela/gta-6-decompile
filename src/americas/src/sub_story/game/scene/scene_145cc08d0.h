#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cc08d0_33 s_140026960_0

struct s_145cc08d0_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[840];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc08d0_0) == 1112, "");
struct s_145cc08d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc08d0_32) == 16, "");
struct s_145cc08d0_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc08d0_34) == 1088, "");

struct s_145cc08d0_0;

void sub_145cc08d0(struct s_145cc08d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
