#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4bc50_32 s_140003340_34
#define s_144e4bc80_33 s_140040610_33
#define s_144e4bc80_34 s_140006c10_32

struct s_144e4bc80_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4bc80_32) == 40, "");

int32_t sub_144e4bc50(void);
uint32_t sub_144e4bc80(void);

#ifdef __cplusplus
}
#endif
