#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068bbd0_32 s_14000cce0_39
#define s_14068bbd0_33 s_14000cce0_39

#define FD_SLOTS_class_146683cc8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146683cc8_vtbl { FD_SLOTS_class_146683cc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683cc8_vtbl) == 16, "");
#define FD_FIELDS_class_146683cc8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[2]; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_146683cc8 { union { struct class_146683cc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683cc8 
#ifdef __cplusplus
struct class_146683cc8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683cc8) == 28, "");
struct s_14068bbd0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint32_t f0x2_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068bbd0_2) == 6, "");

struct class_146683cc8;
struct s_14068bbd0_2;

extern uint64_t g_149e728a0;
extern uint32_t g_149e728ac;
extern uint64_t g_149e728b0;

int32_t class_146683cc8__vf1(struct class_146683cc8 *self, int32_t a2, struct s_14068bbd0_2 *a3);

#ifdef __cplusplus
}
#endif
