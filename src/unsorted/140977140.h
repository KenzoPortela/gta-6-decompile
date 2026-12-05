#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140977140_0 s_1400f8e20_33
#define s_140977140_32 s_140001550_32
#define s_140977140_33 s_14003d350_33
#define s_140977140_34 s_140003a10_33

struct s_140977140_35 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977140_35) == 5240, "");
struct s_140977140_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5512];
            uint64_t f0x1588_64;
            uint32_t f0x1590_32;
            uint8_t _pad_0x1594[4];
            uint32_t f0x1598_32;
            uint32_t f0x159c_32;
            uint64_t f0x15a0_64;
            uint8_t _pad_0x15a8[8];
            uint64_t f0x15b0_64;
            uint8_t _pad_0x15b8[8];
            uint32_t f0x15c0_32;
            uint8_t _pad_0x15c4[524];
            uint32_t f0x17d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5520];
            uint64_t f0x1590_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140977140_36) == 6100, "");

struct s_1400f8e20_33;

struct s_140977140_0 *sub_140977140(struct s_140977140_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
