#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140844120_32 s_140314900_1

struct s_140844120_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[276];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140844120_0) == 316, "");

struct s_140844120_0;

uint64_t sub_140844110(struct s_140844120_0 *a1);
void *sub_140844120(struct s_140844120_0 *a1);

#ifdef __cplusplus
}
#endif
