#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140930870_32 s_140001550_32
#define s_140930870_33 s_140003ab0_36
#define s_140930870_34 s_140003a10_33
#define s_140930870_36 s_140003ab0_36

struct s_140930870_35 {
    uint8_t _pad_0x0[2736];
    uint64_t f0xab0_64;
    uint32_t f0xab8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930870_35) == 2748, "");

void sub_140930870(void *a1);

#ifdef __cplusplus
}
#endif
