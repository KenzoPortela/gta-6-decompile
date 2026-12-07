#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141209ee0_0 s_1400016d0_33
#define s_141209ee0_32 s_14021f5d0_32
#define s_141209ee0_33 s_140001830_35
#define s_141209ee0_35 s_140006c10_32
#define s_141209ee0_36 s_1400065c0_32
#define s_141209ee0_38 s_140438b20_0
#define s_141209ee0_39 s_140077e60_33
#define s_141209ee0_40 s_14006dfe0_1
#define s_141209ee0_41 s_140164480_33
#define s_141209ee0_42 s_140049890_33
#define s_140c795b0_0 s_1400016d0_33

struct s_141209ee0_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209ee0_34) == 113, "");
struct s_141209ee0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209ee0_37) == 36, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141209ea0(struct s_140c795b0_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_141209ee0(struct s_141209ee0_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
