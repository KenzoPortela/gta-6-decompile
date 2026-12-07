#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144394fd0_0 s_1443949f0_0
#define s_144394c30_1 s_1432ac130_41
#define s_144394c30_32 s_140001550_32
#define s_144394c30_33 s_140003a10_33
#define s_144394c30_34 s_140003fc0_33
#define s_144394c30_35 s_140003a10_33
#define s_144394c30_36 s_140003a10_33
#define s_144394c30_37 s_140003a10_33
#define s_144394fd0_1 s_1400155c0_1
#define s_1443949f0_0 s_140003fc0_0

struct s_144394c30_38 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[6];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144394c30_38) == 63, "");
struct s_144395150_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[20];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[56];
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144395150_0) == 132, "");

struct s_1432ac130_41;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_144395150_0;

void sub_144394c30(void *a1, struct s_144394c30_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6);
void sub_144394fd0(struct s_144394fd0_0 *a1, struct s_144394fd0_1 *a2, void *a3);
uint128_t sub_144395150(struct s_144395150_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
