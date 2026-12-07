#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a90cb0_32 s_140001550_32
#define s_141a90cb0_33 s_140003a10_33
#define s_141a90cb0_34 s_140003fc0_33
#define s_141a90cb0_35 s_140003a10_33

#define FD_SLOTS_class_14641ab90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ab90_vtbl { FD_SLOTS_class_14641ab90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ab90_vtbl) == 24, "");
#define FD_FIELDS_class_14641ab90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14641ab90 { union { struct class_14641ab90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ab90 
#ifdef __cplusplus
int8_t vf1(struct s_142d6dbd0_1 *a2); struct class_14641ab90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ab90) == 32, "");

struct class_14641ab90;

extern const uint8_t g_14641ab90[];

struct class_14641ab90 *sub_141a90c80(void);

#ifdef __cplusplus
}
#endif
