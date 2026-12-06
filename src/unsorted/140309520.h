#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140309520_32 s_140096f50_49
#define s_140309520_34 s_140007210_32

#define FD_SLOTS_class_146196cb0 \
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
    fn_t vf24__purecall;
struct class_146196cb0_vtbl { FD_SLOTS_class_146196cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196cb0_vtbl) == 200, "");
#define FD_FIELDS_class_146196cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint16_t f0x14_16; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
        }; \
    };
struct class_146196cb0 { union { struct class_146196cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196cb0 
#ifdef __cplusplus
int32_t vf12(void *a2, void *a3, uint64_t a4); int8_t vf17(); struct class_146196cb0 * ctor(uint32_t a2); struct s_1400554e0_0 * vf21(struct s_1400554e0_0 *a2); uint64_t vf6(uint64_t a2, void *a3); void vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196cb0) == 24, "");
struct s_140309520_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309520_33) == 49, "");

struct class_146196cb0;

extern const uint8_t g_1462f2ed0[];
extern const uint8_t g_1462f2f00[];


#ifdef __cplusplus
}
#endif
