#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fb230_32 s_140001550_32
#define s_1400fb230_33 s_140003a10_33
#define s_1400fb230_34 s_140003a10_33
#define s_1400fb230_35 s_140003a10_33

struct s_1400fb230_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint64_t f0x94_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb230_0) == 156, "");
struct s_1400fb230_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint64_t f0x94_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb230_1) == 156, "");

struct s_1400fb230_0;
struct s_1400fb230_1;

void sub_1400fb230(struct s_1400fb230_0 *a1, struct s_1400fb230_1 *a2);

#ifdef __cplusplus
}
#endif
