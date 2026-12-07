#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f94b0_0 s_14016c040_0
#define s_1450273a0_0 s_14016c040_0

struct s_1452f8e50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1088];
            union { uint32_t f0x440_32; float f0x440_f32; };
            union { uint32_t f0x444_32; float f0x444_f32; };
            union { uint32_t f0x448_32; float f0x448_f32; };
            union { uint32_t f0x44c_32; float f0x44c_f32; };
            union { uint32_t f0x450_32; float f0x450_f32; };
            union { uint32_t f0x454_32; float f0x454_f32; };
            union { uint32_t f0x458_32; float f0x458_f32; };
            union { uint32_t f0x45c_32; float f0x45c_f32; };
            union { uint32_t f0x460_32; float f0x460_f32; };
            union { uint32_t f0x464_32; float f0x464_f32; };
            union { uint32_t f0x468_32; float f0x468_f32; };
            union { uint32_t f0x46c_32; float f0x46c_f32; };
            union { uint32_t f0x470_32; float f0x470_f32; };
            union { uint32_t f0x474_32; float f0x474_f32; };
            union { uint32_t f0x478_32; float f0x478_f32; };
            union { uint32_t f0x47c_32; float f0x47c_f32; };
            union { uint32_t f0x480_32; float f0x480_f32; };
            union { uint32_t f0x484_32; float f0x484_f32; };
            union { uint32_t f0x488_32; float f0x488_f32; };
            union { uint32_t f0x48c_32; float f0x48c_f32; };
            union { uint32_t f0x490_32; float f0x490_f32; };
            uint32_t f0x494_32;
            uint32_t f0x498_32;
            uint32_t f0x49c_32;
            uint32_t f0x4a0_32;
            uint32_t f0x4a4_32;
            uint32_t f0x4a8_32;
            uint32_t f0x4ac_32;
            uint32_t f0x4b0_32;
            uint32_t f0x4b4_32;
            uint32_t f0x4b8_32;
            uint32_t f0x4bc_32;
            uint32_t f0x4c0_32;
            uint32_t f0x4c4_32;
            uint32_t f0x4c8_32;
            uint32_t f0x4cc_32;
            uint32_t f0x4d0_32;
            uint32_t f0x4d4_32;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint16_t f0x4e8_16;
            uint8_t f0x4ea_8;
            uint8_t f0x4eb_8;
            uint8_t f0x4ec_8;
            uint8_t f0x4ed_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1257];
            uint8_t f0x4e9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f8e50_1) == 1262, "");

struct s_14016c040_0;
struct s_1452f8e50_1;
struct s_14016c040_0;

void sub_1452f8e50(struct s_1450273a0_0 *a1, struct s_1452f8e50_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7);
float sub_1452f9400(void *a1, uint32_t a2);
float sub_1452f94b0(struct s_1452f94b0_0 *a1);

#ifdef __cplusplus
}
#endif
