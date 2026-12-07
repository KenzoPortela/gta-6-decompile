#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_140a0d490_32 s_1400668b0_32
#define s_140a0d650_2 s_140001550_33

#define FD_SLOTS_class_1466a58a0 FD_SLOTS_class_14647da00
struct class_1466a58a0_vtbl { FD_SLOTS_class_1466a58a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a58a0_vtbl) == 104, "");
#define FD_FIELDS_class_1466a58a0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t f0x73_8; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t _pad_0x76[2]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[56]; \
            uint32_t f0x70_32; \
            uint16_t f0x74_16; \
            uint8_t _pad1_0x76[22]; \
            uint64_t f0x8c_64; \
            uint64_t f0x94_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x30[65]; \
            uint16_t f0x71_16; \
        }; \
    };
struct class_1466a58a0 { union { struct class_1466a58a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a58a0 
#ifdef __cplusplus
int8_t vf12(); struct class_1466a58a0 * ctor_2(struct class_146542c30 *a2, void *a3); struct class_1466a58a0 * vf3(uint32_t a2); struct s_14133cc10_32 * vf6(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a58a0) == 160, "");
#define s_140a0d490_0 class_1466a58a0

#define s_140a0d490_0 class_1466a58a0
struct class_1466a58a0;
struct s_140001550_33;

void sub_140a0d490(struct s_140a0d490_0 *a1, struct s_140a0d650_2 *a2);

#ifdef __cplusplus
}
#endif
