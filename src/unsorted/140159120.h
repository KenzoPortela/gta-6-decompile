#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140159120_0 s_1401516f0_0

#define FD_SLOTS_class_14650f4e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14650f4e0_vtbl { FD_SLOTS_class_14650f4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f4e0_vtbl) == 40, "");
#define FD_FIELDS_class_14650f4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[128]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[1]; \
            uint16_t f0xaa_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14650f4e0 { union { struct class_14650f4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f4e0 
#ifdef __cplusplus
struct class_14650f4e0 * ctor(); struct class_14650f4e0 * vf0(uint32_t a2); uint64_t vf4(); void vf1(uint64_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f4e0) == 172, "");
#define s_140159120_1 class_14650f4e0

struct class_14650f4e0;
struct s_1401516f0_0;
#define s_140159120_1 class_14650f4e0
struct class_14650f4e0;

void sub_140159120(struct s_140159120_0 *a1, struct s_140159120_1 *a2);

#ifdef __cplusplus
}
#endif
