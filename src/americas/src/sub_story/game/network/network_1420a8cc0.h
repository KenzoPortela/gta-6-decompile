#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146598800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146598800_vtbl { FD_SLOTS_class_146598800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598800_vtbl) == 64, "");
#define FD_FIELDS_class_146598800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[52]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146598800 { union { struct class_146598800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598800 
#ifdef __cplusplus
struct class_146598800 * vf4(uint32_t a2); uint64_t vf6(struct s_144043a80_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146598800) == 80, "");

struct class_146598800;

extern const uint8_t g_146598800[];

struct class_146598800 *sub_1420a8cc0(void);

#ifdef __cplusplus
}
#endif
