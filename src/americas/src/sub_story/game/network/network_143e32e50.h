#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465585d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465585d8_vtbl { FD_SLOTS_class_1465585d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465585d8_vtbl) == 16, "");
#define FD_SLOTS_class_14655b9d0 FD_SLOTS_class_1465585d8
struct class_14655b9d0_vtbl { FD_SLOTS_class_14655b9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9d0_vtbl) == 16, "");
#define FD_FIELDS_class_1465585d8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[11]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[16]; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3]; \
    uint64_t f0x38_64;
struct class_1465585d8 { union { struct class_1465585d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465585d8 
#ifdef __cplusplus
struct class_1465585d8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465585d8) == 64, "");
#define FD_FIELDS_class_14655b9d0 FD_FIELDS_class_1465585d8
struct class_14655b9d0 { union { struct class_14655b9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9d0) == 64, "");

struct class_14655b9d0;

struct class_14655b9d0 *sub_143e32e50(void);

#ifdef __cplusplus
}
#endif
