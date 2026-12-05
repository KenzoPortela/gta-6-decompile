#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140792340_32 s_1400535c0_34

struct s_140792340_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[20];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792340_0) == 160, "");

struct s_140792340_0;

void sub_140792340(struct s_140792340_0 *a1);

#ifdef __cplusplus
}
#endif
