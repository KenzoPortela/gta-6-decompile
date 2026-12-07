#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141921790_32 s_140bc5c60_1

struct s_141921790_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921790_33) == 28, "");
#define s_141921790_0 class_14654bc50

#define s_141921790_0 class_14654bc50
struct class_14654bc50;

uint64_t sub_141921790(struct s_141921790_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
