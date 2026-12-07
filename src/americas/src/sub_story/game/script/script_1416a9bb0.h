#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146619570 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146619570_vtbl { FD_SLOTS_class_146619570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146619570_vtbl) == 88, "");
#define FD_FIELDS_class_146619570 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t f0x16_8; \
            uint8_t f0x17_8; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad1_0xc[28]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146619570 { union { struct class_146619570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146619570 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146619570 * deleting_dtor(uint32_t a2); void vf9(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146619570) == 72, "");

struct class_146619570;

extern const uint8_t g_146619570[];


#ifdef __cplusplus
}
#endif
