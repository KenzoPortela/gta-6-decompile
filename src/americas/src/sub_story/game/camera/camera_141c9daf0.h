#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9dc10_0 s_141bbe630_0

struct s_141c9e050_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[288];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[288];
    uint64_t f0x370_64;
    uint8_t _pad_0x378[40];
    uint32_t f0x3a0_32;
    uint8_t f0x3a4_8;
    uint8_t _pad_0x3a5[3];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[96];
    uint64_t f0x410_64;
    uint64_t f0x418_64;
    uint16_t f0x420_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9e050_32) == 1058, "");

struct s_141bbe630_0;

extern uint16_t g_14926e7e0;

void sub_141c9daf0(uint16_t a1);
void sub_141c9dc10(struct s_141c9dc10_0 *a1);
void sub_141c9e050(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
