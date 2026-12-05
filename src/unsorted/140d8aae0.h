#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8ac80_0 s_140d8aae0_0
#define s_140d8ade0_0 s_140d8aae0_0
#define s_140d8af80_0 s_140d8aae0_0
#define s_140d8b100_0 s_140d8aae0_0
#define s_140d8aae0_1 s_140039400_35
#define s_140d8aae0_32 s_140d8aae0_1
#define s_140d8ade0_1 s_140014c20_0
#define s_140d8b400_0 s_140031a00_38

struct s_140d8aae0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8aae0_0) == 20, "");

struct s_140d8aae0_0;
struct s_140039400_35;
struct s_140d8aae0_0;
struct s_140d8aae0_0;
struct s_140014c20_0;
struct s_140d8aae0_0;
struct s_140d8aae0_0;
struct s_140031a00_38;

extern uint8_t g_149d17320[];
extern uint8_t g_149d1732c;

void sub_140d8aae0(struct s_140d8aae0_0 *a1, struct s_140d8aae0_1 *a2, uint16_t a3, void *a4, uint64_t a5);
float sub_140d8ac80(struct s_140d8ac80_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5);
void sub_140d8ade0(struct s_140d8ade0_0 *a1, struct s_140d8ade0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5);
float sub_140d8af40(void *a1, uint128_t a2, uint8_t a3);
void sub_140d8af80(struct s_140d8af80_0 *a1, void *a2, void *a3, void *a4, uint8_t a5);
void sub_140d8b100(struct s_140d8b100_0 *a1, void *a2, void *a3, void *a4, uint8_t a5);
float sub_140d8b400(struct s_140d8b400_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
