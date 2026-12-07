#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e5dc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465e5dc0_vtbl { FD_SLOTS_class_1465e5dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5dc0_vtbl) == 16, "");
#define FD_SLOTS_class_1465eb148 FD_SLOTS_class_1465e5dc0
struct class_1465eb148_vtbl { FD_SLOTS_class_1465eb148 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb148_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5dc0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[6]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1465e5dc0 { union { struct class_1465e5dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5dc0 
#ifdef __cplusplus
struct class_1465e5dc0 * ctor(); struct class_1465e5dc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5dc0) == 36, "");
#define FD_FIELDS_class_1465eb148 FD_FIELDS_class_1465e5dc0 \
    uint8_t _pad_0x24[4];
struct class_1465eb148 { union { struct class_1465eb148_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb148 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb148) == 40, "");

struct class_1465eb148;

extern const uint8_t g_1465eb148[];

void sub_144351750(uint64_t a1, struct class_1465eb148 *a2);

#ifdef __cplusplus
}
#endif
