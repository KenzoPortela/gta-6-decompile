#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b7020_1 s_1400016d0_33
#define s_1443b71b0_1 s_1400016d0_33
#define s_1443b71b0_0 s_1443b6fe0_0
#define s_1443b7020_32 s_140003c30_33
#define s_1443b7020_33 s_140437550_32
#define s_1443b7020_34 s_140003340_34
#define s_1443b7020_35 s_1402c2360_34
#define s_1443b71b0_2 s_1400044d0_16
#define s_1443b71b0_32 s_140001550_32
#define s_1443b71b0_33 s_140001550_33
#define s_1443b71b0_34 s_140574d80_33
#define s_1443b71b0_35 s_14016a190_32
#define s_1443b71b0_36 s_14000bb80_34
#define s_1443b71b0_37 s_1400065c0_32
#define s_1443b71b0_38 s_1401774e0_33
#define s_1443b71b0_40 s_1400dd220_37

struct s_1443b6fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[328];
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint16_t f0x164_16;
            uint16_t f0x166_16;
            uint32_t f0x168_32;
            uint8_t f0x16c_8;
            uint8_t _pad_0x16d[83];
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            uint32_t f0x1c4_32;
            uint8_t _pad_0x1c8[24];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[1];
            uint8_t f0x1e5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[448];
            uint64_t f0x1c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b6fe0_0) == 486, "");
#define s_1443b71b0_39 class_1463e5de0

struct s_1443b6fe0_0;
struct s_1400016d0_33;
struct s_1443b6fe0_0;
struct s_1400016d0_33;
struct s_1400044d0_16;

void sub_1443b6fe0(struct s_1443b6fe0_0 *a1, struct s_1443b7020_1 *a2, uint8_t a3);
int8_t sub_1443b7020(uint8_t a1, struct s_1443b7020_1 *a2);
int8_t sub_1443b7190(uint32_t a1);
void sub_1443b71b0(struct s_1443b71b0_0 *a1, struct s_1443b71b0_1 *a2, struct s_1443b71b0_2 *a3);

#ifdef __cplusplus
}
#endif
