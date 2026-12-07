#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517d710_1 s_140005030_32

struct s_14517d710_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[76];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517d710_0) == 236, "");

struct s_14517d710_0;
struct s_140005030_32;

void sub_14517d710(struct s_14517d710_0 *a1, struct s_14517d710_1 *a2);

#ifdef __cplusplus
}
#endif
