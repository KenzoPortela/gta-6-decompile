#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053cb30_32 s_140001550_32
#define s_14053cb30_33 s_140003a10_33

struct s_14053cb30_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[200];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053cb30_1) == 288, "");

struct s_14053cb30_1;

int32_t sub_14053cb30(void *a1, struct s_14053cb30_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
