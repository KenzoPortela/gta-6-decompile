#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145454420_32 s_1400016d0_33
#define s_145454420_34 s_1400016d0_33
#define s_145454420_38 s_1402112f0_0
#define s_145454420_33 s_140001440_34
#define s_145454420_35 s_140003c30_33
#define s_145454420_36 s_140002320_36
#define s_145454420_37 s_140001440_34
#define s_145454420_39 s_140082520_32

struct s_145454420_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145454420_0) == 38, "");

struct s_145454420_0;

void *sub_145454420(struct s_145454420_0 *a1);

#ifdef __cplusplus
}
#endif
