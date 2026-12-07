#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c54ae0_0 s_1404f0b30_0
#define s_141c54b00_32 s_140001440_34
#define s_141c54b00_33 s_140001440_34

struct s_141c54b00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[288];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[292];
            uint32_t f0x254_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[292];
            uint32_t f0x12c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c54b00_0) == 600, "");

struct s_1404f0b30_0;
struct s_141c54b00_0;

void sub_141c54ae0(struct s_141c54ae0_0 *a1);
void sub_141c54b00(struct s_141c54b00_0 *a1);

#ifdef __cplusplus
}
#endif
