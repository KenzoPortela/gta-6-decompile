#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a81f0_0 s_14109c690_32
#define s_1416a81f0_1 s_14003eee0_32

#define FD_SLOTS_class_14652c840 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652c840_vtbl { FD_SLOTS_class_14652c840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652c840_vtbl) == 48, "");
#define FD_FIELDS_class_14652c840 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14652c840 { union { struct class_14652c840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652c840 
#ifdef __cplusplus
struct class_14652c840 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652c840) == 32, "");

struct class_14652c840;
struct s_14109c690_32;
struct s_14003eee0_32;

extern const uint8_t g_14652c840[];

void sub_1416a81f0(struct s_1416a81f0_0 *a1, struct s_1416a81f0_1 *a2);

#ifdef __cplusplus
}
#endif
