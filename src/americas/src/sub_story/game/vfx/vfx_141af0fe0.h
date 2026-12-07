#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af0fe0_32 s_140221bf0_33
#define s_141af12b0_0 s_141af0fe0_0
#define s_141af0fe0_33 s_1401279b0_32
#define s_141af0fe0_34 s_1401279b0_32
#define s_141af0fe0_35 s_140001830_35
#define s_141af12b0_32 s_14000b5b0_33

struct s_141af0fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t f0x55_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint16_t f0x54_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af0fe0_0) == 86, "");

struct s_141af0fe0_0;
struct s_141af0fe0_0;

void sub_141af0fe0(struct s_141af0fe0_0 *a1);
int32_t sub_141af12b0(struct s_141af12b0_0 *a1);

#ifdef __cplusplus
}
#endif
