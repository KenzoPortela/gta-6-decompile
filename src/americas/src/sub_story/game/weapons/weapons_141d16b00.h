#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#define s_141d16b00_34 s_1402bf490_0
#define s_141a30310_1 s_1401d85a0_41

#define FD_SLOTS_class_146636420 FD_SLOTS_class_146636500
struct class_146636420_vtbl { FD_SLOTS_class_146636420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636420_vtbl) == 24, "");
#define FD_SLOTS_class_146638ce0 FD_SLOTS_class_146636500
struct class_146638ce0_vtbl { FD_SLOTS_class_146638ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638ce0_vtbl) == 24, "");
#define FD_FIELDS_class_146636420 FD_FIELDS_class_146636500 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[632]; \
            uint32_t f0x2c0_32; \
            uint32_t f0x2c4_32; \
            uint8_t _pad_0x2c8[88]; \
            uint64_t f0x320_64; \
            uint64_t f0x328_64; \
            uint64_t f0x330_64; \
            uint8_t _pad_0x338[24]; \
            uint16_t f0x350_16; \
            uint8_t _pad_0x352[14]; \
            uint64_t f0x360_64;  \
            uint32_t f0x368_32; \
            uint8_t _pad_0x36c[4]; \
            uint64_t f0x370_64; \
            uint64_t f0x378_64; \
            uint32_t f0x380_32; \
            uint8_t _pad_0x384[12]; \
            uint64_t f0x390_64; \
            uint64_t f0x398_64; \
            uint8_t _pad_0x3a0[8]; \
            uint64_t f0x3a8_64; \
            uint8_t _pad_0x3b0[8]; \
            uint32_t f0x3b8_32; \
            uint8_t _pad_0x3bc[4]; \
            uint64_t f0x3c0_64; \
            uint64_t f0x3c8_64;  \
            uint64_t f0x3d0_64; \
            uint64_t f0x3d8_64; \
            uint64_t f0x3e0_64;  \
            uint64_t f0x3e8_64; \
            uint64_t f0x3f0_64; \
            uint64_t f0x3f8_64;  \
            uint64_t f0x400_64; \
            uint64_t f0x408_64; \
            uint32_t f0x410_32; \
            uint8_t _pad_0x414[4]; \
            uint64_t f0x418_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[860]; \
            uint64_t f0x37c_64; \
        }; \
    };
struct class_146636420 { union { struct class_146636420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636420 
#ifdef __cplusplus
__regs_t vf2(uint8_t a2); struct class_146636420 * ctor(struct class_1466365e0 *a2, struct class_146636410 *a3, uint32_t a4); struct class_146636420 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636420) == 1056, "");
#define FD_FIELDS_class_146638ce0 FD_FIELDS_class_146636500 \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    union { uint64_t f0x30_64; struct class_146638ce0 *f0x30_p; }; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    union { uint64_t f0x40_64; struct class_14674a830 *f0x40_p; };
struct class_146638ce0 { union { struct class_146638ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638ce0 
#ifdef __cplusplus
struct class_146638ce0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638ce0) == 72, "");
#define s_141d16b00_32 class_146568df0
#define s_141d16b00_35 class_146568df0
#define s_141d16b00_36 class_146568df0
#define s_141d16b00_37 class_146568df0
#define s_141d16b00_0 class_146636410
#define s_141d16b00_33 class_1466365e0

struct s_1401d85a0_41;
#define s_141d16b00_0 class_146636410
struct class_146636410;

extern const uint8_t g_146638ce0[];

void *sub_141d16b00(struct s_141d16b00_0 *a1, struct s_141a30310_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
