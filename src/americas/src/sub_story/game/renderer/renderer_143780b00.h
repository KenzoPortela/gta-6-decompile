#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143780bb0_32 s_140001550_32
#define s_143780bb0_33 s_140003a10_33
#define s_143780bb0_34 s_140003fc0_33

struct s_143780b50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143780b50_0) == 52, "");
struct s_143780bb0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143780bb0_0) == 52, "");

struct s_143780b50_0;
struct s_143780bb0_0;

struct s_143780bb0_0 *sub_143780b00(void);
void sub_143780b30(uint64_t a1, struct s_143780bb0_0 *a2);
void sub_143780b40(uint64_t a1, struct s_143780b50_0 *a2);
void sub_143780b50(struct s_143780b50_0 *a1);
struct s_143780bb0_0 *sub_143780bb0(struct s_143780bb0_0 *a1);

#ifdef __cplusplus
}
#endif
