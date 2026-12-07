#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a2150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2150_vtbl { FD_SLOTS_class_1463a2150 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2150_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2150 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1463a2150 { union { struct class_1463a2150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2150 
#ifdef __cplusplus
struct class_1463a2150 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2150) == 16, "");

struct class_1463a2150;

extern const uint8_t g_1463a2150[];

struct class_1463a2150 *sub_141935080(void);

#ifdef __cplusplus
}
#endif
