#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b8160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b8160_vtbl { FD_SLOTS_class_1463b8160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8160_vtbl) == 48, "");
#define FD_FIELDS_class_1463b8160 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463b8160 { union { struct class_1463b8160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8160 
#ifdef __cplusplus
struct class_1463b8160 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8160) == 16, "");

struct class_1463b8160;
struct class_1463b81e0;

extern const uint8_t g_1463b8160[];
extern const uint8_t g_1463b81e0[];


#ifdef __cplusplus
}
#endif
