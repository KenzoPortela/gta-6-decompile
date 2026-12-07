#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668caf8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668caf8_vtbl { FD_SLOTS_class_14668caf8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668caf8_vtbl) == 16, "");
#define FD_FIELDS_class_14668caf8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[16]; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14668caf8 { union { struct class_14668caf8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668caf8 
#ifdef __cplusplus
struct class_14668caf8 * ctor(); struct class_14668caf8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668caf8) == 72, "");

struct class_14668caf8;

extern const uint8_t g_14668caf8[];

struct class_14668caf8 *sub_1448d4750(void);
void sub_1448d4780(uint64_t a1, struct class_14668caf8 *a2);

#ifdef __cplusplus
}
#endif
