#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146353ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146353ba0_vtbl { FD_SLOTS_class_146353ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146353ba0_vtbl) == 96, "");
#define FD_FIELDS_class_146353ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_146353ba0 { union { struct class_146353ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353ba0 
#ifdef __cplusplus
struct class_146353ba0 * ctor(); struct class_146353ba0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353ba0) == 72, "");

struct class_146353ac0;

extern const uint8_t g_146353ac0[];


#ifdef __cplusplus
}
#endif
