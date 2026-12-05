#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466434f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466434f0_vtbl { FD_SLOTS_class_1466434f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466434f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466434f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1466434f0 { union { struct class_1466434f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466434f0 
#ifdef __cplusplus
int8_t vf4(); struct class_1466434f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466434f0) == 24, "");

struct class_1466434f0;

int32_t sub_14060ecd0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
