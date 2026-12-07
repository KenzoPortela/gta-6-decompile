#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141426b80_32 s_1402488b0_32
#define s_141426b60_32 s_140060340_1
#define s_141426b80_34 s_140001440_34
#define s_141426b80_35 s_14065e440_37
#define s_141426b80_36 s_14000b5b0_32
#define s_141426b80_37 s_1400019e0_34

struct s_141426b80_33 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[772];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426b80_33) == 1056, "");
#define s_141426b80_0 class_146700860

struct class_146700860;

uint64_t sub_141426b80(struct class_146700860 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
