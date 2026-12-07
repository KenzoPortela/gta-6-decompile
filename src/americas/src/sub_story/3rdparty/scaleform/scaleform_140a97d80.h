#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a97e30_32 s_1406b19e0_16
#define s_140a97e30_33 s_1406b19e0_16
#define s_140a97e30_0 s_14079a8e0_0
#define s_14524f9f0_1 s_1403dd300_1

struct s_140a97d80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a97d80_0) == 16, "");
struct s_140a97d80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a97d80_32) == 44, "");

struct s_140a97d80_0;
struct s_14079a8e0_0;
struct s_1403dd300_1;

int8_t sub_140a97d80(struct s_140a97d80_0 *a1);
int8_t sub_140a97e30(struct s_140a97e30_0 *a1, uint32_t a2, struct s_14524f9f0_1 *a3, struct s_14524f9f0_1 *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
