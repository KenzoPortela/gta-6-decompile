#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140263ed0_32 s_140001550_32
#define s_140263ed0_34 s_140003a10_33
#define s_140263ed0_35 s_14001a000_35
#define s_140263ed0_36 s_140003a10_33

struct s_140263ed0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140263ed0_33) == 64, "");

struct class_14646fb50;

extern v128_t g_148968080;
extern v128_t g_1489680a0;
extern v128_t g_1489680c0;
extern v128_t g_1489680e0;
extern v128_t g_148968100;


#ifdef __cplusplus
}
#endif
