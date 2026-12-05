#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0b800_0 s_140246db0_0

struct s_140f0b7e0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b7e0_0) == 42, "");

struct s_140f0b7e0_0;
struct s_140246db0_0;

void sub_140f0b7e0(struct s_140f0b7e0_0 *a1);
void sub_140f0b800(struct s_140f0b800_0 *a1);

#ifdef __cplusplus
}
#endif
