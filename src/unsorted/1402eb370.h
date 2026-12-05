#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402eb370_0 s_1400016d0_33
#define s_1402eb370_32 s_140001550_32
#define s_1402eb370_33 s_140003a10_33
#define s_1402eb370_34 s_140038eb0_34

struct s_1402eb370_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[22256];
            uint32_t f0x56f0_32;
            uint8_t _pad_0x56f4[30172];
            uint8_t f0xccd0_8;
            uint8_t f0xccd1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52432];
            uint16_t f0xccd0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb370_35) == 52434, "");

struct s_1400016d0_33;

void *sub_1402eb370(struct s_1402eb370_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
