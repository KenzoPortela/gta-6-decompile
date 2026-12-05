#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140164db0_32 s_140032520_42

struct s_140164db0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[1];
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164db0_1) == 14, "");
#define s_140164db0_0 class_1461ecdb0

#define s_140164db0_0 class_1461ecdb0
struct class_1461ecdb0;
struct s_140164db0_1;

uint64_t sub_140164db0(struct s_140164db0_0 *a1, struct s_140164db0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
