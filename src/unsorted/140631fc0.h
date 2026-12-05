#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462041f0 \
    fn_t vf0_deleting_dtor;
struct class_1462041f0_vtbl { FD_SLOTS_class_1462041f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462041f0_vtbl) == 8, "");
#define FD_FIELDS_class_1462041f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t f0xa_8; \
            uint8_t f0xb_8; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            union { uint64_t f0x48_64; struct class_1462041f0 *f0x48_p; }; \
            uint8_t _pad_0x50[8]; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad1_0xa[22]; \
            uint32_t f0x20_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1462041f0 { union { struct class_1462041f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462041f0 
#ifdef __cplusplus
int32_t sub_145a90ce0(); int8_t sub_140631fe0(); int8_t sub_14263cf30(); int8_t sub_14263cf40(uint32_t a2); int8_t sub_14263cf60(); int8_t sub_14263d050(); struct class_1462041f0 * ctor(); struct class_1462041f0 * ctor_2(); struct class_1462041f0 * deleting_dtor(uint32_t a2); uint64_t sub_14263cff0(); void dtor(); void sub_140ad0240(); void sub_141d10690(uint8_t a2); void sub_14263cf80(); void sub_14263d150(); void sub_14263d250(); void sub_14263d2f0(); void sub_145a81a80(uint32_t a2, void *a3); void sub_145a90c70();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462041f0) == 112, "");
struct s_140631fe0_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[56];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631fe0_0) == 72, "");

struct class_1462041f0;

int32_t sub_140631fc0(void);

#ifdef __cplusplus
}
#endif
