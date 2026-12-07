#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465cd790_vtbl { FD_SLOTS_class_1465cd790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd790_vtbl) == 56, "");
#define FD_FIELDS_class_1465cd790 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465cd790 { union { struct class_1465cd790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd790 
#ifdef __cplusplus
struct class_1465cd790 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd790) == 24, "");

struct class_1465cd790;

struct class_1465cd790 *sub_1442c0b90(void);

#ifdef __cplusplus
}
#endif
