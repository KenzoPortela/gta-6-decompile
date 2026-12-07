#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c9650_vtbl { FD_SLOTS_class_1465c9650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9650_vtbl) == 48, "");
#define FD_FIELDS_class_1465c9650 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint8_t _pad_0x1c[8]; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[17]; \
            uint64_t f0x19_64; \
        }; \
    };
struct class_1465c9650 { union { struct class_1465c9650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9650 
#ifdef __cplusplus
struct class_1465c9650 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9650) == 40, "");

struct class_1465c9650;

struct class_1465c9650 *sub_144307750(void);

#ifdef __cplusplus
}
#endif
