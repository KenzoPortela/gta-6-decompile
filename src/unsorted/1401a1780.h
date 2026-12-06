#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a1780_34 s_140001000_32
#define s_1401a1780_35 s_1400027a0_34
#define s_1401a1780_36 s_14003a110_32

struct s_1401a1780_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1780_32) == 144, "");
struct s_1401a1780_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1780_33) == 160, "");

uint64_t sub_1401a1780(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
