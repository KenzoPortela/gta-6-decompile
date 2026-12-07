#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404175f0_32 s_140003340_34

struct s_1404175f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404175f0_1) == 20, "");

struct class_1461d9dc0;
struct s_1404175f0_1;

struct s_1404175f0_1 *class_1461d9dc0__vf54(struct class_1461d9dc0 *self, struct s_1404175f0_1 *a2);

#ifdef __cplusplus
}
#endif
