#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14085dee0_2 s_140753860_32
#define s_14085e280_0 s_140753860_32
#define s_14085dee0_3 s_14085bca0_32
#define s_14085dee0_32 s_1400aee10_36

struct s_14085dee0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[558];
    uint8_t f0x236_8;
    uint8_t _pad_0x237[257];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_1) == 832, "");
struct s_14085e2e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e2e0_0) == 148, "");

struct class_1465382e0;
struct s_14085dee0_1;
struct s_140753860_32;
struct s_14085bca0_32;
struct s_140753860_32;

int8_t sub_14085e280(struct s_14085e280_0 *a1, void *a2);
void sub_14085e2e0(struct class_1465382e0 *self, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
