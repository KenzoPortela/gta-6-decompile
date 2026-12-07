#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b8c00 FD_SLOTS_class_1465c0eb0
struct class_1465b8c00_vtbl { FD_SLOTS_class_1465b8c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8c00_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8c00 FD_FIELDS_class_1465c0eb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[404]; \
            uint32_t f0x1e8_32; \
            uint32_t f0x1ec_32; \
            uint32_t f0x1f0_32; \
            uint8_t _pad_0x1f4[404]; \
            union { uint32_t f0x388_32; float f0x388_f32; }; \
            union { uint32_t f0x38c_32; float f0x38c_f32; }; \
            union { uint32_t f0x390_32; float f0x390_f32; }; \
            uint8_t _pad_0x394[396]; \
            union { uint32_t f0x520_32; float f0x520_f32; }; \
            union { uint32_t f0x524_32; float f0x524_f32; }; \
            union { uint32_t f0x528_32; float f0x528_f32; }; \
            uint8_t _pad_0x52c[388]; \
            uint64_t f0x6b0_64;  \
            uint32_t f0x6b8_32; \
            uint32_t f0x6bc_32; \
            uint64_t f0x6c0_64; \
            uint8_t _pad_0x6c8[136]; \
            uint64_t f0x750_64;  \
            uint32_t f0x758_32; \
            uint32_t f0x75c_32; \
            uint64_t f0x760_64; \
            uint8_t _pad_0x768[136]; \
            uint64_t f0x7f0_64;  \
            uint32_t f0x7f8_32; \
            uint32_t f0x7fc_32; \
            uint64_t f0x800_64; \
            uint8_t _pad_0x808[104]; \
            uint64_t f0x870_64;  \
            uint32_t f0x878_32; \
            uint32_t f0x87c_32; \
            uint64_t f0x880_64; \
            uint8_t _pad_0x888[104]; \
            uint64_t f0x8f0_64;  \
            uint32_t f0x8f8_32; \
            uint32_t f0x8fc_32; \
            uint64_t f0x900_64; \
            uint8_t _pad_0x908[136]; \
            uint64_t f0x990_64;  \
            uint32_t f0x998_32; \
            uint32_t f0x99c_32; \
            uint64_t f0x9a0_64; \
            uint8_t _pad_0x9a8[136]; \
            uint64_t f0xa30_64;  \
            uint32_t f0xa38_32; \
            uint32_t f0xa3c_32; \
            uint64_t f0xa40_64; \
            uint8_t _pad_0xa48[32]; \
            uint8_t f0xa68_8; \
            uint8_t f0xa69_8; \
            uint8_t _pad_0xa6a[4390]; \
            uint64_t f0x1b90_64; \
            uint8_t _pad_0x1b98[16]; \
            uint64_t f0x1ba8_64; \
            uint8_t _pad_0x1bb0[80]; \
            uint64_t f0x1c00_64;  \
            uint64_t f0x1c08_64;  \
            uint8_t _pad_0x1c10[16]; \
            uint64_t f0x1c20_64; \
            uint8_t _pad_0x1c28[24]; \
            union { uint32_t f0x1c40_32; float f0x1c40_f32; }; \
            uint8_t _pad_0x1c44[28]; \
            union { uint32_t f0x1c60_32; float f0x1c60_f32; }; \
            union { uint32_t f0x1c64_32; float f0x1c64_f32; }; \
            uint8_t _pad_0x1c68[24]; \
            uint64_t f0x1c80_64; \
            uint32_t f0x1c88_32; \
            uint32_t f0x1c8c_32; \
            uint32_t f0x1c90_32; \
            union { uint32_t f0x1c94_32; float f0x1c94_f32; }; \
            union { uint32_t f0x1c98_32; float f0x1c98_f32; }; \
            uint32_t f0x1c9c_32; \
            union { uint32_t f0x1ca0_32; float f0x1ca0_f32; }; \
            union { uint32_t f0x1ca4_32; float f0x1ca4_f32; }; \
            uint32_t f0x1ca8_32; \
            union { uint32_t f0x1cac_32; float f0x1cac_f32; }; \
            union { uint32_t f0x1cb0_32; float f0x1cb0_f32; }; \
            uint8_t _pad_0x1cb4[12]; \
            uint32_t f0x1cc0_32; \
            uint8_t f0x1cc4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[7280]; \
            uint64_t f0x1c88_64; \
            uint8_t _pad1_0x1c90[16]; \
            uint64_t f0x1ca0_64; \
            uint8_t _pad1_0x1ca8[4]; \
            uint64_t f0x1cac_64; \
        }; \
    };
struct class_1465b8c00 { union { struct class_1465b8c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8c00 
#ifdef __cplusplus
struct class_1465b8c00 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); struct class_1465b8c00 * deleting_dtor(uint32_t a2); uint64_t vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8c00) == 7365, "");
#define s_14037fbf0_0 class_1465b8c00

struct class_1465b8c00;

void sub_14037fbf0(struct class_1465b8c00 *a1, void *a2);

#ifdef __cplusplus
}
#endif
