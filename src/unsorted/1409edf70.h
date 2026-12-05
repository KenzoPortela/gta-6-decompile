#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409edf70_32 s_140001440_32

struct s_1409edf70_33 {
    uint8_t _pad_0x0[976];
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409edf70_33) == 984, "");
struct s_1409edf70_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409edf70_34) == 16, "");

struct class_1463425e0;


#ifdef __cplusplus
}
#endif
