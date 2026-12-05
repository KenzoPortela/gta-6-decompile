#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412263f0_0 s_1401efcf0_0
#define s_141226420_0 s_1401efcf0_0
#define s_1412263c0_0 s_14059f250_1

struct s_1412262c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412262c0_0) == 87, "");
struct s_141226450_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[32];
            uint32_t f0x4a_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226450_0) == 78, "");
#define s_1412262c0_32 class_146628a10

struct s_1412262c0_0;
struct s_14059f250_1;
struct s_1401efcf0_0;
struct s_1401efcf0_0;
struct s_141226450_0;

struct s_1412262c0_0 *sub_1412262c0(struct s_1412262c0_0 *a1, uint64_t a2, uint16_t a3);
struct s_1412263c0_0 *sub_1412263c0(struct s_1412263c0_0 *a1, void *a2);
void sub_1412263f0(struct s_1412263f0_0 *a1, uint16_t a2);
void sub_141226420(struct s_141226420_0 *a1, uint32_t a2);
struct s_141226450_0 *sub_141226450(struct s_141226450_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
