#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be1be0_3 s_14068de80_0
#define s_140be1be0_32 s_140001440_34

struct s_140be1be0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1be0_33) == 152, "");

struct s_14068de80_0;

extern uint8_t g_147c1f0d8[];
extern uint32_t g_147c2345c;
extern uint8_t g_147c23460[];

int8_t sub_140be1af0(void);
void sub_140be1b00(void);
uint64_t sub_140be1be0(uint16_t a1, uint16_t a2, uint8_t a3, struct s_140be1be0_3 *a4);

#ifdef __cplusplus
}
#endif
