#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430302d0_32 s_140070be0_0
#define s_1430302d0_33 s_140c8f740_41

struct s_1430302d0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[228];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430302d0_0) == 368, "");

struct s_1430302d0_0;

void sub_1430302d0(struct s_1430302d0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
