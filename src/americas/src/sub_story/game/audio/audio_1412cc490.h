#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484ad0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146484ad0_vtbl { FD_SLOTS_class_146484ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484ad0_vtbl) == 56, "");
#define FD_SLOTS_class_146488930 FD_SLOTS_class_146484ad0
struct class_146488930_vtbl { FD_SLOTS_class_146488930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488930_vtbl) == 56, "");
#define FD_FIELDS_class_146484ad0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_146484ad0 { union { struct class_146484ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484ad0 
#ifdef __cplusplus
struct class_146484ad0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484ad0) == 13, "");
#define FD_FIELDS_class_146488930 FD_FIELDS_class_146484ad0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd[13]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_146488930 { union { struct class_146488930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488930 
#ifdef __cplusplus
struct class_146488930 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488930) == 32, "");

struct class_146488930;

extern const uint8_t g_146488930[];

struct class_146488930 *sub_1412cc490(void);

#ifdef __cplusplus
}
#endif
