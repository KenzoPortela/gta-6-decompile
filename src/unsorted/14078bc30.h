#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463968e0 \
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
    fn_t vf18;
struct class_1463968e0_vtbl { FD_SLOTS_class_1463968e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463968e0_vtbl) == 152, "");
#define FD_FIELDS_class_1463968e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint64_t f0x48_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463968e0 { union { struct class_1463968e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463968e0 
#ifdef __cplusplus
int8_t vf10(uint64_t a2); int8_t vf11(uint64_t a2, uint8_t a3); int8_t vf12(); int8_t vf17(uint8_t a2); int8_t vf18(uint8_t a2); int8_t vf8(); int8_t vf9(struct s_142ebb590_1 *a2, uint32_t a3); struct class_1463968e0 * ctor_2(void *a2, uint32_t a3, void *a4); struct class_1463968e0 * vf3(uint32_t a2); uint64_t sub_142ebb4d0(uint32_t a2, uint64_t a3); uint64_t vf16(int64_t a2); void * vf5(void *a2); void * vf6(void *a2); void ctor(); void sub_140ceff20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463968e0) == 80, "");
#define s_14078bc30_32 class_146628a10

struct class_1463968e0;

extern uint64_t g_147ed55e8;


#ifdef __cplusplus
}
#endif
