#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478070 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146478070_vtbl { FD_SLOTS_class_146478070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478070_vtbl) == 56, "");
#define FD_FIELDS_class_146478070 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146478070 { union { struct class_146478070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478070 
#ifdef __cplusplus
struct class_146478070 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478070) == 32, "");

struct class_146478070;

extern const uint8_t g_146478070[];

struct class_146478070 *sub_14360cde0(void);
void sub_14360ce10(uint64_t a1, struct class_146478070 *a2);

#ifdef __cplusplus
}
#endif
