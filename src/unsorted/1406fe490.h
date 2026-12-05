#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406fe490_1 s_140057810_32

struct s_1406fe490_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t _pad1_0x17[1];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fe490_32) == 32, "");

struct s_140057810_32;
#define s_141ab0690_0 class_1463f1b30
struct class_1463f1b30;

extern const uint8_t g_1463f28c0[];

int32_t sub_1406fe490(struct s_141ab0690_0 *a1, struct s_1406fe490_1 *a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
