#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef94b0_32 s_140001440_34
#define s_140ef9660_0 s_140082520_32
#define s_140ef9660_32 s_140004ce0_1
#define s_140ef9660_33 s_140002320_36

struct s_140ef94b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[120];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint8_t _pad_0x8a[14];
            uint64_t f0x98_64;
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef94b0_0) == 164, "");

struct s_140ef94b0_0;
struct s_140082520_32;

void sub_140ef94b0(struct s_140ef94b0_0 *a1);
void sub_140ef9660(struct s_140ef9660_0 *a1);

#ifdef __cplusplus
}
#endif
