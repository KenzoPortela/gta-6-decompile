#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146484810_vtbl { FD_SLOTS_class_146484810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484810_vtbl) == 64, "");
#define FD_FIELDS_class_146484810 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146484810 { union { struct class_146484810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484810 
#ifdef __cplusplus
struct class_146484810 * ctor(); void vf7(uint64_t a2, struct s_140003910_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484810) == 16, "");

struct class_146484810;

struct class_146484810 *sub_1408cf3b0(void);

#ifdef __cplusplus
}
#endif
