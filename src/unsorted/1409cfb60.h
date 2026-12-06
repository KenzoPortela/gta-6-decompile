#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409cfb70_0 s_140058f30_0

#define FD_SLOTS_class_14667d810 \
    fn_t vf0; \
    fn_t vf1__purecall; \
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
    fn_t vf17;
struct class_14667d810_vtbl { FD_SLOTS_class_14667d810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667d810_vtbl) == 144, "");
#define FD_FIELDS_class_14667d810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14667d810 { union { struct class_14667d810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667d810 
#ifdef __cplusplus
uint64_t vf12(int32_t a2); void dtor(); void vf10(); void vf3(); void vf5(uint64_t a2, uint8_t a3); void vf9(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667d810) == 104, "");

struct class_14667d810;
struct s_140058f30_0;

void sub_1409cfb70(struct s_1409cfb70_0 *a1, struct s_1409cfb70_0 *a2);

#ifdef __cplusplus
}
#endif
