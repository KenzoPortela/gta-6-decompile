#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144becbb0_32 s_140001550_32
#define s_144becbb0_34 s_140003a10_33

struct s_144becbb0_33 {
    uint8_t _pad_0x0[67688];
    uint64_t f0x10868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144becbb0_33) == 67696, "");

__regs_t sub_144becbb0(uint8_t a1);

#ifdef __cplusplus
}
#endif
