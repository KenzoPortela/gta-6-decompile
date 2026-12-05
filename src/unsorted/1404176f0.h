#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404176f0_32 s_140001830_35

struct s_1404176f0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404176f0_1) == 24, "");

struct class_1461d9dc0;
struct s_1404176f0_1;

struct s_1404176f0_1 *class_1461d9dc0__vf46(struct class_1461d9dc0 *self, struct s_1404176f0_1 *a2);

#ifdef __cplusplus
}
#endif
