#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de74d0_37 s_1400016d0_33
#define s_140de74d0_32 s_140001550_33
#define s_140de74d0_34 s_14019a7d0_32
#define s_140de74d0_35 s_1401dd9d0_32
#define s_140de74d0_38 s_14019a7d0_32
#define s_140de74d0_39 s_1401dd9d0_32

struct s_140de74d0_0 {
    uint8_t _pad_0x0[14356];
    uint32_t f0x3814_32;
    uint64_t f0x3818_64;
    uint8_t _pad_0x3820[372];
    uint32_t f0x3994_32;
    uint32_t f0x3998_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de74d0_0) == 14748, "");
struct s_140de74d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[14668];
    uint32_t f0x396c_32;
    uint64_t f0x3970_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de74d0_33) == 14712, "");
#define s_140de74d0_36 class_1465a8b10

struct s_140de74d0_0;

void sub_140de74d0(struct s_140de74d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
