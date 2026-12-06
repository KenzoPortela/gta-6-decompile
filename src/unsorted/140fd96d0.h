#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd96d0_0 s_140151590_0

struct s_140fd96d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[328];
            uint64_t f0x148_64;
            uint8_t _pad_0x150[2];
            uint16_t f0x152_16;
            uint8_t _pad_0x154[60];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[152];
            uint64_t f0x230_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[404];
            uint32_t f0x194_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd96d0_2) == 568, "");
#define s_140fd96d0_32 class_146628a10

struct s_140151590_0;
struct s_140fd96d0_2;

uint64_t sub_140fd96d0(struct s_140fd96d0_0 *a1, uint32_t a2, struct s_140fd96d0_2 *a3);

#ifdef __cplusplus
}
#endif
