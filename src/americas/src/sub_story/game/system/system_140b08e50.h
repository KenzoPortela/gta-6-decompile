#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#define s_140b08e50_32 s_14074e080_0
#define s_140b08e50_33 s_14074e080_32
#define s_140b08e50_35 s_1401f16a0_0
#define s_140b08e50_37 s_140003340_34

#define FD_SLOTS_class_1463d0f80 FD_SLOTS_class_14633aac0
struct class_1463d0f80_vtbl { FD_SLOTS_class_1463d0f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0f80_vtbl) == 48, "");
#define FD_FIELDS_class_1463d0f80 FD_FIELDS_class_14633aac0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x228_64;  \
            uint64_t f0x230_64;  \
            uint64_t f0x238_64;  \
            uint64_t f0x240_64;  \
            uint64_t f0x248_64;  \
            uint64_t f0x250_64;  \
            uint8_t _pad_0x258[8]; \
            uint32_t f0x260_32; \
            uint8_t _pad_0x264[164]; \
            uint32_t f0x308_32; \
            uint32_t f0x30c_32; \
            uint32_t f0x310_32; \
            uint32_t f0x314_32; \
            union { uint32_t f0x318_32; float f0x318_f32; }; \
            uint32_t f0x31c_32; \
            union { uint32_t f0x320_32; float f0x320_f32; }; \
            union { uint32_t f0x324_32; float f0x324_f32; }; \
            union { uint32_t f0x328_32; float f0x328_f32; }; \
            union { uint32_t f0x32c_32; float f0x32c_f32; }; \
            union { uint32_t f0x330_32; float f0x330_f32; }; \
            union { uint32_t f0x334_32; float f0x334_f32; }; \
            uint8_t _pad_0x338[1]; \
            uint8_t f0x339_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x228[225]; \
            uint8_t f0x309_8; \
            uint8_t f0x30a_8; \
            uint8_t _pad1_0x30b[13]; \
            uint64_t f0x318_64; \
        }; \
    };
struct class_1463d0f80 { union { struct class_1463d0f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0f80 
#ifdef __cplusplus
struct class_1463d0f80 * ctor(); struct class_1463d0f80 * deleting_dtor(uint32_t a2); uint64_t vf4(uint128_t a2); void dtor(); void sub_1431ae9a0(struct s_1431ae810_36 *a2, float a3); void sub_14529b8f0(uint64_t a2, float a3); void vf2(); void vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0f80) == 826, "");
struct s_140b08e50_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08e50_34) == 16, "");
struct s_140b08e50_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08e50_36) == 32, "");

struct class_1463d0f80;


#ifdef __cplusplus
}
#endif
