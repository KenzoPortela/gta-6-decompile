#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140608220_32 s_14000bb80_34

struct s_140608220_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[604];
    uint8_t f0x26c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608220_0) == 621, "");

struct s_140608220_0;

extern uint32_t g_14a95de70;
extern uint32_t g_14a95de74;

void sub_140608220(struct s_140608220_0 *a1, float a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
