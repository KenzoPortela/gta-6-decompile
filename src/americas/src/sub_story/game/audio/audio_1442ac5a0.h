#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d9880 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465d9880_vtbl { FD_SLOTS_class_1465d9880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9880_vtbl) == 80, "");
#define FD_FIELDS_class_1465d9880 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1465d9880 { union { struct class_1465d9880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9880 
#ifdef __cplusplus
struct class_1465d9880 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9880) == 32, "");

struct class_1465d9880;

extern const uint8_t g_1465d9880[];

struct class_1465d9880 *sub_1442ac5a0(void);
void sub_1442ac5e0(uint64_t a1, struct class_1465d9880 *a2);

#ifdef __cplusplus
}
#endif
