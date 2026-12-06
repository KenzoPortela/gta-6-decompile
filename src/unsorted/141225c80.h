#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141225c80_0 s_140151590_0

struct s_141225c80_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141225c80_2) == 56, "");
#define s_141225c80_32 class_146628a10

struct s_140151590_0;
struct s_141225c80_2;

uint64_t sub_141225c80(struct s_141225c80_0 *a1, uint32_t a2, struct s_141225c80_2 *a3);

#ifdef __cplusplus
}
#endif
