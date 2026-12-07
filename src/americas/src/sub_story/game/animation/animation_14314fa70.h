#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a750_vtbl { FD_SLOTS_class_14671a750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a750_vtbl) == 40, "");
#define FD_FIELDS_class_14671a750 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14671a750 { union { struct class_14671a750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a750 
#ifdef __cplusplus
int8_t vf2(); struct class_14671a750 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a750) == 40, "");

struct class_14671a750;


#ifdef __cplusplus
}
#endif
