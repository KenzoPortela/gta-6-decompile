#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140275f80_32 s_140049890_33
#define s_140275f80_33 s_140049890_34

struct s_140275f80_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275f80_1) == 24, "");

struct s_140275f80_1;

uint64_t sub_140275f80(uint32_t a1, struct s_140275f80_1 *a2);

#ifdef __cplusplus
}
#endif
