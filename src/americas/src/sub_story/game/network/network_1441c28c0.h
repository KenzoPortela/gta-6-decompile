#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b5110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465b5110_vtbl { FD_SLOTS_class_1465b5110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5110_vtbl) == 48, "");
#define FD_FIELDS_class_1465b5110 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1465b5110 { union { struct class_1465b5110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5110 
#ifdef __cplusplus
struct class_1465b4ec0 * vf4(struct s_140143bb0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5110) == 24, "");

struct class_1465b5110;

extern const uint8_t g_1465b5110[];

struct class_1465b5110 *sub_1441c28c0(void);
void sub_1441c2900(uint64_t a1, struct class_1465b5110 *a2);

#ifdef __cplusplus
}
#endif
