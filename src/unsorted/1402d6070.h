#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402d6070_0 s_1401e4c00_0
#define s_1402d6070_32 s_140001550_32
#define s_1402d6070_33 s_140003a10_33
#define s_1402d6070_35 s_1400f3720_38

struct s_1402d6070_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4971];
            uint8_t f0x138b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d6070_34) == 5004, "");

struct s_1401e4c00_0;

int32_t sub_1402d6070(struct s_1402d6070_0 *a1);

#ifdef __cplusplus
}
#endif
