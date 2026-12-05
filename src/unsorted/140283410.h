#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140283410_0 s_140062b50_0

struct s_140283410_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140283410_32) == 93, "");

struct s_140062b50_0;

extern uint32_t g_14a951c9c;

void sub_140283410(struct s_140283410_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
