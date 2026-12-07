#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671b360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671b360_vtbl { FD_SLOTS_class_14671b360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b360_vtbl) == 40, "");
#define FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[7]; \
            uint8_t f0x37_8; \
            uint8_t _pad_0x38[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[37]; \
            uint64_t f0x2d_64; \
            uint8_t _pad1_0x35[2]; \
            uint32_t f0x37_32; \
        }; \
    };
struct class_14671b360 {
    union {
        struct __attribute__((packed)) { union { struct class_14671b360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b360 };
        struct __attribute__((packed)) { uint8_t _beyond_size[56];
            union {
                struct __attribute__((packed)) {
                    uint8_t f0x38_8;
                    uint8_t _xpad_0x39[1];
                    uint8_t f0x3a_8;
                    uint8_t _xpad_0x3b[5];
                };
                struct __attribute__((packed)) {
                    uint16_t f0x38_16;
                };
                struct __attribute__((packed)) {
                    uint32_t f0x38_32;
                };
                struct __attribute__((packed)) {
                    uint64_t f0x38_64;
                };
            };
        };
    };
#ifdef __cplusplus
struct class_14671b360 * class_14668ca10__deleting_dtor(uint32_t a2); struct class_14671b360 * class_14668df80__deleting_dtor(uint32_t a2); struct class_14671b360 * class_146692b00__deleting_dtor(uint32_t a2); struct class_14671b360 * class_146692c30__deleting_dtor(uint32_t a2); struct class_14671b360 * class_146692f90__deleting_dtor(uint32_t a2); struct class_14671b360 * class_1466930e0__deleting_dtor(uint32_t a2); struct class_14671b360 * ctor(); struct class_14671b360 * deleting_dtor(uint32_t a2); struct class_14671b360 * sub_1416ac830(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b360) == 64, "");

struct class_14671b360;


#ifdef __cplusplus
}
#endif
