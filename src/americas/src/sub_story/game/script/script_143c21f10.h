#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c21f10_0 s_14000a690_32
#define s_143c21f10_32 s_140001550_32
#define s_143c21f10_33 s_140003a10_33
#define s_143c21f10_35 s_140003a10_33
#define s_143c21f10_37 s_1400b3550_70

struct s_143c21f10_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c21f10_34) == 5248, "");
struct s_143c21f10_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c21f10_36) == 16, "");

struct s_14000a690_32;

void sub_143c21f10(struct s_143c21f10_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
