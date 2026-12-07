#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185d250_0 s_140001440_32
#define s_14185d250_32 s_140082570_33
#define s_14185d250_34 s_140001440_32
#define s_14185d250_35 s_140082570_33
#define s_14185d250_36 s_1405fdec0_36
#define s_14185d250_37 s_14022a990_33

struct s_14185d250_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d250_33) == 625, "");

struct s_140001440_32;

int8_t sub_14185d250(struct s_14185d250_0 *a1);

#ifdef __cplusplus
}
#endif
