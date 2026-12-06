#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bd720 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bd720_vtbl { FD_SLOTS_class_1465bd720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd720_vtbl) == 112, "");
#define FD_FIELDS_class_1465bd720 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645a70 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64; \
            uint64_t f0x50_64;  \
            uint8_t f0x58_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[23]; \
            uint64_t f0x1f_64; \
            uint16_t f0x27_16; \
        }; \
    };
struct class_1465bd720 { union { struct class_1465bd720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd720 
#ifdef __cplusplus
int8_t vf2(); int8_t vf5(); struct class_1465bd720 * ctor(struct class_146645a70 *a2); struct class_1465bd720 * deleting_dtor(uint32_t a2); void dtor(); void sub_140c17dd0(); void sub_144226990(uint8_t a2, uint8_t a3); void vf3(uint8_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd720) == 89, "");
struct s_140c17dd0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17dd0_32) == 44, "");
#define s_140c17dd0_0 class_1465bd720

struct class_1465bd720;


#ifdef __cplusplus
}
#endif
