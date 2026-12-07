#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a02e70_0 s_140e6db90_0

struct s_141a02e40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a02e40_0) == 96, "");

struct class_1465ad820;
struct class_1465ad8c0;
struct s_141a02e40_0;
struct s_140e6db90_0;

extern const uint8_t g_1465ad820[];
extern const uint8_t g_1465ad8c0[];

void *sub_141a02e30(void *a1);
struct s_141a02e40_0 *sub_141a02e40(struct s_141a02e40_0 *a1);
uint64_t sub_141a02e60(void);
struct s_141a02e70_0 *sub_141a02e70(struct s_141a02e70_0 *a1);

#ifdef __cplusplus
}
#endif
