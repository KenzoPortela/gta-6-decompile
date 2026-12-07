#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fec10 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1465fec10_vtbl { FD_SLOTS_class_1465fec10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fec10_vtbl) == 24, "");
#define FD_FIELDS_class_1465fec10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1465fec10 { union { struct class_1465fec10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fec10 
#ifdef __cplusplus
struct class_1465fec10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fec10) == 10, "");

struct class_1465fec10;

extern const uint8_t g_1465fec10[];


#ifdef __cplusplus
}
#endif
