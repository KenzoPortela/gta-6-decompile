#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec550 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1464ec550_vtbl { FD_SLOTS_class_1464ec550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec550_vtbl) == 40, "");
#define FD_FIELDS_class_1464ec550 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_1464ec550 { union { struct class_1464ec550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec550 
#ifdef __cplusplus
struct class_1464ec550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec550) == 24, "");

struct class_1464ec550;

extern const uint8_t g_1464ec550[];

void sub_1436cb260(uint64_t a1, struct class_1464ec550 *a2);

#ifdef __cplusplus
}
#endif
