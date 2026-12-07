#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141213650_0 s_1400016d0_33
#define s_141213650_32 s_140082570_33
#define s_141213650_34 s_140001440_34
#define s_141213650_36 s_140080cb0_32
#define s_141213650_38 s_1403f1440_33
#define s_141213650_42 s_140057c80_38

struct s_141213650_35 {
    uint8_t _pad_0x0[23992];
    uint32_t f0x5db8_32;
    uint8_t _pad_0x5dbc[28228];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213650_35) == 52228, "");
struct s_141213650_37 {
    uint8_t _pad_0x0[45412];
    uint32_t f0xb164_32;
    uint8_t _pad_0xb168[116];
    uint32_t f0xb1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213650_37) == 45536, "");
struct s_141213650_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213650_39) == 282, "");
struct s_141213650_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[844];
            uint32_t f0x34c_32;
            uint32_t f0x350_32;
            uint8_t _pad_0x354[4];
            uint32_t f0x358_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[859];
            uint8_t f0x35b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213650_40) == 860, "");
struct s_141213650_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213650_41) == 24, "");
#define s_141213650_33 class_14666eff0

struct s_1400016d0_33;

int32_t sub_141213650(struct s_141213650_0 *a1);

#ifdef __cplusplus
}
#endif
