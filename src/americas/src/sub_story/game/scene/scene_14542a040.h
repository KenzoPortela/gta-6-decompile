#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542a040_32 s_14000b830_32
#define s_14542a040_33 s_140049890_33
#define s_14542a040_35 s_140755c60_0

struct s_14542a040_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542a040_34) == 40, "");

int8_t sub_14542a040(uint32_t a1);

#ifdef __cplusplus
}
#endif
