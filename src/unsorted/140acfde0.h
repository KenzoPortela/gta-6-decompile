#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acfe40_0 s_1400016d0_33

#define FD_SLOTS_class_1465fde60 \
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
struct class_1465fde60_vtbl { FD_SLOTS_class_1465fde60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fde60_vtbl) == 88, "");
#define FD_FIELDS_class_1465fde60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t _pad_0x1e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
            uint16_t f0x1c_16; \
        }; \
    };
struct class_1465fde60 { union { struct class_1465fde60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fde60 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465fde60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fde60) == 32, "");

struct class_1465fde60;
struct s_14004dc20_0;
struct s_1400016d0_33;

uint128_t sub_140acfe40(struct s_140acfe40_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
