#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c88f00_32 s_140001550_32
#define s_140c88f00_33 s_140001440_34
#define s_140c88f00_34 s_14022b7a0_32
#define s_140c88f00_35 s_140003a10_33
#define s_140c88f00_36 s_140003a10_33

struct s_140c88f00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[180];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c88f00_0) == 196, "");

struct s_140c88f00_0;

extern uint8_t g_148f1e098[];

void sub_140c88f00(struct s_140c88f00_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
