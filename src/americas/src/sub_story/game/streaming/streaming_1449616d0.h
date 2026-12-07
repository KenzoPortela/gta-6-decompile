#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449616d0_1 s_140006c10_32
#define s_1449616d0_16 s_14059f250_1

struct s_1449616d0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449616d0_0) == 32, "");
struct s_1449617d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449617d0_32) == 24, "");

struct s_1449616d0_0;
struct s_140006c10_32;
struct s_14059f250_1;

struct s_1449616d0_16 *sub_1449616d0(struct s_1449616d0_0 *a1, struct s_1449616d0_1 *a2, void *a3);
struct s_1449616d0_16 *sub_1449617d0(void *a1);

#ifdef __cplusplus
}
#endif
