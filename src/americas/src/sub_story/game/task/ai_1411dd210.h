#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411dd210_0 s_1403fb050_0
#define s_1411dd210_32 s_1404f4210_35

struct s_1411dd210_1 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[143];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[733];
    uint8_t f0x395_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd210_1) == 918, "");
struct s_1411dd210_3 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t _pad_0x56[2];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd210_3) == 92, "");

struct s_1403fb050_0;
struct s_1411dd210_1;
struct s_1411dd210_3;

int32_t sub_1411dd210(struct s_1411dd210_0 *a1, struct s_1411dd210_1 *a2, void *a3, struct s_1411dd210_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
