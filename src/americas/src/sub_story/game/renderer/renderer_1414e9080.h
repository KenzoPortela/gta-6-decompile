#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e9080_32 s_140001440_32

#define FD_SLOTS_class_1465fe340 \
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
    fn_t vf10;
struct class_1465fe340_vtbl { FD_SLOTS_class_1465fe340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe340_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe340 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[24]; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[1]; \
            uint32_t f0x48_32; \
            uint8_t f0x4c_8; \
            uint8_t _pad_0x4d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint16_t f0x44_16; \
        }; \
    };
struct class_1465fe340 { union { struct class_1465fe340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe340 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465fe340 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe340) == 80, "");

struct class_1465fe340;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
