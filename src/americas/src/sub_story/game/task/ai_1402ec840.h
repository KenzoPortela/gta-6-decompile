#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ec840_1 s_140095710_0
#define s_1402ec840_33 s_1400d0610_32
#define s_1402ec840_32 s_1400dd220_37

struct s_1402ec840_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[31];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec840_0) == 152, "");

struct s_1402ec840_0;
struct s_140095710_0;

void sub_1402ec840(struct s_1402ec840_0 *a1, struct s_1402ec840_1 *a2);

#ifdef __cplusplus
}
#endif
