#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655c360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655c360_vtbl { FD_SLOTS_class_14655c360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c360_vtbl) == 16, "");
#define FD_SLOTS_class_14655c3d0 FD_SLOTS_class_14655c360
struct class_14655c3d0_vtbl { FD_SLOTS_class_14655c3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3d0_vtbl) == 16, "");
#define FD_FIELDS_class_14655c360 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_14655c360 { union { struct class_14655c360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c360 
#ifdef __cplusplus
struct class_14655c360 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c360) == 32, "");
#define FD_FIELDS_class_14655c3d0 FD_FIELDS_class_14655c360 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[20]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[10]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14655c3d0 { union { struct class_14655c3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c3d0 
#ifdef __cplusplus
struct class_14655c3d0 * ctor(); struct class_14655c3d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c3d0) == 80, "");

struct class_14655c3d0;

extern const uint8_t g_14655c3d0[];

struct class_14655c3d0 *sub_140537370(void);

#ifdef __cplusplus
}
#endif
