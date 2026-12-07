#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d8630_0 s_1408d8580_0
#define s_1408d8580_32 s_14000b5b0_33
#define s_1408d8630_32 s_14000b5b0_33

struct s_1408d8530_32 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8530_32) == 520, "");
struct s_1408d8580_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8580_0) == 44, "");
#define s_1408d8580_33 class_146657060
#define s_1408d8630_33 class_146657060

struct s_1408d8580_0;
struct s_1408d8580_0;

int8_t sub_1408d8530(uint32_t a1);
int32_t sub_1408d8570(struct s_1408d8580_0 *a1);
int32_t sub_1408d8580(struct s_1408d8580_0 *a1);
int32_t sub_1408d8630(struct s_1408d8630_0 *a1);

#ifdef __cplusplus
}
#endif
