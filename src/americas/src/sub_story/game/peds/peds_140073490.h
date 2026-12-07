#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140073490_0 s_140005030_32

struct s_140073490_1 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[98];
    uint8_t f0xd6_8;
    uint8_t _pad_0xd7[17];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073490_1) == 235, "");

struct s_140005030_32;
struct s_140073490_1;

void sub_140073490(struct s_140073490_0 *a1, struct s_140073490_1 *a2);

#ifdef __cplusplus
}
#endif
