#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"

#define FD_SLOTS_class_1465bcd70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30;
struct class_1465bcd70_vtbl { FD_SLOTS_class_1465bcd70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bcd70_vtbl) == 248, "");
#define FD_SLOTS_class_146641680 FD_SLOTS_class_146641560
struct class_146641680_vtbl { FD_SLOTS_class_146641680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641680_vtbl) == 24, "");
#define FD_FIELDS_class_1465bcd70 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146641680 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t f0x93_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[64]; \
            uint16_t f0x90_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[136]; \
            uint32_t f0x90_32; \
        }; \
    };
struct class_1465bcd70 { union { struct class_1465bcd70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bcd70 
#ifdef __cplusplus
int64_t sub_1408ea090(float a2); int64_t sub_1408ea090(float a2, uint64_t x1); int8_t sub_1453b1110(); struct class_1465bcd70 * ctor(struct class_146641680 *a2); struct class_1465bcd70 * vf0(uint32_t a2); uint64_t sub_1408ea0d0(); uint64_t sub_140a644e0(); uint64_t sub_1453b0f30(); uint64_t sub_1453b0fa0(); uint64_t vf1(); uint64_t vf2(); uint64_t vf3(); uint64_t vf9(uint128_t a2); void ctor_2(); void sub_145210c70(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bcd70) == 148, "");
#define FD_FIELDS_class_146641680 FD_FIELDS_class_146641560 \
    uint8_t _pad_0x48[8]; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    uint8_t _pad_0x54[12]; \
    uint64_t f0x60_64; \
    uint64_t f0x68_64; \
    uint64_t f0x70_64; \
    uint8_t f0x78_8; \
    uint8_t _pad_0x79[3]; \
    uint32_t f0x7c_32; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[15];
struct class_146641680 { union { struct class_146641680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641680 
#ifdef __cplusplus
struct class_1465b72e0 * vf1(); struct class_146641680 * ctor(); struct class_146641680 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641680) == 144, "");
#define s_1408ea090_0 class_1465bcd70
#define s_1408ea0d0_0 class_1465bcd70
#define s_1408ea090_32 class_146641680
#define s_1408ea0d0_32 class_146641680

struct class_1465bcd70;


#ifdef __cplusplus
}
#endif
