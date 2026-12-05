#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140430620_32 s_14005bce0_37
#define s_140430620_0 s_1400ea7f0_33
#define s_140430620_34 s_1400ba990_41

struct s_140430620_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430620_33) == 32, "");

struct s_1400ea7f0_33;

int32_t sub_140430600(struct s_140430620_0 *a1, uint32_t a2);
int32_t sub_140430620(struct s_140430620_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
