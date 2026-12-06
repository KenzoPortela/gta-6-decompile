#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f6c420_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t _pad_0x46[2];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[60];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6c420_32) == 80, "");
#define s_140f6c420_0 class_146188630

#define s_140f6c420_0 class_146188630
struct class_146188630;
struct s_140f6c490_2;

int8_t sub_140f6c420(struct s_140f6c420_0 *a1, void *a2, uint16_t a3, struct s_140f6c490_2 *a4);

#ifdef __cplusplus
}
#endif
