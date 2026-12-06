#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146393bb0 \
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
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18__purecall; \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall;
struct class_146393bb0_vtbl { FD_SLOTS_class_146393bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393bb0_vtbl) == 208, "");
#define FD_SLOTS_class_146394710 FD_SLOTS_class_146393bb0
struct class_146394710_vtbl { FD_SLOTS_class_146394710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146394710_vtbl) == 208, "");
#define FD_FIELDS_class_146393bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[9]; \
            uint8_t f0x61_8; \
            uint8_t _pad_0x62[102]; \
            uint32_t f0xc8_32; \
            uint64_t f0xcc_64; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[16]; \
            uint32_t f0xec_32; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[28]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[16]; \
            uint64_t f0x144_64; \
            uint8_t f0x14c_8; \
            uint8_t f0x14d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[2]; \
            uint16_t f0xa_16; \
            uint8_t _pad1_0xc[316]; \
            uint32_t f0x148_32; \
        }; \
    };
struct class_146393bb0 { union { struct class_146393bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393bb0 
#ifdef __cplusplus
int8_t vf15(); int8_t vf22(); struct class_146393bb0 * ctor_2(uint64_t a2, void *a3, uint32_t a4); uint64_t sub_140bfde80(); uint64_t vf5(void *a2); uint64_t vf7(); void ctor(); void sub_140bfe120(uint8_t a2); void sub_142eba7c0(); void sub_142eba880(uint8_t a2, uint8_t a3); void sub_142eba930(struct s_142eba930_1 *a2); void vf4(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6); void vf6(uint8_t a2); void vf8(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393bb0) == 334, "");
#define FD_FIELDS_class_146394710 FD_FIELDS_class_146393bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14e[30]; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64;  \
            uint8_t f0x178_8; \
            uint8_t f0x179_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14e[42]; \
            uint16_t f0x178_16; \
        }; \
    };
struct class_146394710 { union { struct class_146394710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146394710 
#ifdef __cplusplus
int32_t vf16(); int8_t vf14(); int8_t vf19(); int8_t vf24(); struct class_146394710 * ctor_2(void *a2, void *a3, uint32_t a4, uint32_t a5); struct class_146394710 * vf3(uint32_t a2); uint64_t vf15(); uint64_t vf17(); uint64_t vf5(void *a2); uint64_t vf7(); void ctor(); void vf23(); void vf4(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6); void vf6(uint8_t a2); void vf8(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146394710) == 378, "");

struct class_146393bb0;
struct class_146394710;


#ifdef __cplusplus
}
#endif
