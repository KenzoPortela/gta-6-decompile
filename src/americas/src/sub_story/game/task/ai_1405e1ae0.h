#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e1ae0_33 s_14002cd70_0

struct s_1405e1ae0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[167];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1ae0_32) == 204, "");
#define s_1405e1ae0_0 class_14667ad00

#define s_1405e1ae0_0 class_14667ad00
struct class_14667ad00;

uint64_t sub_1405e1ae0(struct s_1405e1ae0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
