#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f7c90_0 s_140006410_0
#define s_1419f7c90_32 s_140001550_32
#define s_1419f7c90_34 s_140001830_35

struct s_1419f7c90_33 {
    uint8_t _pad_0x0[4176];
    uint64_t f0x1050_64;
    uint64_t f0x1058_64;
    uint8_t _pad_0x1060[504];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f7c90_33) == 4704, "");

struct s_140006410_0;

void *sub_1419f7c90(struct s_1419f7c90_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
