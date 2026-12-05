#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4feb0_32 s_140214c90_1
#define s_140e4feb0_33 s_140026270_2
#define s_140e4feb0_35 s_140026270_2
#define s_140e50690_0 s_140983c40_0
#define s_140e507b0_3 s_140687010_33

struct s_140e4feb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4feb0_0) == 24, "");
struct s_140e4feb0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4feb0_1) == 52, "");
struct s_140e4feb0_34 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4feb0_34) == 388, "");

struct s_140e4feb0_0;
struct s_140e4feb0_1;
struct s_140983c40_0;
struct s_140687010_33;

extern uint8_t g_147c74900[];

uint64_t sub_140e4feb0(struct s_140e4feb0_0 *a1, struct s_140e4feb0_1 *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8);
int32_t sub_140e50690(struct s_140e50690_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_140e507b0(void *a1, uint64_t a2, int32_t a3, struct s_140e507b0_3 *a4);
uint128_t sub_140e50900(void *a1);
void sub_140e50a00(void *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
