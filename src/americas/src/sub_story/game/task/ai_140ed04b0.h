#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b07e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463b07e0_vtbl { FD_SLOTS_class_1463b07e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b07e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463b07e0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1]; \
            uint8_t f0x9_8; \
        }; \
    };
struct class_1463b07e0 { union { struct class_1463b07e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b07e0 
#ifdef __cplusplus
struct class_1463b07e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b07e0) == 10, "");

struct class_1463b07e0;
struct class_1463b0810;

extern const uint8_t g_1463b07e0[];
extern const uint8_t g_1463b0810[];


#ifdef __cplusplus
}
#endif
