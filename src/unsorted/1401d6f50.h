#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d6f50_1 s_1400095e0_32
#define s_1401d6f50_33 s_1400095e0_32

#define FD_SLOTS_class_146195140 \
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
    fn_t vf11; \
    fn_t vf12;
struct class_146195140_vtbl { FD_SLOTS_class_146195140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195140_vtbl) == 104, "");
#define FD_FIELDS_class_146195140 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146195910 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[24]; \
            uint8_t f0x32_8; \
            uint8_t _pad_0x33[5]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[8]; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
            uint8_t f0x56_8; \
            uint8_t f0x57_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[16]; \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[77]; \
            uint16_t f0x55_16; \
        }; \
    };
struct class_146195140 { union { struct class_146195140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195140 
#ifdef __cplusplus
int32_t vf4(); int32_t vf9(void *a2); struct class_146195140 * deleting_dtor(uint32_t a2); struct class_1465f0b10 * vf12(uint32_t a2, struct s_140cde470_1 *a3); uint64_t vf11(struct s_145ea6d70_1 *a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4); uint64_t vf8(struct s_1400095e0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195140) == 88, "");
struct s_1401d6f50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6f50_32) == 24, "");

struct class_146195140;
struct s_1400095e0_32;


#ifdef __cplusplus
}
#endif
