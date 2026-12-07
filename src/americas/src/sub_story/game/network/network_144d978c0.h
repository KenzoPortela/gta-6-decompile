#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d978c0_32 s_140001550_32
#define s_144d978c0_33 s_144d978c0_16

struct s_144d978c0_16 {
    uint8_t _pad_0x0[4632];
    uint64_t f0x1218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d978c0_16) == 4640, "");

void sub_144d978c0(void);

#ifdef __cplusplus
}
#endif
