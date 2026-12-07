#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd6270_32 s_1400095e0_32
#define s_141dd6270_33 s_140061300_0

#define FD_SLOTS_class_1462ea910 \
    fn_t vf0_deleting_dtor;
struct class_1462ea910_vtbl { FD_SLOTS_class_1462ea910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea910_vtbl) == 8, "");
#define FD_FIELDS_class_1462ea910 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1462ea910 { union { struct class_1462ea910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea910 
#ifdef __cplusplus
struct class_1462ea910 * ctor(); struct class_1462ea910 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea910) == 32, "");

struct class_1462ea910;

extern const uint8_t g_1462ea910[];


#ifdef __cplusplus
}
#endif
