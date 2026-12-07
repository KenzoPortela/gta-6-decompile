#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a86c80_2 s_14191dc70_3
#define s_141a86c80_32 s_140002320_36
#define s_141a86e50_1 s_14029c7e0_0

struct s_141a86c80_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[16];
    union { uint32_t f0x154_32; float f0x154_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a86c80_0) == 344, "");
struct s_141a86e70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a86e70_0) == 48, "");
struct s_141a86e70_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a86e70_1) == 40, "");

struct s_141a86c80_0;
struct s_14191dc70_3;
struct s_14029c7e0_0;
struct s_141a86e70_0;
struct s_141a86e70_1;

void sub_141a86c80(struct s_141a86c80_0 *a1, int32_t a2, struct s_141a86c80_2 *a3, struct s_141a86e50_1 *a4);
int8_t sub_141a86e50(uint32_t a1, struct s_141a86e50_1 *a2);
void sub_141a86e70(struct s_141a86e70_0 *a1, struct s_141a86e70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
