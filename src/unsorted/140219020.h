#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140219020_32 s_140218410_32

struct s_140219020_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219020_33) == 56, "");
struct s_140219020_34 {
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219020_34) == 265, "");
struct s_140219020_35 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219020_35) == 520, "");

uint64_t class_1465e3950__vf13(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
