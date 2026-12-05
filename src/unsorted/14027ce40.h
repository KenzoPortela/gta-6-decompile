#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14027ce40_0 s_14027aab0_0
#define s_14027e5f0_0 s_14027aab0_0
#define s_14027e5f0_1 s_14027c690_1
#define s_14027ce40_32 s_14027aab0_32
#define s_14027c690_1 s_14027aab0_32

struct s_14027d780_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d780_0) == 16, "");

struct s_14027aab0_0;
struct s_14027d780_0;
struct s_14027aab0_0;
struct s_14027aab0_32;

extern const v256_t g_14615c5e0;
extern const uint8_t g_14638da00[];
extern const uint8_t g_14638da20[];
extern const uint8_t g_14638da40[];

void sub_14027ce40(struct s_14027ce40_0 *a1, void *a2);
int32_t sub_14027d780(struct s_14027d780_0 *a1, void *a2, uint64_t a3, uint32_t a4);
float sub_14027dfb0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4);
void sub_14027e5f0(struct s_14027e5f0_0 *a1, struct s_14027e5f0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
