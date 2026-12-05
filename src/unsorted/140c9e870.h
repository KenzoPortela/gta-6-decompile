#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c9e870_0 s_14053e7e0_0
#define s_140c9e870_16 s_14006aff0_33

struct s_140c9e8c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[15];
            uint32_t f0xf_32;
            uint8_t _pad_0x13[5];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9e8c0_0) == 41, "");

struct s_14053e7e0_0;
struct s_14006aff0_33;
struct s_140c9e8c0_0;

struct s_140c9e870_16 *sub_140c9e870(struct s_140c9e870_0 *a1, uint32_t a2, uint32_t a3);
struct s_140c9e8c0_0 *sub_140c9e8c0(struct s_140c9e8c0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
