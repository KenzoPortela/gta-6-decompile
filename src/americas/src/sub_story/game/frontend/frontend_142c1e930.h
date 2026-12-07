#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634a530 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_14634a530_vtbl { FD_SLOTS_class_14634a530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a530_vtbl) == 24, "");
#define FD_SLOTS_class_14634a5f0 FD_SLOTS_class_14634a530
struct class_14634a5f0_vtbl { FD_SLOTS_class_14634a5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a5f0_vtbl) == 24, "");
#define FD_FIELDS_class_14634a530 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_14634a530 { union { struct class_14634a530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a530 
#ifdef __cplusplus
struct class_14634a530 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a530) == 21, "");
#define FD_FIELDS_class_14634a5f0 FD_FIELDS_class_14634a530 \
    uint8_t _pad_0x15[3]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14634a5f0 { union { struct class_14634a5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a5f0 
#ifdef __cplusplus
struct class_14634a5f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a5f0) == 32, "");

struct class_14634a5f0;

extern const uint8_t g_14634a5f0[];

struct class_14634a5f0 *sub_142c1e930(void);
void sub_142c1e960(uint64_t a1, struct class_14634a5f0 *a2);

#ifdef __cplusplus
}
#endif
