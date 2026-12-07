#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463255c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463255c0_vtbl { FD_SLOTS_class_1463255c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463255c0_vtbl) == 24, "");
#define FD_FIELDS_class_1463255c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463255c0 { union { struct class_1463255c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463255c0 
#ifdef __cplusplus
struct class_1463255c0 * ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463255c0) == 24, "");

struct class_1463255c0;

uint64_t sub_141616960(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_1416169a0(uint32_t a1);
uint64_t sub_1416169e0(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t sub_141616ac0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
