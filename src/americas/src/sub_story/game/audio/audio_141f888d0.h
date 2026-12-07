#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f888d0_44 s_1401eb240_34
#define s_141f888d0_48 s_1401eb240_34
#define s_141f888d0_42 s_140545330_37
#define s_141f888d0_32 s_140001550_32
#define s_141f888d0_34 s_140001440_32
#define s_141f888d0_36 s_140003a10_33
#define s_141f888d0_37 s_140003fc0_33
#define s_141f888d0_38 s_140003a10_33
#define s_141f888d0_39 s_140001830_35
#define s_141f888d0_40 s_140003a10_33
#define s_141f888d0_41 s_140003a10_33
#define s_141f888d0_43 s_1405442f0_36
#define s_141f888d0_45 s_1405442f0_36
#define s_141f888d0_46 s_140001440_32
#define s_141f888d0_49 s_1400b1780_35
#define s_141f888d0_50 s_140002320_36
#define s_141f888d0_51 s_140003a10_33
#define s_141f888d0_52 s_140003a10_33

struct s_141f888d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f888d0_33) == 152, "");
struct s_141f888d0_35 {
    uint8_t _pad_0x0[6264];
    uint8_t f0x1878_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f888d0_35) == 6265, "");
struct s_141f888d0_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f888d0_47) == 24, "");

uint64_t sub_141f888d0(void *a1);

#ifdef __cplusplus
}
#endif
